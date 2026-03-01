class Solution:
    def minOperations(self, s: str, k: int) -> int:
        """
        looks like binary search, but then how would we find check fn
        (n 0's,m 1's) ----> (0 0's, (m+n) 1's) this are final states, so bfs might work
        and why even need binary search simple bfs should work
        no of states can be, 10^5 -> pass

        3 => 3 - min(k,3) + ( k - min(k,3)) => k - 2*min(k,3)
        2 => 2 + k - (k - min(k,3)) => - k + 2*min(k,3)
        3 => 3  + 4 - 2 *3 = 1
        2 => 2  - 4 + 2*3 = 4
        
        01011
        0->2  3->1
        0->1  3->2    0-> 

        Current Code complexity: O(k*N)
        how to optimise this more?? 
        we dont need to go to all moves
        ............[()........(n,m)........()]........
        in next iteration, we can remove [.......] part, this would reduce the search space
        and to find boundary points, lower/upperbound can be used
        so this states can be maintained in a sorted set, so removal would be O(log n)
        total would become O(n*logn)
        """
        
        inf = 10**10; N = len(s)
        dist = defaultdict(lambda: inf)
        q = deque()
        n = s.count('0'); m = s.count('1')
        q.append((0,n,m))
        sso = SortedSet(); sse = SortedSet()
        for i in range(N+1):
            if i %2==0:
                sse.add((i,N-i))
            else: sso.add((i,N-i))
        # print(ss)
        dist[(n,m)] = 0
        if n%2==0: sse.remove((n,m))
        else: sso.remove((n,m))

        while q:
            d,z,o = q.popleft()

            """
            z,o given => we have to convert k indices
            so we have to find boundary
            what can be max zeros and min zeroes if k are converted
            min: z - k , o + k if k < z
                 z - min(z,k) + k - min(z,k) i.e. (z - 2*min(z,k) + k, o + 2*min(z,k) - k)
            max: z + 2*min(o,k) - k, o - 2*min(o,k) + k

            and we cant say which i min, which is max, but this will we our bounday points

            So optimization is, since in boundaries, -2*() term is present,
            so all valid next states will be all odd or all even => this are only valid 
            """
            (a1,b1) = (z - 2*min(z,k) + k, o + 2*min(z,k) - k)
            (a2,b2) = (z + 2*min(o,k) - k, o - 2*min(o,k) + k)
            (a1,b1), (a2,b2) = min((a1,b1),(a2,b2)),  max((a1,b1),(a2,b2))
            if a1%2==0:
                l = sse.bisect_left((a1,b1))
                r = sse.bisect_right((a2,b2))
                toremove = []
                for i in range(l,r):
                    if dist[sse[i]] == inf:
                        dist[sse[i]] = d + 1
                        q.append((d+1, sse[i][0], sse[i][1]))
                        toremove.append(sse[i])
                for tr in toremove: sse.discard(tr)
            else:
                l = sso.bisect_left((a1,b1))
                r = sso.bisect_right((a2,b2))
                toremove = []
                for i in range(l,r):
                    if dist[sso[i]] == inf:
                        dist[sso[i]] = d + 1
                        q.append((d+1, sso[i][0], sso[i][1]))
                        toremove.append(sso[i])
                for tr in toremove: sso.discard(tr)
                             
        return dist[(0,m+n)] if dist[(0,m+n)] != inf else -1




        
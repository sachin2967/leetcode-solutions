class Solution:
    def findAllPeople(self, n: int, meetings: List[List[int]], firstPerson: int) -> List[int]:
        sz = [1]*(n+1)
        par = [ i for i in range(n+1)]
        #DSU, thought idea, took help of gpt to find mistake in logic
        def find(i):
            if i==par[i]: return i
            par[i] = find(par[i])
            return par[i]
        
        def merge(a, b):
            a = find(a)
            b = find(b)
            if a!=b:
                if sz[b] > sz[a]: b, a = a, b
                par[b] = a
                sz[a] += sz[b]
        
        meetings.sort(key = lambda x: x[2])
    
        merge(0,firstPerson)
        i = 0
        m = len(meetings)
        while i < m:
            #go forward in time
            j = i 
            temp = []
            while j < m and meetings[i][2] == meetings[j][2]:
                u, v, t = meetings[j]
                merge(u,v)
                temp.append(u)
                temp.append(v)  
                j += 1      
            
            for t in temp:
                if find(t) != find(0):
                    par[t] = t  
            i = j      
        
        return [ i for i in range(n+1) if find(i) == find(0)]

                

        


        


        
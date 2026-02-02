# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def mergeTwoLists(self, list1: Optional[ListNode], list2: Optional[ListNode]) -> Optional[ListNode]:
        temp1 = list1; temp2 = list2
        ans = ListNode(); head = ans
        while temp1 and temp2:
            if temp1.val > temp2.val:
                head.next = temp2
                head = head.next
                temp2 = temp2.next
            else:
                head.next = temp1
                head = head.next
                temp1 = temp1.next

        if temp1:
            head.next = temp1
            head = head.next
            temp1 = temp1.next
        if temp2:
            head.next = temp2
            head = head.next
            temp2 = temp2.next
        # print(ans)
        return ans.next if ans.next else None       
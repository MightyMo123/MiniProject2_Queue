# TESTING Notes - Queue

## Test 1: Enqueue until full
Steps:
1. Enqueue CAP elements (CAP=5).
2. Attempt one more enqueue.
Expected:
- First 5 succeed.
- Extra enqueue prints "Queue is FULL." and fails.

## Test 2: Dequeue until empty
Steps:
1. Enqueue 2-3 items.
2. Dequeue all items.
3. Attempt one more dequeue.
Expected:
- Dequeues return items in FIFO order.
- Extra dequeue prints "Queue is EMPTY." and fails.

## Test 3: Wrap-around test (circular indexing)
Steps:
1. Enqueue 5 items (queue is full).
2. Dequeue 2 items.
3. Enqueue 2 more items.
Expected:
- The new enqueued items should wrap around to the start of the array.
- print() should show correct order.

Example:
Enqueue: 10 20 30 40 50
Dequeue twice -> removes 10, 20
Enqueue: 60 70
Queue should print: 30 40 50 60 70

## Test 4: Mixed operations sequence
Steps:
1. Enqueue 3 items.
2. Dequeue 1 item.
3. Peek.
4. Enqueue 2 items.
5. Print and verify order.
Expected:
- FIFO order is preserved.
- peek returns correct front without removal.

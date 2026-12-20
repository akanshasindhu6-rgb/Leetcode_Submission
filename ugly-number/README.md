# Ugly Number

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Easy |
| **Language** | cpp |
| **Solved On** | December 20, 2026 |
| **Link** | [View Problem](https://leetcode.com/problems/ugly-number/) |
| **Runtime** | 0 ms |
| **Memory** | 7.7 MB |

## Problem Description

<p>An <strong>ugly number</strong> is a <em>positive</em> integer which does not have a prime factor other than 2, 3, and 5.</p>

<p>Given an integer <code>n</code>, return <code>true</code> <em>if</em> <code>n</code> <em>is an <strong>ugly number</strong></em>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<pre><strong>Input:</strong> n = 6
<strong>Output:</strong> true
<strong>Explanation:</strong> 6 = 2 × 3
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre><strong>Input:</strong> n = 1
<strong>Output:</strong> true
<strong>Explanation:</strong> 1 has no prime factors.
</pre>

<p><strong class="example">Example 3:</strong></p>

<pre><strong>Input:</strong> n = 14
<strong>Output:</strong> false
<strong>Explanation:</strong> 14 is not ugly since it includes the prime factor 7.
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>-2<sup>31</sup> &lt;= n &lt;= 2<sup>31</sup> - 1</code></li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: 2-4 lines, every language
**Author**: [@StefanPochmann](https://leetcode.com/StefanPochmann/)
**Upvotes**: 574 👍
**Link**: [View Original Post](https://leetcode.com/problems/ugly-number/solutions/69214/)

---

Just divide by 2, 3 and 5 as often as possible and then check whether we arrived at 1. Also try divisor 4 if that makes the code simpler / less repetitive.

**C++ / C**

    for (int i=2; i<6 && num; i++)
        while (num % i == 0)
            num /= i;
    return num == 1;

**Ruby**

    (2..5).each { |i| num /= i while num % i == 0 } if num > 0
    num == 1

Or:

    require 'prime'
    num > 0 && num.prime_division.all? { |p, _| p < 6 }

**Python**

    for p in 2, 3, 5:
        while num % p == 0 < num:
            num /= p
    return num == 1

**Java / C#**

    for (int i=2; i<6 && num>0; i++)
        while (num % i == 0)
            num /= i;
    return num == 1;

**Javascript**

    for (var p of [2, 3, 5])
        while (num && num % p == 0)
            num /= p;
    return num == 1;

---

**General**

Would be a bit cleaner if I did the zero-test outside, and discarding negative numbers right away can speed things up a little, but meh... I don't want to add another line and indentation level :-)

    if (num > 0)
        for (int i=2; i<6; i++)
            while (num % i == 0)
                num /= i;
    return num == 1;

</details>

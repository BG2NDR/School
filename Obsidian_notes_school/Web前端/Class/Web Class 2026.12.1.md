## Review
 
 tdn 去掉下划线
 ff(font-family) 设置字体
 fsize(font-size) 字体格式
 fwb 字体加粗

# New

**属性选择器**
[attribute] 用于选取带有指定属性的元素
[attribute^=value]匹配子串开头元素
	e.g.
		[class^="h"]或[classs^="he"]
			可以选中class="hello"
[attribute$=value]匹配子串结尾元素
	e.g.
		[class$="o"]
			可以选中class="hello"
[attribute*=value]含有的所有元素
	e.g.
		[class*="o"]
			可以选中class="hello"
[attribute|=value]必须完全对应子元素 或者用连字符连接  
	e.g.
		[class|="text"]
			可以选中class="text"
			可以选中class="text-tt"
			无法选中class="text tt"
			

## 伪类选择器
设置鼠标悬停的样式效果 可以用在任一格式上
:hover 鼠标放上时激活
:active 鼠标点击时激活
## 伪元素选择器
```text
::before or ::after
```
::before可以在元素内容前面插入新内容
::after在元素之后插入新的内容
eg.
p::after{content:"!!!";color="red"};
在p标记后面添加三个红色叹号
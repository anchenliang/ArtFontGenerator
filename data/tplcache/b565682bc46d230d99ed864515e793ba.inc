<li onclick="selectZiTi('[field:title/][field:shorttitle/]',[field:id/])">
                        [field:array runphp='yes']@me = (empty(@me['litpic']) ? "" : "<img src='{@me['litpic']}' alt='[field:title/]' />"); [/field:array]
                            
                            <p>[field:title/]</p>
                        </li>
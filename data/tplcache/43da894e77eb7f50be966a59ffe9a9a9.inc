<option vid="[field:id/]" value="[field:title/][field:shorttitle/]">[field:title/]</option>
{/dede:list}  
                            </select>
                            <div class="clear"></div>
                        </div>
                    </div>
                    <div class="right">
                        <div class="left wid223">
                            <div class="input-group-addon left">字体颜色</div>
                            <input id="zitiColor" type="text" value="#000000" class="form-control zititext" />
                            <div class="clear"></div>
                        </div>
                        <div class="left wid223">
                            <div class="input-group-addon left">背景颜色</div>
                            <input id="bgColor" type="text" value="#ffffff" class="form-control zititext" />
                            <div class="clear"></div>
                        </div>
                        <div class="left wid197">
                            <div class="input-group-addon left">字体加粗</div>
                            <select id="cuti" class="form-control zitiselect" style="width:100px;">
                                <option value="0" selected>关</option>
                                <option value="1" >开</option>
                            </select>
                            <div class="clear"></div>
                        </div>                        
                    </div> 
                </div>
                <div class="clear"></div>
                <div class="mt10">
                    <div>
                        <div class="left wid197">
                            <div class="input-group-addon left">字体投影</div>
                            <select id="touying" class="form-control zitiselect" style="width:100px;">
                                <option value="0" selected>关</option>
                                <option value="1" >开</option>
                            </select>
                            <div class="clear"></div>
                        </div>
                        <div class="left wid197">
                            <div class="input-group-addon left">字体斜体</div>
                            <select id="xieti" class="form-control zitiselect" style="width:100px;">
                                <option value="0" selected>关</option>
                                <option value="1" >开</option>
                            </select>
                            <div class="clear"></div>
                        </div>
                        <div class="left wid197">
                            <div class="input-group-addon left">下划线</div>
                            <select id="xiahuaxian" class="form-control zitiselect" style="width:100px;">
                                <option value="0" selected>关</option>
                                <option value="1" >开</option>
                            </select>
                            <div class="clear"></div>
                        </div>
                    </div>
                    <div class="right">
                        <div class="left wid418">
                            <div class="input-group-addon left">颜色渐变</div>
                            <select id="jianbain" class="form-control zitiselect left" style="width:100px;">
                                <option value="0" selected>关</option>
                                <option value="1" >开</option>
                            </select>
                            <select id="fangxiang" disabled='disabled' class="form-control2 zitiselect left" style="width:120px;">
                                <option value="0" selected>左右渐变</option>
                                <option value="1" >上下渐变</option>
                                <option value="2" >左上右下</option>
                                <option value="3" >右上左下</option>
                                <option value="4" >中心水平</option>
                                <option value="5" >中心垂直</option>
                                <option value="6" >中心左上</option>
                                <option value="7" >中心右上</option>
                            </select>
                            <input id="jbcolor" disabled='disabled' type="text" value="#ffffff" class="form-control2 zititext" style="width:78px;" />
                            <div class="clear"></div>
                        </div>
                    </div> 
                </div>
                <div class="clear"></div>
                <div class="mt10">
                    <div class="left wid306">
                        <div class="input-group-addon left">字体大小</div>
                        <input type="hidden" id="hidZitiPX" value="40" />
                        <select id="selectZitiPX" class="form-control zitiselect left" style="width: 100px;">
                            <option value="16">16</option>
                            <option value="20">20</option>
                            <option value="24">24</option>
                            <option value="30">30</option>
                            <option value="40">40</option>
                            <option value="50">50</option>
                            <option value="70">70</option>
                            <option value="80">80</option>
                            <option value="90">90</option>
                            <option value="100">100</option>
                            <option value="110">110</option>
                            <option value="120">120</option>
                            <option value="130">130</option>
                            <option value="140">140</option>
                            <option value="150">150</option>
                            <option value="160">160</option>
                            <option value="170">170</option>
                            <option value="200">200</option>
                            <option value="250">250</option>
                            <option value="300">300</option>
                            <option value="400">400</option>
                            <option value="500">500</option>
                        </select>
                        <input id="zitiPX" type="number" value="40" class="form-control2 zititext" style="width:83px;" />
                        <div class="clear"></div>
                    </div>                    
                    <div class="left wid223">
                        <div class="input-group-addon left">旋转角度</div>
                        <input id="ziTiJiaoDu" type="number" value="0" class="form-control zititext" />
                        <div class="clear"></div>
                    </div> 
                    <div class="right">                                         
                        <div class="left wid223">
                            <div class="input-group-addon left">图片宽度</div>
                            <input id="zitiWidth" type="number" value="" class="form-control zititext" />
                            <div class="clear"></div>
                        </div>                  
                        <div class="left wid223">
                            <div class="input-group-addon left">图片高度</div>
                            <input id="zitiHeight" type="number" value="" class="form-control zititext" />
                            <div class="clear"></div>
                        </div>
                    </div>
                    <div class="clear"></div>
                </div>
                <div class="mt10">
                    <div class="left wid223">
                        <div class="input-group-addon left">左侧间距</div>
                        <input id="zitiZuoJu" type="number" value="" class="form-control zititext" />
                        <div class="clear"></div>
                    </div>                  
                    <div class="left wid223">
                        <div class="input-group-addon left">上侧间距</div>
                        <input id="zitiShangJu" type="number" value="" class="form-control zititext" />
                        <div class="clear"></div>
                    </div>
                    <div class="left">
                        <button type="button" class="btn_3" id="createZiTi">点击生成</button>
                    </div>
                    <div class="clear"></div>
                </div>
                <div class="clear"></div>                
                <div class="mt10 pb20">
                    <div class="input-group-addon left" style="width:120px;">常用颜色组合</div>
                    <dl class="form-control left zitiimg" id="zitiimg">
                        <dt data-color="#E5FF00" data-background-color="#057F00"><img src="/ysimg/2.gif"></dt>
                        <dt data-color="#008738" data-background-color="#CBE967"><img src="/ysimg/7.gif"></dt>
                        <dt data-color="#E5F5C8" data-background-color="#008738"><img src="/ysimg/8.gif"></dt>
                        <dt data-color="#FAFA03" data-background-color="#87FE04"><img src="/ysimg/11.gif"></dt>
                        <dt data-color="#FF0501" data-background-color="#FFFF67"><img src="/ysimg/4.gif"></dt>
                        <dt data-color="#009FC6" data-background-color="#C9EDF3"><img src="/ysimg/5.gif"></dt>
                        <dt data-color="#ffffff" data-background-color="#0095E0"><img src="/ysimg/15.gif"></dt>
                        <dt data-color="#FFEF26" data-background-color="#000000"><img src="/ysimg/1.gif"></dt>
                        <dt data-color="#59FE02" data-background-color="#000000"><img src="/ysimg/3.gif"></dt>
                        <dt data-color="#FBCEE5" data-background-color="#000000"><img src="/ysimg/6.gif"></dt>
                        <dt data-color="#FE0000" data-background-color="#020002"><img src="/ysimg/9.gif"></dt>
                        <dt data-color="#FF0066" data-background-color="#110000"><img src="/ysimg/10.gif"></dt>
                        <dt data-color="#FA52FC" data-background-color="#0A0902"><img src="/ysimg/12.gif"></dt>
                        <dt data-color="#ffffff" data-background-color="#000000"><img src="/ysimg/13.gif"></dt>
                        <dt data-color="#ffffff" data-background-color="#8711A9"><img src="/ysimg/16.gif"></dt>
                        <dt data-color="#AFFD88" data-background-color="#000000"><img src="/ysimg/17.gif"></dt>
                        <dt data-color="#FFCC00" data-background-color="#000000"><img src="/ysimg/14.gif"></dt>
                        </dl>
                </div>
                <div class="clear"></div> 
              </div>            
        </div>

        <div class="box2 mt20">
            <div class="banner_tit">
                <span class="title">字体预览 . 点击快速转换
                <span class="right mr20 t16"></span>
            </span>
            </div>
            <div class="info-one">
                
                <div class="zitilist mb35">
                    <ul>
                    {dede:arclist row='100' orderby='id' orderway='asc'}
                        <li onclick="selectZiTi('[field:title/][field:shorttitle/]',[field:id/])">
                            <img src="[field:litpic/]" alt="[field:title/]" />
                            <p>[field:title/]</p>
                        </li>
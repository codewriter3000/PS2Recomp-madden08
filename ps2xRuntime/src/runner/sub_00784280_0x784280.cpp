#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00784280
// Address: 0x784280 - 0x784568
void sub_00784280_0x784280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00784280_0x784280");
#endif

    switch (ctx->pc) {
        case 0x784280u: goto label_784280;
        case 0x784284u: goto label_784284;
        case 0x784288u: goto label_784288;
        case 0x78428cu: goto label_78428c;
        case 0x784290u: goto label_784290;
        case 0x784294u: goto label_784294;
        case 0x784298u: goto label_784298;
        case 0x78429cu: goto label_78429c;
        case 0x7842a0u: goto label_7842a0;
        case 0x7842a4u: goto label_7842a4;
        case 0x7842a8u: goto label_7842a8;
        case 0x7842acu: goto label_7842ac;
        case 0x7842b0u: goto label_7842b0;
        case 0x7842b4u: goto label_7842b4;
        case 0x7842b8u: goto label_7842b8;
        case 0x7842bcu: goto label_7842bc;
        case 0x7842c0u: goto label_7842c0;
        case 0x7842c4u: goto label_7842c4;
        case 0x7842c8u: goto label_7842c8;
        case 0x7842ccu: goto label_7842cc;
        case 0x7842d0u: goto label_7842d0;
        case 0x7842d4u: goto label_7842d4;
        case 0x7842d8u: goto label_7842d8;
        case 0x7842dcu: goto label_7842dc;
        case 0x7842e0u: goto label_7842e0;
        case 0x7842e4u: goto label_7842e4;
        case 0x7842e8u: goto label_7842e8;
        case 0x7842ecu: goto label_7842ec;
        case 0x7842f0u: goto label_7842f0;
        case 0x7842f4u: goto label_7842f4;
        case 0x7842f8u: goto label_7842f8;
        case 0x7842fcu: goto label_7842fc;
        case 0x784300u: goto label_784300;
        case 0x784304u: goto label_784304;
        case 0x784308u: goto label_784308;
        case 0x78430cu: goto label_78430c;
        case 0x784310u: goto label_784310;
        case 0x784314u: goto label_784314;
        case 0x784318u: goto label_784318;
        case 0x78431cu: goto label_78431c;
        case 0x784320u: goto label_784320;
        case 0x784324u: goto label_784324;
        case 0x784328u: goto label_784328;
        case 0x78432cu: goto label_78432c;
        case 0x784330u: goto label_784330;
        case 0x784334u: goto label_784334;
        case 0x784338u: goto label_784338;
        case 0x78433cu: goto label_78433c;
        case 0x784340u: goto label_784340;
        case 0x784344u: goto label_784344;
        case 0x784348u: goto label_784348;
        case 0x78434cu: goto label_78434c;
        case 0x784350u: goto label_784350;
        case 0x784354u: goto label_784354;
        case 0x784358u: goto label_784358;
        case 0x78435cu: goto label_78435c;
        case 0x784360u: goto label_784360;
        case 0x784364u: goto label_784364;
        case 0x784368u: goto label_784368;
        case 0x78436cu: goto label_78436c;
        case 0x784370u: goto label_784370;
        case 0x784374u: goto label_784374;
        case 0x784378u: goto label_784378;
        case 0x78437cu: goto label_78437c;
        case 0x784380u: goto label_784380;
        case 0x784384u: goto label_784384;
        case 0x784388u: goto label_784388;
        case 0x78438cu: goto label_78438c;
        case 0x784390u: goto label_784390;
        case 0x784394u: goto label_784394;
        case 0x784398u: goto label_784398;
        case 0x78439cu: goto label_78439c;
        case 0x7843a0u: goto label_7843a0;
        case 0x7843a4u: goto label_7843a4;
        case 0x7843a8u: goto label_7843a8;
        case 0x7843acu: goto label_7843ac;
        case 0x7843b0u: goto label_7843b0;
        case 0x7843b4u: goto label_7843b4;
        case 0x7843b8u: goto label_7843b8;
        case 0x7843bcu: goto label_7843bc;
        case 0x7843c0u: goto label_7843c0;
        case 0x7843c4u: goto label_7843c4;
        case 0x7843c8u: goto label_7843c8;
        case 0x7843ccu: goto label_7843cc;
        case 0x7843d0u: goto label_7843d0;
        case 0x7843d4u: goto label_7843d4;
        case 0x7843d8u: goto label_7843d8;
        case 0x7843dcu: goto label_7843dc;
        case 0x7843e0u: goto label_7843e0;
        case 0x7843e4u: goto label_7843e4;
        case 0x7843e8u: goto label_7843e8;
        case 0x7843ecu: goto label_7843ec;
        case 0x7843f0u: goto label_7843f0;
        case 0x7843f4u: goto label_7843f4;
        case 0x7843f8u: goto label_7843f8;
        case 0x7843fcu: goto label_7843fc;
        case 0x784400u: goto label_784400;
        case 0x784404u: goto label_784404;
        case 0x784408u: goto label_784408;
        case 0x78440cu: goto label_78440c;
        case 0x784410u: goto label_784410;
        case 0x784414u: goto label_784414;
        case 0x784418u: goto label_784418;
        case 0x78441cu: goto label_78441c;
        case 0x784420u: goto label_784420;
        case 0x784424u: goto label_784424;
        case 0x784428u: goto label_784428;
        case 0x78442cu: goto label_78442c;
        case 0x784430u: goto label_784430;
        case 0x784434u: goto label_784434;
        case 0x784438u: goto label_784438;
        case 0x78443cu: goto label_78443c;
        case 0x784440u: goto label_784440;
        case 0x784444u: goto label_784444;
        case 0x784448u: goto label_784448;
        case 0x78444cu: goto label_78444c;
        case 0x784450u: goto label_784450;
        case 0x784454u: goto label_784454;
        case 0x784458u: goto label_784458;
        case 0x78445cu: goto label_78445c;
        case 0x784460u: goto label_784460;
        case 0x784464u: goto label_784464;
        case 0x784468u: goto label_784468;
        case 0x78446cu: goto label_78446c;
        case 0x784470u: goto label_784470;
        case 0x784474u: goto label_784474;
        case 0x784478u: goto label_784478;
        case 0x78447cu: goto label_78447c;
        case 0x784480u: goto label_784480;
        case 0x784484u: goto label_784484;
        case 0x784488u: goto label_784488;
        case 0x78448cu: goto label_78448c;
        case 0x784490u: goto label_784490;
        case 0x784494u: goto label_784494;
        case 0x784498u: goto label_784498;
        case 0x78449cu: goto label_78449c;
        case 0x7844a0u: goto label_7844a0;
        case 0x7844a4u: goto label_7844a4;
        case 0x7844a8u: goto label_7844a8;
        case 0x7844acu: goto label_7844ac;
        case 0x7844b0u: goto label_7844b0;
        case 0x7844b4u: goto label_7844b4;
        case 0x7844b8u: goto label_7844b8;
        case 0x7844bcu: goto label_7844bc;
        case 0x7844c0u: goto label_7844c0;
        case 0x7844c4u: goto label_7844c4;
        case 0x7844c8u: goto label_7844c8;
        case 0x7844ccu: goto label_7844cc;
        case 0x7844d0u: goto label_7844d0;
        case 0x7844d4u: goto label_7844d4;
        case 0x7844d8u: goto label_7844d8;
        case 0x7844dcu: goto label_7844dc;
        case 0x7844e0u: goto label_7844e0;
        case 0x7844e4u: goto label_7844e4;
        case 0x7844e8u: goto label_7844e8;
        case 0x7844ecu: goto label_7844ec;
        case 0x7844f0u: goto label_7844f0;
        case 0x7844f4u: goto label_7844f4;
        case 0x7844f8u: goto label_7844f8;
        case 0x7844fcu: goto label_7844fc;
        case 0x784500u: goto label_784500;
        case 0x784504u: goto label_784504;
        case 0x784508u: goto label_784508;
        case 0x78450cu: goto label_78450c;
        case 0x784510u: goto label_784510;
        case 0x784514u: goto label_784514;
        case 0x784518u: goto label_784518;
        case 0x78451cu: goto label_78451c;
        case 0x784520u: goto label_784520;
        case 0x784524u: goto label_784524;
        case 0x784528u: goto label_784528;
        case 0x78452cu: goto label_78452c;
        case 0x784530u: goto label_784530;
        case 0x784534u: goto label_784534;
        case 0x784538u: goto label_784538;
        case 0x78453cu: goto label_78453c;
        case 0x784540u: goto label_784540;
        case 0x784544u: goto label_784544;
        case 0x784548u: goto label_784548;
        case 0x78454cu: goto label_78454c;
        case 0x784550u: goto label_784550;
        case 0x784554u: goto label_784554;
        case 0x784558u: goto label_784558;
        case 0x78455cu: goto label_78455c;
        case 0x784560u: goto label_784560;
        case 0x784564u: goto label_784564;
        default: break;
    }

    ctx->pc = 0x784280u;

label_784280:
    // 0x784280: 0x27bdf8b0  addiu       $sp, $sp, -0x750
    ctx->pc = 0x784280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965424));
label_784284:
    // 0x784284: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x784284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_784288:
    // 0x784288: 0xffbe06d0  sd          $fp, 0x6D0($sp)
    ctx->pc = 0x784288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1744), GPR_U64(ctx, 30));
label_78428c:
    // 0x78428c: 0xffbf06e0  sd          $ra, 0x6E0($sp)
    ctx->pc = 0x78428cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1760), GPR_U64(ctx, 31));
label_784290:
    // 0x784290: 0xffb706c0  sd          $s7, 0x6C0($sp)
    ctx->pc = 0x784290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1728), GPR_U64(ctx, 23));
label_784294:
    // 0x784294: 0xffb606b0  sd          $s6, 0x6B0($sp)
    ctx->pc = 0x784294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1712), GPR_U64(ctx, 22));
label_784298:
    // 0x784298: 0xffb506a0  sd          $s5, 0x6A0($sp)
    ctx->pc = 0x784298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1696), GPR_U64(ctx, 21));
label_78429c:
    // 0x78429c: 0xffb40690  sd          $s4, 0x690($sp)
    ctx->pc = 0x78429cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1680), GPR_U64(ctx, 20));
label_7842a0:
    // 0x7842a0: 0xffb30680  sd          $s3, 0x680($sp)
    ctx->pc = 0x7842a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1664), GPR_U64(ctx, 19));
label_7842a4:
    // 0x7842a4: 0xffb20670  sd          $s2, 0x670($sp)
    ctx->pc = 0x7842a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1648), GPR_U64(ctx, 18));
label_7842a8:
    // 0x7842a8: 0xffb10660  sd          $s1, 0x660($sp)
    ctx->pc = 0x7842a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1632), GPR_U64(ctx, 17));
label_7842ac:
    // 0x7842ac: 0xffb00650  sd          $s0, 0x650($sp)
    ctx->pc = 0x7842acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1616), GPR_U64(ctx, 16));
label_7842b0:
    // 0x7842b0: 0xe7bf0748  swc1        $f31, 0x748($sp)
    ctx->pc = 0x7842b0u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1864), bits); }
label_7842b4:
    // 0x7842b4: 0xe7be0740  swc1        $f30, 0x740($sp)
    ctx->pc = 0x7842b4u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1856), bits); }
label_7842b8:
    // 0x7842b8: 0xe7bd0738  swc1        $f29, 0x738($sp)
    ctx->pc = 0x7842b8u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1848), bits); }
label_7842bc:
    // 0x7842bc: 0xe7bc0730  swc1        $f28, 0x730($sp)
    ctx->pc = 0x7842bcu;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1840), bits); }
label_7842c0:
    // 0x7842c0: 0xe7bb0728  swc1        $f27, 0x728($sp)
    ctx->pc = 0x7842c0u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1832), bits); }
label_7842c4:
    // 0x7842c4: 0xe7ba0720  swc1        $f26, 0x720($sp)
    ctx->pc = 0x7842c4u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1824), bits); }
label_7842c8:
    // 0x7842c8: 0xe7b90718  swc1        $f25, 0x718($sp)
    ctx->pc = 0x7842c8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1816), bits); }
label_7842cc:
    // 0x7842cc: 0xe7b80710  swc1        $f24, 0x710($sp)
    ctx->pc = 0x7842ccu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1808), bits); }
label_7842d0:
    // 0x7842d0: 0xe7b70708  swc1        $f23, 0x708($sp)
    ctx->pc = 0x7842d0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1800), bits); }
label_7842d4:
    // 0x7842d4: 0xe7b60700  swc1        $f22, 0x700($sp)
    ctx->pc = 0x7842d4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1792), bits); }
label_7842d8:
    // 0x7842d8: 0xe7b506f8  swc1        $f21, 0x6F8($sp)
    ctx->pc = 0x7842d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1784), bits); }
label_7842dc:
    // 0x7842dc: 0xe7b406f0  swc1        $f20, 0x6F0($sp)
    ctx->pc = 0x7842dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1776), bits); }
label_7842e0:
    // 0x7842e0: 0x8c62a510  lw          $v0, -0x5AF0($v1)
    ctx->pc = 0x7842e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944016)));
label_7842e4:
    // 0x7842e4: 0x40f809  jalr        $v0
label_7842e8:
    if (ctx->pc == 0x7842E8u) {
        ctx->pc = 0x7842E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7842E4u;
        // 0x7842e8: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7842ECu;
        goto label_7842ec;
    }
    ctx->pc = 0x7842E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7842ECu);
        ctx->pc = 0x7842E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7842E4u;
        // 0x7842e8: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7842E4u, 0x7842ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7842ECu;
label_7842ec:
    // 0x7842ec: 0xafc20640  sw          $v0, 0x640($fp)
    ctx->pc = 0x7842ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1600), GPR_U32(ctx, 2));
label_7842f0:
    // 0x7842f0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7842f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7842f4:
    // 0x7842f4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7842f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7842f8:
    // 0x7842f8: 0x24650004  addiu       $a1, $v1, 0x4
    ctx->pc = 0x7842f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_7842fc:
    // 0x7842fc: 0xafc20644  sw          $v0, 0x644($fp)
    ctx->pc = 0x7842fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1604), GPR_U32(ctx, 2));
label_784300:
    // 0x784300: 0xafc50648  sw          $a1, 0x648($fp)
    ctx->pc = 0x784300u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1608), GPR_U32(ctx, 5));
label_784304:
    // 0x784304: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x784304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_784308:
    // 0x784308: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
label_78430c:
    if (ctx->pc == 0x78430Cu) {
        ctx->pc = 0x78430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784308u;
        // 0x78430c: 0x3c020078  lui         $v0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784310u;
        goto label_784310;
    }
    ctx->pc = 0x784308u;
    {
        const bool branch_taken_0x784308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784308u;
        // 0x78430c: 0x3c020078  lui         $v0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784308) {
            ctx->pc = 0x7843A8u;
            goto label_7843a8;
        }
    }
    ctx->pc = 0x784310u;
label_784310:
    // 0x784310: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x784310u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
label_784314:
    // 0x784314: 0x24424338  addiu       $v0, $v0, 0x4338
    ctx->pc = 0x784314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17208));
label_784318:
    // 0x784318: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x784318u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_78431c:
    // 0x78431c: 0x27c30008  addiu       $v1, $fp, 0x8
    ctx->pc = 0x78431cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
label_784320:
    // 0x784320: 0xafde0008  sw          $fp, 0x8($fp)
    ctx->pc = 0x784320u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 30));
label_784324:
    // 0x784324: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x784324u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_784328:
    // 0x784328: 0xafde064c  sw          $fp, 0x64C($fp)
    ctx->pc = 0x784328u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 1612), GPR_U32(ctx, 30));
label_78432c:
    // 0x78432c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78432cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_784330:
    // 0x784330: 0x10000002  b           . + 4 + (0x2 << 2)
label_784334:
    if (ctx->pc == 0x784334u) {
        ctx->pc = 0x784334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784330u;
        // 0x784334: 0xac7d0008  sw          $sp, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784338u;
        goto label_784338;
    }
    ctx->pc = 0x784330u;
    {
        const bool branch_taken_0x784330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x784334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784330u;
        // 0x784334: 0xac7d0008  sw          $sp, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784330) {
            ctx->pc = 0x78433Cu;
            goto label_78433c;
        }
    }
    ctx->pc = 0x784338u;
label_784338:
    // 0x784338: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x784338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78433c:
    // 0x78433c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_784340:
    if (ctx->pc == 0x784340u) {
        ctx->pc = 0x784340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78433Cu;
        // 0x784340: 0x8fc2064c  lw          $v0, 0x64C($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784344u;
        goto label_784344;
    }
    ctx->pc = 0x78433Cu;
    {
        const bool branch_taken_0x78433c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x784340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78433Cu;
        // 0x784340: 0x8fc2064c  lw          $v0, 0x64C($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78433c) {
            ctx->pc = 0x7843A0u;
            goto label_7843a0;
        }
    }
    ctx->pc = 0x784344u;
label_784344:
    // 0x784344: 0x8fc60644  lw          $a2, 0x644($fp)
    ctx->pc = 0x784344u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1604)));
label_784348:
    // 0x784348: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x784348u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_78434c:
    // 0x78434c: 0x8fc50648  lw          $a1, 0x648($fp)
    ctx->pc = 0x78434cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1608)));
label_784350:
    // 0x784350: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x784350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_784354:
    // 0x784354: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_784358:
    if (ctx->pc == 0x784358u) {
        ctx->pc = 0x784358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784354u;
        // 0x784358: 0x8fc5064c  lw          $a1, 0x64C($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78435Cu;
        goto label_78435c;
    }
    ctx->pc = 0x784354u;
    {
        const bool branch_taken_0x784354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x784358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784354u;
        // 0x784358: 0x8fc5064c  lw          $a1, 0x64C($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784354) {
            ctx->pc = 0x784390u;
            goto label_784390;
        }
    }
    ctx->pc = 0x78435Cu;
label_78435c:
    // 0x78435c: 0x0  nop
    ctx->pc = 0x78435cu;
    // NOP
label_784360:
    // 0x784360: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x784360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_784364:
    // 0x784364: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x784364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_784368:
    // 0x784368: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x784368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_78436c:
    // 0x78436c: 0x8fc60648  lw          $a2, 0x648($fp)
    ctx->pc = 0x78436cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1608)));
label_784370:
    // 0x784370: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x784370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_784374:
    // 0x784374: 0x60f809  jalr        $v1
label_784378:
    if (ctx->pc == 0x784378u) {
        ctx->pc = 0x784378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784374u;
        // 0x784378: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78437Cu;
        goto label_78437c;
    }
    ctx->pc = 0x784374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x78437Cu);
        ctx->pc = 0x784378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784374u;
        // 0x784378: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784374u, 0x78437Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78437Cu;
label_78437c:
    // 0x78437c: 0x8fc30648  lw          $v1, 0x648($fp)
    ctx->pc = 0x78437cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1608)));
label_784380:
    // 0x784380: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x784380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_784384:
    // 0x784384: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_784388:
    if (ctx->pc == 0x784388u) {
        ctx->pc = 0x784388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784384u;
        // 0x784388: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78438Cu;
        goto label_78438c;
    }
    ctx->pc = 0x784384u;
    {
        const bool branch_taken_0x784384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x784388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784384u;
        // 0x784388: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784384) {
            ctx->pc = 0x784360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_784360;
        }
    }
    ctx->pc = 0x78438Cu;
label_78438c:
    // 0x78438c: 0x8fc5064c  lw          $a1, 0x64C($fp)
    ctx->pc = 0x78438cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1612)));
label_784390:
    // 0x784390: 0x8fc60644  lw          $a2, 0x644($fp)
    ctx->pc = 0x784390u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1604)));
label_784394:
    // 0x784394: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x784394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_784398:
    // 0x784398: 0x10000003  b           . + 4 + (0x3 << 2)
label_78439c:
    if (ctx->pc == 0x78439Cu) {
        ctx->pc = 0x78439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784398u;
        // 0x78439c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7843A0u;
        goto label_7843a0;
    }
    ctx->pc = 0x784398u;
    {
        const bool branch_taken_0x784398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784398u;
        // 0x78439c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784398) {
            ctx->pc = 0x7843A8u;
            goto label_7843a8;
        }
    }
    ctx->pc = 0x7843A0u;
label_7843a0:
    // 0x7843a0: 0xc1e1030  jal         func_7840C0
label_7843a4:
    if (ctx->pc == 0x7843A4u) {
        ctx->pc = 0x7843A8u;
        goto label_7843a8;
    }
    ctx->pc = 0x7843A0u;
    SET_GPR_U32(ctx, 31, 0x7843A8u);
    ctx->pc = 0x7840C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7840C0u, 0x7843A0u, 0x7843A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7843A8u;
label_7843a8:
    // 0x7843a8: 0x8fc30640  lw          $v1, 0x640($fp)
    ctx->pc = 0x7843a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1600)));
label_7843ac:
    // 0x7843ac: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7843acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7843b0:
    // 0x7843b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7843b4:
    if (ctx->pc == 0x7843B4u) {
        ctx->pc = 0x7843B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7843B0u;
        // 0x7843b4: 0x8fc50644  lw          $a1, 0x644($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1604)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7843B8u;
        goto label_7843b8;
    }
    ctx->pc = 0x7843B0u;
    {
        const bool branch_taken_0x7843b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7843B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7843B0u;
        // 0x7843b4: 0x8fc50644  lw          $a1, 0x644($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7843b0) {
            ctx->pc = 0x7843C8u;
            goto label_7843c8;
        }
    }
    ctx->pc = 0x7843B8u;
label_7843b8:
    // 0x7843b8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x7843b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_7843bc:
    // 0x7843bc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7843bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7843c0:
    // 0x7843c0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_7843c4:
    if (ctx->pc == 0x7843C4u) {
        ctx->pc = 0x7843C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7843C0u;
        // 0x7843c4: 0x24830008  addiu       $v1, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7843C8u;
        goto label_7843c8;
    }
    ctx->pc = 0x7843C0u;
    {
        const bool branch_taken_0x7843c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7843C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7843C0u;
        // 0x7843c4: 0x24830008  addiu       $v1, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7843c0) {
            ctx->pc = 0x7843E4u;
            goto label_7843e4;
        }
    }
    ctx->pc = 0x7843C8u;
label_7843c8:
    // 0x7843c8: 0xc1e1030  jal         func_7840C0
label_7843cc:
    if (ctx->pc == 0x7843CCu) {
        ctx->pc = 0x7843D0u;
        goto label_7843d0;
    }
    ctx->pc = 0x7843C8u;
    SET_GPR_U32(ctx, 31, 0x7843D0u);
    ctx->pc = 0x7840C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7840C0u, 0x7843C8u, 0x7843D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7843D0u;
label_7843d0:
    // 0x7843d0: 0x8fc60644  lw          $a2, 0x644($fp)
    ctx->pc = 0x7843d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1604)));
label_7843d4:
    // 0x7843d4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x7843d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_7843d8:
    // 0x7843d8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7843d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7843dc:
    // 0x7843dc: 0x24830008  addiu       $v1, $a0, 0x8
    ctx->pc = 0x7843dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_7843e0:
    // 0x7843e0: 0x8fc50644  lw          $a1, 0x644($fp)
    ctx->pc = 0x7843e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1604)));
label_7843e4:
    // 0x7843e4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7843e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_7843e8:
    // 0x7843e8: 0x8c9e0008  lw          $fp, 0x8($a0)
    ctx->pc = 0x7843e8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_7843ec:
    // 0x7843ec: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7843ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7843f0:
    // 0x7843f0: 0x400008  jr          $v0
label_7843f4:
    if (ctx->pc == 0x7843F4u) {
        ctx->pc = 0x7843F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7843F0u;
        // 0x7843f4: 0x8c7d0008  lw          $sp, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7843F8u;
        goto label_7843f8;
    }
    ctx->pc = 0x7843F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = 0x7843F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7843F0u;
        // 0x7843f4: 0x8c7d0008  lw          $sp, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7843F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7843F8u;
label_7843f8:
    // 0x7843f8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7843f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7843fc:
    // 0x7843fc: 0x27bdf8b0  addiu       $sp, $sp, -0x750
    ctx->pc = 0x7843fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965424));
label_784400:
    // 0x784400: 0x8c62a510  lw          $v0, -0x5AF0($v1)
    ctx->pc = 0x784400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944016)));
label_784404:
    // 0x784404: 0xffbf06e0  sd          $ra, 0x6E0($sp)
    ctx->pc = 0x784404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1760), GPR_U64(ctx, 31));
label_784408:
    // 0x784408: 0xffbe06d0  sd          $fp, 0x6D0($sp)
    ctx->pc = 0x784408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1744), GPR_U64(ctx, 30));
label_78440c:
    // 0x78440c: 0xffb706c0  sd          $s7, 0x6C0($sp)
    ctx->pc = 0x78440cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1728), GPR_U64(ctx, 23));
label_784410:
    // 0x784410: 0xffb606b0  sd          $s6, 0x6B0($sp)
    ctx->pc = 0x784410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1712), GPR_U64(ctx, 22));
label_784414:
    // 0x784414: 0xffb506a0  sd          $s5, 0x6A0($sp)
    ctx->pc = 0x784414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1696), GPR_U64(ctx, 21));
label_784418:
    // 0x784418: 0xffb40690  sd          $s4, 0x690($sp)
    ctx->pc = 0x784418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1680), GPR_U64(ctx, 20));
label_78441c:
    // 0x78441c: 0xffb30680  sd          $s3, 0x680($sp)
    ctx->pc = 0x78441cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1664), GPR_U64(ctx, 19));
label_784420:
    // 0x784420: 0xffb20670  sd          $s2, 0x670($sp)
    ctx->pc = 0x784420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1648), GPR_U64(ctx, 18));
label_784424:
    // 0x784424: 0xffb10660  sd          $s1, 0x660($sp)
    ctx->pc = 0x784424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1632), GPR_U64(ctx, 17));
label_784428:
    // 0x784428: 0xffb00650  sd          $s0, 0x650($sp)
    ctx->pc = 0x784428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1616), GPR_U64(ctx, 16));
label_78442c:
    // 0x78442c: 0xe7bf0748  swc1        $f31, 0x748($sp)
    ctx->pc = 0x78442cu;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1864), bits); }
label_784430:
    // 0x784430: 0xe7be0740  swc1        $f30, 0x740($sp)
    ctx->pc = 0x784430u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1856), bits); }
label_784434:
    // 0x784434: 0xe7bd0738  swc1        $f29, 0x738($sp)
    ctx->pc = 0x784434u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1848), bits); }
label_784438:
    // 0x784438: 0xe7bc0730  swc1        $f28, 0x730($sp)
    ctx->pc = 0x784438u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1840), bits); }
label_78443c:
    // 0x78443c: 0xe7bb0728  swc1        $f27, 0x728($sp)
    ctx->pc = 0x78443cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1832), bits); }
label_784440:
    // 0x784440: 0xe7ba0720  swc1        $f26, 0x720($sp)
    ctx->pc = 0x784440u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1824), bits); }
label_784444:
    // 0x784444: 0xe7b90718  swc1        $f25, 0x718($sp)
    ctx->pc = 0x784444u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1816), bits); }
label_784448:
    // 0x784448: 0xe7b80710  swc1        $f24, 0x710($sp)
    ctx->pc = 0x784448u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1808), bits); }
label_78444c:
    // 0x78444c: 0xe7b70708  swc1        $f23, 0x708($sp)
    ctx->pc = 0x78444cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1800), bits); }
label_784450:
    // 0x784450: 0xe7b60700  swc1        $f22, 0x700($sp)
    ctx->pc = 0x784450u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1792), bits); }
label_784454:
    // 0x784454: 0xe7b506f8  swc1        $f21, 0x6F8($sp)
    ctx->pc = 0x784454u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1784), bits); }
label_784458:
    // 0x784458: 0x40f809  jalr        $v0
label_78445c:
    if (ctx->pc == 0x78445Cu) {
        ctx->pc = 0x78445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784458u;
        // 0x78445c: 0xe7b406f0  swc1        $f20, 0x6F0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1776), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x784460u;
        goto label_784460;
    }
    ctx->pc = 0x784458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x784460u);
        ctx->pc = 0x78445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784458u;
        // 0x78445c: 0xe7b406f0  swc1        $f20, 0x6F0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1776), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784458u, 0x784460u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x784460u;
label_784460:
    // 0x784460: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x784460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_784464:
    // 0x784464: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x784464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_784468:
    // 0x784468: 0xafa20640  sw          $v0, 0x640($sp)
    ctx->pc = 0x784468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1600), GPR_U32(ctx, 2));
label_78446c:
    // 0x78446c: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x78446cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_784470:
    // 0x784470: 0xafa20644  sw          $v0, 0x644($sp)
    ctx->pc = 0x784470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1604), GPR_U32(ctx, 2));
label_784474:
    // 0x784474: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x784474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_784478:
    // 0x784478: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_78447c:
    if (ctx->pc == 0x78447Cu) {
        ctx->pc = 0x78447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784478u;
        // 0x78447c: 0x3c020078  lui         $v0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784480u;
        goto label_784480;
    }
    ctx->pc = 0x784478u;
    {
        const bool branch_taken_0x784478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784478u;
        // 0x78447c: 0x3c020078  lui         $v0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784478) {
            ctx->pc = 0x7844FCu;
            goto label_7844fc;
        }
    }
    ctx->pc = 0x784480u;
label_784480:
    // 0x784480: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x784480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_784484:
    // 0x784484: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x784484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_784488:
    // 0x784488: 0x27a30008  addiu       $v1, $sp, 0x8
    ctx->pc = 0x784488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_78448c:
    // 0x78448c: 0xafbd0008  sw          $sp, 0x8($sp)
    ctx->pc = 0x78448cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 29));
label_784490:
    // 0x784490: 0x244244a0  addiu       $v0, $v0, 0x44A0
    ctx->pc = 0x784490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17568));
label_784494:
    // 0x784494: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x784494u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_784498:
    // 0x784498: 0xafbd0648  sw          $sp, 0x648($sp)
    ctx->pc = 0x784498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1608), GPR_U32(ctx, 29));
label_78449c:
    // 0x78449c: 0xac7d0008  sw          $sp, 0x8($v1)
    ctx->pc = 0x78449cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 29));
label_7844a0:
    // 0x7844a0: 0x8fa30640  lw          $v1, 0x640($sp)
    ctx->pc = 0x7844a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1600)));
label_7844a4:
    // 0x7844a4: 0x8fa60648  lw          $a2, 0x648($sp)
    ctx->pc = 0x7844a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1608)));
label_7844a8:
    // 0x7844a8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x7844a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_7844ac:
    // 0x7844ac: 0x8fa20644  lw          $v0, 0x644($sp)
    ctx->pc = 0x7844acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1604)));
label_7844b0:
    // 0x7844b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7844b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7844b4:
    // 0x7844b4: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_7844b8:
    if (ctx->pc == 0x7844B8u) {
        ctx->pc = 0x7844B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7844B4u;
        // 0x7844b8: 0x8fa60648  lw          $a2, 0x648($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7844BCu;
        goto label_7844bc;
    }
    ctx->pc = 0x7844B4u;
    {
        const bool branch_taken_0x7844b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7844B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7844B4u;
        // 0x7844b8: 0x8fa60648  lw          $a2, 0x648($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7844b4) {
            ctx->pc = 0x7844F0u;
            goto label_7844f0;
        }
    }
    ctx->pc = 0x7844BCu;
label_7844bc:
    // 0x7844bc: 0x0  nop
    ctx->pc = 0x7844bcu;
    // NOP
label_7844c0:
    // 0x7844c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7844c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7844c4:
    // 0x7844c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7844c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7844c8:
    // 0x7844c8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x7844c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7844cc:
    // 0x7844cc: 0x8fa60644  lw          $a2, 0x644($sp)
    ctx->pc = 0x7844ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1604)));
label_7844d0:
    // 0x7844d0: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x7844d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7844d4:
    // 0x7844d4: 0x60f809  jalr        $v1
label_7844d8:
    if (ctx->pc == 0x7844D8u) {
        ctx->pc = 0x7844D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7844D4u;
        // 0x7844d8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7844DCu;
        goto label_7844dc;
    }
    ctx->pc = 0x7844D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7844DCu);
        ctx->pc = 0x7844D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7844D4u;
        // 0x7844d8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7844D4u, 0x7844DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7844DCu;
label_7844dc:
    // 0x7844dc: 0x8fa30644  lw          $v1, 0x644($sp)
    ctx->pc = 0x7844dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1604)));
label_7844e0:
    // 0x7844e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7844e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7844e4:
    // 0x7844e4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_7844e8:
    if (ctx->pc == 0x7844E8u) {
        ctx->pc = 0x7844E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7844E4u;
        // 0x7844e8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7844ECu;
        goto label_7844ec;
    }
    ctx->pc = 0x7844E4u;
    {
        const bool branch_taken_0x7844e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7844E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7844E4u;
        // 0x7844e8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7844e4) {
            ctx->pc = 0x7844C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7844c0;
        }
    }
    ctx->pc = 0x7844ECu;
label_7844ec:
    // 0x7844ec: 0x8fa60648  lw          $a2, 0x648($sp)
    ctx->pc = 0x7844ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1608)));
label_7844f0:
    // 0x7844f0: 0x8fa30640  lw          $v1, 0x640($sp)
    ctx->pc = 0x7844f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1600)));
label_7844f4:
    // 0x7844f4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7844f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_7844f8:
    // 0x7844f8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7844f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7844fc:
    // 0x7844fc: 0x8fa60640  lw          $a2, 0x640($sp)
    ctx->pc = 0x7844fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1600)));
label_784500:
    // 0x784500: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x784500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_784504:
    // 0x784504: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x784504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_784508:
    // 0x784508: 0xc1e10a0  jal         func_784280
label_78450c:
    if (ctx->pc == 0x78450Cu) {
        ctx->pc = 0x78450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784508u;
        // 0x78450c: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784510u;
        goto label_784510;
    }
    ctx->pc = 0x784508u;
    SET_GPR_U32(ctx, 31, 0x784510u);
    ctx->pc = 0x78450Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784508u;
    // 0x78450c: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784280u;
    goto label_784280;
    ctx->pc = 0x784510u;
label_784510:
    // 0x784510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x784510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_784514:
    // 0x784514: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x784514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_784518:
    // 0x784518: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x784518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_78451c:
    // 0x78451c: 0xc1e1068  jal         func_7841A0
label_784520:
    if (ctx->pc == 0x784520u) {
        ctx->pc = 0x784520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78451Cu;
        // 0x784520: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784524u;
        goto label_784524;
    }
    ctx->pc = 0x78451Cu;
    SET_GPR_U32(ctx, 31, 0x784524u);
    ctx->pc = 0x784520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78451Cu;
    // 0x784520: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7841A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7841A0u, 0x78451Cu, 0x784524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784524u;
label_784524:
    // 0x784524: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x784524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_784528:
    // 0x784528: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x784528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_78452c:
    // 0x78452c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_784530:
    if (ctx->pc == 0x784530u) {
        ctx->pc = 0x784530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78452Cu;
        // 0x784530: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784534u;
        goto label_784534;
    }
    ctx->pc = 0x78452Cu;
    {
        const bool branch_taken_0x78452c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x784530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78452Cu;
        // 0x784530: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78452c) {
            ctx->pc = 0x78453Cu;
            goto label_78453c;
        }
    }
    ctx->pc = 0x784534u;
label_784534:
    // 0x784534: 0x10000004  b           . + 4 + (0x4 << 2)
label_784538:
    if (ctx->pc == 0x784538u) {
        ctx->pc = 0x784538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784534u;
        // 0x784538: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78453Cu;
        goto label_78453c;
    }
    ctx->pc = 0x784534u;
    {
        const bool branch_taken_0x784534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x784538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784534u;
        // 0x784538: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784534) {
            ctx->pc = 0x784548u;
            goto label_784548;
        }
    }
    ctx->pc = 0x78453Cu;
label_78453c:
    // 0x78453c: 0x40f809  jalr        $v0
label_784540:
    if (ctx->pc == 0x784540u) {
        ctx->pc = 0x784540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78453Cu;
        // 0x784540: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784544u;
        goto label_784544;
    }
    ctx->pc = 0x78453Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x784544u);
        ctx->pc = 0x784540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78453Cu;
        // 0x784540: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78453Cu, 0x784544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x784544u;
label_784544:
    // 0x784544: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x784544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_784548:
    // 0x784548: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x784548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_78454c:
    // 0x78454c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x78454cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_784550:
    // 0x784550: 0x3e00008  jr          $ra
label_784554:
    if (ctx->pc == 0x784554u) {
        ctx->pc = 0x784554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784550u;
        // 0x784554: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784558u;
        goto label_784558;
    }
    ctx->pc = 0x784550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784550u;
        // 0x784554: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784558u;
label_784558:
    // 0x784558: 0x3e00008  jr          $ra
label_78455c:
    if (ctx->pc == 0x78455Cu) {
        ctx->pc = 0x78455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784558u;
        // 0x78455c: 0x84820006  lh          $v0, 0x6($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784560u;
        goto label_784560;
    }
    ctx->pc = 0x784558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784558u;
        // 0x78455c: 0x84820006  lh          $v0, 0x6($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784560u;
label_784560:
    // 0x784560: 0x3e00008  jr          $ra
label_784564:
    if (ctx->pc == 0x784564u) {
        ctx->pc = 0x784564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784560u;
        // 0x784564: 0x84820004  lh          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784568u;
        goto label_fallthrough_0x784560;
    }
    ctx->pc = 0x784560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784560u;
        // 0x784564: 0x84820004  lh          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x784560:
    ctx->pc = 0x784568u;
}

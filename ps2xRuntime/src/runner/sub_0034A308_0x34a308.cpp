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

// Function: sub_0034A308
// Address: 0x34a308 - 0x34a6f0
void sub_0034A308_0x34a308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034A308_0x34a308");
#endif

    switch (ctx->pc) {
        case 0x34a308u: goto label_34a308;
        case 0x34a30cu: goto label_34a30c;
        case 0x34a310u: goto label_34a310;
        case 0x34a314u: goto label_34a314;
        case 0x34a318u: goto label_34a318;
        case 0x34a31cu: goto label_34a31c;
        case 0x34a320u: goto label_34a320;
        case 0x34a324u: goto label_34a324;
        case 0x34a328u: goto label_34a328;
        case 0x34a32cu: goto label_34a32c;
        case 0x34a330u: goto label_34a330;
        case 0x34a334u: goto label_34a334;
        case 0x34a338u: goto label_34a338;
        case 0x34a33cu: goto label_34a33c;
        case 0x34a340u: goto label_34a340;
        case 0x34a344u: goto label_34a344;
        case 0x34a348u: goto label_34a348;
        case 0x34a34cu: goto label_34a34c;
        case 0x34a350u: goto label_34a350;
        case 0x34a354u: goto label_34a354;
        case 0x34a358u: goto label_34a358;
        case 0x34a35cu: goto label_34a35c;
        case 0x34a360u: goto label_34a360;
        case 0x34a364u: goto label_34a364;
        case 0x34a368u: goto label_34a368;
        case 0x34a36cu: goto label_34a36c;
        case 0x34a370u: goto label_34a370;
        case 0x34a374u: goto label_34a374;
        case 0x34a378u: goto label_34a378;
        case 0x34a37cu: goto label_34a37c;
        case 0x34a380u: goto label_34a380;
        case 0x34a384u: goto label_34a384;
        case 0x34a388u: goto label_34a388;
        case 0x34a38cu: goto label_34a38c;
        case 0x34a390u: goto label_34a390;
        case 0x34a394u: goto label_34a394;
        case 0x34a398u: goto label_34a398;
        case 0x34a39cu: goto label_34a39c;
        case 0x34a3a0u: goto label_34a3a0;
        case 0x34a3a4u: goto label_34a3a4;
        case 0x34a3a8u: goto label_34a3a8;
        case 0x34a3acu: goto label_34a3ac;
        case 0x34a3b0u: goto label_34a3b0;
        case 0x34a3b4u: goto label_34a3b4;
        case 0x34a3b8u: goto label_34a3b8;
        case 0x34a3bcu: goto label_34a3bc;
        case 0x34a3c0u: goto label_34a3c0;
        case 0x34a3c4u: goto label_34a3c4;
        case 0x34a3c8u: goto label_34a3c8;
        case 0x34a3ccu: goto label_34a3cc;
        case 0x34a3d0u: goto label_34a3d0;
        case 0x34a3d4u: goto label_34a3d4;
        case 0x34a3d8u: goto label_34a3d8;
        case 0x34a3dcu: goto label_34a3dc;
        case 0x34a3e0u: goto label_34a3e0;
        case 0x34a3e4u: goto label_34a3e4;
        case 0x34a3e8u: goto label_34a3e8;
        case 0x34a3ecu: goto label_34a3ec;
        case 0x34a3f0u: goto label_34a3f0;
        case 0x34a3f4u: goto label_34a3f4;
        case 0x34a3f8u: goto label_34a3f8;
        case 0x34a3fcu: goto label_34a3fc;
        case 0x34a400u: goto label_34a400;
        case 0x34a404u: goto label_34a404;
        case 0x34a408u: goto label_34a408;
        case 0x34a40cu: goto label_34a40c;
        case 0x34a410u: goto label_34a410;
        case 0x34a414u: goto label_34a414;
        case 0x34a418u: goto label_34a418;
        case 0x34a41cu: goto label_34a41c;
        case 0x34a420u: goto label_34a420;
        case 0x34a424u: goto label_34a424;
        case 0x34a428u: goto label_34a428;
        case 0x34a42cu: goto label_34a42c;
        case 0x34a430u: goto label_34a430;
        case 0x34a434u: goto label_34a434;
        case 0x34a438u: goto label_34a438;
        case 0x34a43cu: goto label_34a43c;
        case 0x34a440u: goto label_34a440;
        case 0x34a444u: goto label_34a444;
        case 0x34a448u: goto label_34a448;
        case 0x34a44cu: goto label_34a44c;
        case 0x34a450u: goto label_34a450;
        case 0x34a454u: goto label_34a454;
        case 0x34a458u: goto label_34a458;
        case 0x34a45cu: goto label_34a45c;
        case 0x34a460u: goto label_34a460;
        case 0x34a464u: goto label_34a464;
        case 0x34a468u: goto label_34a468;
        case 0x34a46cu: goto label_34a46c;
        case 0x34a470u: goto label_34a470;
        case 0x34a474u: goto label_34a474;
        case 0x34a478u: goto label_34a478;
        case 0x34a47cu: goto label_34a47c;
        case 0x34a480u: goto label_34a480;
        case 0x34a484u: goto label_34a484;
        case 0x34a488u: goto label_34a488;
        case 0x34a48cu: goto label_34a48c;
        case 0x34a490u: goto label_34a490;
        case 0x34a494u: goto label_34a494;
        case 0x34a498u: goto label_34a498;
        case 0x34a49cu: goto label_34a49c;
        case 0x34a4a0u: goto label_34a4a0;
        case 0x34a4a4u: goto label_34a4a4;
        case 0x34a4a8u: goto label_34a4a8;
        case 0x34a4acu: goto label_34a4ac;
        case 0x34a4b0u: goto label_34a4b0;
        case 0x34a4b4u: goto label_34a4b4;
        case 0x34a4b8u: goto label_34a4b8;
        case 0x34a4bcu: goto label_34a4bc;
        case 0x34a4c0u: goto label_34a4c0;
        case 0x34a4c4u: goto label_34a4c4;
        case 0x34a4c8u: goto label_34a4c8;
        case 0x34a4ccu: goto label_34a4cc;
        case 0x34a4d0u: goto label_34a4d0;
        case 0x34a4d4u: goto label_34a4d4;
        case 0x34a4d8u: goto label_34a4d8;
        case 0x34a4dcu: goto label_34a4dc;
        case 0x34a4e0u: goto label_34a4e0;
        case 0x34a4e4u: goto label_34a4e4;
        case 0x34a4e8u: goto label_34a4e8;
        case 0x34a4ecu: goto label_34a4ec;
        case 0x34a4f0u: goto label_34a4f0;
        case 0x34a4f4u: goto label_34a4f4;
        case 0x34a4f8u: goto label_34a4f8;
        case 0x34a4fcu: goto label_34a4fc;
        case 0x34a500u: goto label_34a500;
        case 0x34a504u: goto label_34a504;
        case 0x34a508u: goto label_34a508;
        case 0x34a50cu: goto label_34a50c;
        case 0x34a510u: goto label_34a510;
        case 0x34a514u: goto label_34a514;
        case 0x34a518u: goto label_34a518;
        case 0x34a51cu: goto label_34a51c;
        case 0x34a520u: goto label_34a520;
        case 0x34a524u: goto label_34a524;
        case 0x34a528u: goto label_34a528;
        case 0x34a52cu: goto label_34a52c;
        case 0x34a530u: goto label_34a530;
        case 0x34a534u: goto label_34a534;
        case 0x34a538u: goto label_34a538;
        case 0x34a53cu: goto label_34a53c;
        case 0x34a540u: goto label_34a540;
        case 0x34a544u: goto label_34a544;
        case 0x34a548u: goto label_34a548;
        case 0x34a54cu: goto label_34a54c;
        case 0x34a550u: goto label_34a550;
        case 0x34a554u: goto label_34a554;
        case 0x34a558u: goto label_34a558;
        case 0x34a55cu: goto label_34a55c;
        case 0x34a560u: goto label_34a560;
        case 0x34a564u: goto label_34a564;
        case 0x34a568u: goto label_34a568;
        case 0x34a56cu: goto label_34a56c;
        case 0x34a570u: goto label_34a570;
        case 0x34a574u: goto label_34a574;
        case 0x34a578u: goto label_34a578;
        case 0x34a57cu: goto label_34a57c;
        case 0x34a580u: goto label_34a580;
        case 0x34a584u: goto label_34a584;
        case 0x34a588u: goto label_34a588;
        case 0x34a58cu: goto label_34a58c;
        case 0x34a590u: goto label_34a590;
        case 0x34a594u: goto label_34a594;
        case 0x34a598u: goto label_34a598;
        case 0x34a59cu: goto label_34a59c;
        case 0x34a5a0u: goto label_34a5a0;
        case 0x34a5a4u: goto label_34a5a4;
        case 0x34a5a8u: goto label_34a5a8;
        case 0x34a5acu: goto label_34a5ac;
        case 0x34a5b0u: goto label_34a5b0;
        case 0x34a5b4u: goto label_34a5b4;
        case 0x34a5b8u: goto label_34a5b8;
        case 0x34a5bcu: goto label_34a5bc;
        case 0x34a5c0u: goto label_34a5c0;
        case 0x34a5c4u: goto label_34a5c4;
        case 0x34a5c8u: goto label_34a5c8;
        case 0x34a5ccu: goto label_34a5cc;
        case 0x34a5d0u: goto label_34a5d0;
        case 0x34a5d4u: goto label_34a5d4;
        case 0x34a5d8u: goto label_34a5d8;
        case 0x34a5dcu: goto label_34a5dc;
        case 0x34a5e0u: goto label_34a5e0;
        case 0x34a5e4u: goto label_34a5e4;
        case 0x34a5e8u: goto label_34a5e8;
        case 0x34a5ecu: goto label_34a5ec;
        case 0x34a5f0u: goto label_34a5f0;
        case 0x34a5f4u: goto label_34a5f4;
        case 0x34a5f8u: goto label_34a5f8;
        case 0x34a5fcu: goto label_34a5fc;
        case 0x34a600u: goto label_34a600;
        case 0x34a604u: goto label_34a604;
        case 0x34a608u: goto label_34a608;
        case 0x34a60cu: goto label_34a60c;
        case 0x34a610u: goto label_34a610;
        case 0x34a614u: goto label_34a614;
        case 0x34a618u: goto label_34a618;
        case 0x34a61cu: goto label_34a61c;
        case 0x34a620u: goto label_34a620;
        case 0x34a624u: goto label_34a624;
        case 0x34a628u: goto label_34a628;
        case 0x34a62cu: goto label_34a62c;
        case 0x34a630u: goto label_34a630;
        case 0x34a634u: goto label_34a634;
        case 0x34a638u: goto label_34a638;
        case 0x34a63cu: goto label_34a63c;
        case 0x34a640u: goto label_34a640;
        case 0x34a644u: goto label_34a644;
        case 0x34a648u: goto label_34a648;
        case 0x34a64cu: goto label_34a64c;
        case 0x34a650u: goto label_34a650;
        case 0x34a654u: goto label_34a654;
        case 0x34a658u: goto label_34a658;
        case 0x34a65cu: goto label_34a65c;
        case 0x34a660u: goto label_34a660;
        case 0x34a664u: goto label_34a664;
        case 0x34a668u: goto label_34a668;
        case 0x34a66cu: goto label_34a66c;
        case 0x34a670u: goto label_34a670;
        case 0x34a674u: goto label_34a674;
        case 0x34a678u: goto label_34a678;
        case 0x34a67cu: goto label_34a67c;
        case 0x34a680u: goto label_34a680;
        case 0x34a684u: goto label_34a684;
        case 0x34a688u: goto label_34a688;
        case 0x34a68cu: goto label_34a68c;
        case 0x34a690u: goto label_34a690;
        case 0x34a694u: goto label_34a694;
        case 0x34a698u: goto label_34a698;
        case 0x34a69cu: goto label_34a69c;
        case 0x34a6a0u: goto label_34a6a0;
        case 0x34a6a4u: goto label_34a6a4;
        case 0x34a6a8u: goto label_34a6a8;
        case 0x34a6acu: goto label_34a6ac;
        case 0x34a6b0u: goto label_34a6b0;
        case 0x34a6b4u: goto label_34a6b4;
        case 0x34a6b8u: goto label_34a6b8;
        case 0x34a6bcu: goto label_34a6bc;
        case 0x34a6c0u: goto label_34a6c0;
        case 0x34a6c4u: goto label_34a6c4;
        case 0x34a6c8u: goto label_34a6c8;
        case 0x34a6ccu: goto label_34a6cc;
        case 0x34a6d0u: goto label_34a6d0;
        case 0x34a6d4u: goto label_34a6d4;
        case 0x34a6d8u: goto label_34a6d8;
        case 0x34a6dcu: goto label_34a6dc;
        case 0x34a6e0u: goto label_34a6e0;
        case 0x34a6e4u: goto label_34a6e4;
        case 0x34a6e8u: goto label_34a6e8;
        case 0x34a6ecu: goto label_34a6ec;
        default: break;
    }

    ctx->pc = 0x34a308u;

label_34a308:
    // 0x34a308: 0x27bdf8b0  addiu       $sp, $sp, -0x750
    ctx->pc = 0x34a308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965424));
label_34a30c:
    // 0x34a30c: 0x7fb10730  sq          $s1, 0x730($sp)
    ctx->pc = 0x34a30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1840), GPR_VEC(ctx, 17));
label_34a310:
    // 0x34a310: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34a310u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34a314:
    // 0x34a314: 0x7fb00740  sq          $s0, 0x740($sp)
    ctx->pc = 0x34a314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1856), GPR_VEC(ctx, 16));
label_34a318:
    // 0x34a318: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34a318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34a31c:
    // 0x34a31c: 0x7fb20720  sq          $s2, 0x720($sp)
    ctx->pc = 0x34a31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1824), GPR_VEC(ctx, 18));
label_34a320:
    // 0x34a320: 0x7fb30710  sq          $s3, 0x710($sp)
    ctx->pc = 0x34a320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1808), GPR_VEC(ctx, 19));
label_34a324:
    // 0x34a324: 0x7fb40700  sq          $s4, 0x700($sp)
    ctx->pc = 0x34a324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1792), GPR_VEC(ctx, 20));
label_34a328:
    // 0x34a328: 0x7fb506f0  sq          $s5, 0x6F0($sp)
    ctx->pc = 0x34a328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1776), GPR_VEC(ctx, 21));
label_34a32c:
    // 0x34a32c: 0x7fb606e0  sq          $s6, 0x6E0($sp)
    ctx->pc = 0x34a32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1760), GPR_VEC(ctx, 22));
label_34a330:
    // 0x34a330: 0x7fb706d0  sq          $s7, 0x6D0($sp)
    ctx->pc = 0x34a330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1744), GPR_VEC(ctx, 23));
label_34a334:
    // 0x34a334: 0x7fbe06c0  sq          $fp, 0x6C0($sp)
    ctx->pc = 0x34a334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1728), GPR_VEC(ctx, 30));
label_34a338:
    // 0x34a338: 0xffbf06b0  sd          $ra, 0x6B0($sp)
    ctx->pc = 0x34a338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1712), GPR_U64(ctx, 31));
label_34a33c:
    // 0x34a33c: 0xc0f64aa  jal         func_3D92A8
label_34a340:
    if (ctx->pc == 0x34A340u) {
        ctx->pc = 0x34A340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A33Cu;
        // 0x34a340: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A344u;
        goto label_34a344;
    }
    ctx->pc = 0x34A33Cu;
    SET_GPR_U32(ctx, 31, 0x34A344u);
    ctx->pc = 0x34A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A33Cu;
    // 0x34a340: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D92A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D92A8u, 0x34A33Cu, 0x34A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A344u;
label_34a344:
    // 0x34a344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34a344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34a348:
    // 0x34a348: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x34a348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34a34c:
    // 0x34a34c: 0xc1eb582  jal         func_7AD608
label_34a350:
    if (ctx->pc == 0x34A350u) {
        ctx->pc = 0x34A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A34Cu;
        // 0x34a350: 0x24060664  addiu       $a2, $zero, 0x664 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1636));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A354u;
        goto label_34a354;
    }
    ctx->pc = 0x34A34Cu;
    SET_GPR_U32(ctx, 31, 0x34A354u);
    ctx->pc = 0x34A350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A34Cu;
    // 0x34a350: 0x24060664  addiu       $a2, $zero, 0x664 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1636));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x34A34Cu, 0x34A354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A354u;
label_34a354:
    // 0x34a354: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x34a354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34a358:
    // 0x34a358: 0x104000d7  beqz        $v0, . + 4 + (0xD7 << 2)
label_34a35c:
    if (ctx->pc == 0x34A35Cu) {
        ctx->pc = 0x34A35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A358u;
        // 0x34a35c: 0xafa206a0  sw          $v0, 0x6A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1696), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A360u;
        goto label_34a360;
    }
    ctx->pc = 0x34A358u;
    {
        const bool branch_taken_0x34a358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A358u;
        // 0x34a35c: 0xafa206a0  sw          $v0, 0x6A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1696), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a358) {
            ctx->pc = 0x34A6B8u;
            goto label_34a6b8;
        }
    }
    ctx->pc = 0x34A360u;
label_34a360:
    // 0x34a360: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34a360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34a364:
    // 0x34a364: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x34a364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_34a368:
    // 0x34a368: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_34a36c:
    if (ctx->pc == 0x34A36Cu) {
        ctx->pc = 0x34A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A368u;
        // 0x34a36c: 0x3a0182d  daddu       $v1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A370u;
        goto label_34a370;
    }
    ctx->pc = 0x34A368u;
    {
        const bool branch_taken_0x34a368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A368u;
        // 0x34a36c: 0x3a0182d  daddu       $v1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a368) {
            ctx->pc = 0x34A3E4u;
            goto label_34a3e4;
        }
    }
    ctx->pc = 0x34A370u;
label_34a370:
    // 0x34a370: 0x27a40670  addiu       $a0, $sp, 0x670
    ctx->pc = 0x34a370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1648));
label_34a374:
    // 0x34a374: 0x27a20660  addiu       $v0, $sp, 0x660
    ctx->pc = 0x34a374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1632));
label_34a378:
    // 0x34a378: 0xafa406a8  sw          $a0, 0x6A8($sp)
    ctx->pc = 0x34a378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1704), GPR_U32(ctx, 4));
label_34a37c:
    // 0x34a37c: 0x262500c4  addiu       $a1, $s1, 0xC4
    ctx->pc = 0x34a37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 196));
label_34a380:
    // 0x34a380: 0x2635066c  addiu       $s5, $s1, 0x66C
    ctx->pc = 0x34a380u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1644));
label_34a384:
    // 0x34a384: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x34a384u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_34a388:
    // 0x34a388: 0x263006b4  addiu       $s0, $s1, 0x6B4
    ctx->pc = 0x34a388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1716));
label_34a38c:
    // 0x34a38c: 0x263e0694  addiu       $fp, $s1, 0x694
    ctx->pc = 0x34a38cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 1684));
label_34a390:
    // 0x34a390: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x34a390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_34a394:
    // 0x34a394: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x34a394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_34a398:
    // 0x34a398: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x34a398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_34a39c:
    // 0x34a39c: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x34a39cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_34a3a0:
    // 0x34a3a0: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x34a3a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_34a3a4:
    // 0x34a3a4: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x34a3a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_34a3a8:
    // 0x34a3a8: 0x6864001f  ldl         $a0, 0x1F($v1)
    ctx->pc = 0x34a3a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_34a3ac:
    // 0x34a3ac: 0x6c640018  ldr         $a0, 0x18($v1)
    ctx->pc = 0x34a3acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_34a3b0:
    // 0x34a3b0: 0xb0c70007  sdl         $a3, 0x7($a2)
    ctx->pc = 0x34a3b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_34a3b4:
    // 0x34a3b4: 0xb4c70000  sdr         $a3, 0x0($a2)
    ctx->pc = 0x34a3b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_34a3b8:
    // 0x34a3b8: 0xb0c8000f  sdl         $t0, 0xF($a2)
    ctx->pc = 0x34a3b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_34a3bc:
    // 0x34a3bc: 0xb4c80008  sdr         $t0, 0x8($a2)
    ctx->pc = 0x34a3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_34a3c0:
    // 0x34a3c0: 0xb0c90017  sdl         $t1, 0x17($a2)
    ctx->pc = 0x34a3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_34a3c4:
    // 0x34a3c4: 0xb4c90010  sdr         $t1, 0x10($a2)
    ctx->pc = 0x34a3c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_34a3c8:
    // 0x34a3c8: 0xb0c4001f  sdl         $a0, 0x1F($a2)
    ctx->pc = 0x34a3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_34a3cc:
    // 0x34a3cc: 0xb4c40018  sdr         $a0, 0x18($a2)
    ctx->pc = 0x34a3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_34a3d0:
    // 0x34a3d0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x34a3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_34a3d4:
    // 0x34a3d4: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
label_34a3d8:
    if (ctx->pc == 0x34A3D8u) {
        ctx->pc = 0x34A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A3D4u;
        // 0x34a3d8: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A3DCu;
        goto label_34a3dc;
    }
    ctx->pc = 0x34A3D4u;
    {
        const bool branch_taken_0x34a3d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x34A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A3D4u;
        // 0x34a3d8: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a3d4) {
            ctx->pc = 0x34A390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34a390;
        }
    }
    ctx->pc = 0x34A3DCu;
label_34a3dc:
    // 0x34a3dc: 0x10000015  b           . + 4 + (0x15 << 2)
label_34a3e0:
    if (ctx->pc == 0x34A3E0u) {
        ctx->pc = 0x34A3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A3DCu;
        // 0x34a3e0: 0x8fa406a8  lw          $a0, 0x6A8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A3E4u;
        goto label_34a3e4;
    }
    ctx->pc = 0x34A3DCu;
    {
        const bool branch_taken_0x34a3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A3DCu;
        // 0x34a3e0: 0x8fa406a8  lw          $a0, 0x6A8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a3dc) {
            ctx->pc = 0x34A434u;
            goto label_34a434;
        }
    }
    ctx->pc = 0x34A3E4u;
label_34a3e4:
    // 0x34a3e4: 0x27a70670  addiu       $a3, $sp, 0x670
    ctx->pc = 0x34a3e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1648));
label_34a3e8:
    // 0x34a3e8: 0x27a20660  addiu       $v0, $sp, 0x660
    ctx->pc = 0x34a3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1632));
label_34a3ec:
    // 0x34a3ec: 0xafa706a8  sw          $a3, 0x6A8($sp)
    ctx->pc = 0x34a3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1704), GPR_U32(ctx, 7));
label_34a3f0:
    // 0x34a3f0: 0x262500c4  addiu       $a1, $s1, 0xC4
    ctx->pc = 0x34a3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 196));
label_34a3f4:
    // 0x34a3f4: 0x2635066c  addiu       $s5, $s1, 0x66C
    ctx->pc = 0x34a3f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1644));
label_34a3f8:
    // 0x34a3f8: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x34a3f8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_34a3fc:
    // 0x34a3fc: 0x263006b4  addiu       $s0, $s1, 0x6B4
    ctx->pc = 0x34a3fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1716));
label_34a400:
    // 0x34a400: 0x263e0694  addiu       $fp, $s1, 0x694
    ctx->pc = 0x34a400u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 1684));
label_34a404:
    // 0x34a404: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x34a404u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_34a408:
    // 0x34a408: 0xdc690008  ld          $t1, 0x8($v1)
    ctx->pc = 0x34a408u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 8)));
label_34a40c:
    // 0x34a40c: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x34a40cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_34a410:
    // 0x34a410: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x34a410u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
label_34a414:
    // 0x34a414: 0xfcc80000  sd          $t0, 0x0($a2)
    ctx->pc = 0x34a414u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 8));
label_34a418:
    // 0x34a418: 0xfcc90008  sd          $t1, 0x8($a2)
    ctx->pc = 0x34a418u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 9));
label_34a41c:
    // 0x34a41c: 0xfcc40010  sd          $a0, 0x10($a2)
    ctx->pc = 0x34a41cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 4));
label_34a420:
    // 0x34a420: 0xfcc70018  sd          $a3, 0x18($a2)
    ctx->pc = 0x34a420u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 7));
label_34a424:
    // 0x34a424: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x34a424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_34a428:
    // 0x34a428: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
label_34a42c:
    if (ctx->pc == 0x34A42Cu) {
        ctx->pc = 0x34A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A428u;
        // 0x34a42c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A430u;
        goto label_34a430;
    }
    ctx->pc = 0x34A428u;
    {
        const bool branch_taken_0x34a428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x34A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A428u;
        // 0x34a42c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a428) {
            ctx->pc = 0x34A404u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34a404;
        }
    }
    ctx->pc = 0x34A430u;
label_34a430:
    // 0x34a430: 0x8fa406a8  lw          $a0, 0x6A8($sp)
    ctx->pc = 0x34a430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1704)));
label_34a434:
    // 0x34a434: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x34a434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a438:
    // 0x34a438: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x34a438u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_34a43c:
    // 0x34a43c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x34a43cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a440:
    // 0x34a440: 0xc116050  jal         func_458140
label_34a444:
    if (ctx->pc == 0x34A444u) {
        ctx->pc = 0x34A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A440u;
        // 0x34a444: 0xacc80000  sw          $t0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A448u;
        goto label_34a448;
    }
    ctx->pc = 0x34A440u;
    SET_GPR_U32(ctx, 31, 0x34A448u);
    ctx->pc = 0x34A444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A440u;
    // 0x34a444: 0xacc80000  sw          $t0, 0x0($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x34A440u, 0x34A448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A448u;
label_34a448:
    // 0x34a448: 0xc116272  jal         func_4589C8
label_34a44c:
    if (ctx->pc == 0x34A44Cu) {
        ctx->pc = 0x34A44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A448u;
        // 0x34a44c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A450u;
        goto label_34a450;
    }
    ctx->pc = 0x34A448u;
    SET_GPR_U32(ctx, 31, 0x34A450u);
    ctx->pc = 0x34A44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A448u;
    // 0x34a44c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4589C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4589C8u, 0x34A448u, 0x34A450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A450u;
label_34a450:
    // 0x34a450: 0x8fa506a8  lw          $a1, 0x6A8($sp)
    ctx->pc = 0x34a450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1704)));
label_34a454:
    // 0x34a454: 0xc116332  jal         func_458CC8
label_34a458:
    if (ctx->pc == 0x34A458u) {
        ctx->pc = 0x34A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A454u;
        // 0x34a458: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A45Cu;
        goto label_34a45c;
    }
    ctx->pc = 0x34A454u;
    SET_GPR_U32(ctx, 31, 0x34A45Cu);
    ctx->pc = 0x34A458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A454u;
    // 0x34a458: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x34A454u, 0x34A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A45Cu;
label_34a45c:
    // 0x34a45c: 0x8f852478  lw          $a1, 0x2478($gp)
    ctx->pc = 0x34a45cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 9336)));
label_34a460:
    // 0x34a460: 0x2646fbf0  addiu       $a2, $s2, -0x410
    ctx->pc = 0x34a460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966256));
label_34a464:
    // 0x34a464: 0x24080011  addiu       $t0, $zero, 0x11
    ctx->pc = 0x34a464u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_34a468:
    // 0x34a468: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x34a468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34a46c:
    // 0x34a46c: 0xc1160cc  jal         func_458330
label_34a470:
    if (ctx->pc == 0x34A470u) {
        ctx->pc = 0x34A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A46Cu;
        // 0x34a470: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A474u;
        goto label_34a474;
    }
    ctx->pc = 0x34A46Cu;
    SET_GPR_U32(ctx, 31, 0x34A474u);
    ctx->pc = 0x34A470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A46Cu;
    // 0x34a470: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458330u, 0x34A46Cu, 0x34A474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A474u;
label_34a474:
    // 0x34a474: 0xc0d2f26  jal         func_34BC98
label_34a478:
    if (ctx->pc == 0x34A478u) {
        ctx->pc = 0x34A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A474u;
        // 0x34a478: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A47Cu;
        goto label_34a47c;
    }
    ctx->pc = 0x34A474u;
    SET_GPR_U32(ctx, 31, 0x34A47Cu);
    ctx->pc = 0x34A478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A474u;
    // 0x34a478: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BC98u, 0x34A474u, 0x34A47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A47Cu;
label_34a47c:
    // 0x34a47c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34a47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34a480:
    // 0x34a480: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34a480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34a484:
    // 0x34a484: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x34a484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_34a488:
    // 0x34a488: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x34a488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_34a48c:
    // 0x34a48c: 0xafa406a4  sw          $a0, 0x6A4($sp)
    ctx->pc = 0x34a48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1700), GPR_U32(ctx, 4));
label_34a490:
    // 0x34a490: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x34a490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_34a494:
    // 0x34a494: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x34a494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
label_34a498:
    // 0x34a498: 0xc115ad6  jal         func_456B58
label_34a49c:
    if (ctx->pc == 0x34A49Cu) {
        ctx->pc = 0x34A49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A498u;
        // 0x34a49c: 0x2c540001  sltiu       $s4, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A4A0u;
        goto label_34a4a0;
    }
    ctx->pc = 0x34A498u;
    SET_GPR_U32(ctx, 31, 0x34A4A0u);
    ctx->pc = 0x34A49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A498u;
    // 0x34a49c: 0x2c540001  sltiu       $s4, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34A498u, 0x34A4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A4A0u;
label_34a4a0:
    // 0x34a4a0: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x34a4a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34a4a4:
    // 0x34a4a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34a4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34a4a8:
    // 0x34a4a8: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34a4a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34a4ac:
    // 0x34a4ac: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34a4acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34a4b0:
    // 0x34a4b0: 0xa0f809  jalr        $a1
label_34a4b4:
    if (ctx->pc == 0x34A4B4u) {
        ctx->pc = 0x34A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A4B0u;
        // 0x34a4b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A4B8u;
        goto label_34a4b8;
    }
    ctx->pc = 0x34A4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34A4B8u);
        ctx->pc = 0x34A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A4B0u;
        // 0x34a4b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A4B0u, 0x34A4B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A4B8u;
label_34a4b8:
    // 0x34a4b8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34a4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34a4bc:
    // 0x34a4bc: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x34a4bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_34a4c0:
    // 0x34a4c0: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x34a4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_34a4c4:
    // 0x34a4c4: 0xa0f809  jalr        $a1
label_34a4c8:
    if (ctx->pc == 0x34A4C8u) {
        ctx->pc = 0x34A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A4C4u;
        // 0x34a4c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A4CCu;
        goto label_34a4cc;
    }
    ctx->pc = 0x34A4C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34A4CCu);
        ctx->pc = 0x34A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A4C4u;
        // 0x34a4c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A4C4u, 0x34A4CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A4CCu;
label_34a4cc:
    // 0x34a4cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34a4ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34a4d0:
    // 0x34a4d0: 0xc116f46  jal         func_45BD18
label_34a4d4:
    if (ctx->pc == 0x34A4D4u) {
        ctx->pc = 0x34A4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A4D0u;
        // 0x34a4d4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A4D8u;
        goto label_34a4d8;
    }
    ctx->pc = 0x34A4D0u;
    SET_GPR_U32(ctx, 31, 0x34A4D8u);
    ctx->pc = 0x34A4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A4D0u;
    // 0x34a4d4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x34A4D0u, 0x34A4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A4D8u;
label_34a4d8:
    // 0x34a4d8: 0x8e220204  lw          $v0, 0x204($s1)
    ctx->pc = 0x34a4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 516)));
label_34a4dc:
    // 0x34a4dc: 0x1840005b  blez        $v0, . + 4 + (0x5B << 2)
label_34a4e0:
    if (ctx->pc == 0x34A4E0u) {
        ctx->pc = 0x34A4E4u;
        goto label_34a4e4;
    }
    ctx->pc = 0x34A4DCu;
    {
        const bool branch_taken_0x34a4dc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x34a4dc) {
            ctx->pc = 0x34A64Cu;
            goto label_34a64c;
        }
    }
    ctx->pc = 0x34A4E4u;
label_34a4e4:
    // 0x34a4e4: 0x0  nop
    ctx->pc = 0x34a4e4u;
    // NOP
label_34a4e8:
    // 0x34a4e8: 0xc1171ac  jal         func_45C6B0
label_34a4ec:
    if (ctx->pc == 0x34A4ECu) {
        ctx->pc = 0x34A4F0u;
        goto label_34a4f0;
    }
    ctx->pc = 0x34A4E8u;
    SET_GPR_U32(ctx, 31, 0x34A4F0u);
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34A4E8u, 0x34A4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A4F0u;
label_34a4f0:
    // 0x34a4f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34a4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34a4f4:
    // 0x34a4f4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34a4f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34a4f8:
    // 0x34a4f8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x34a4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34a4fc:
    // 0x34a4fc: 0xa0f809  jalr        $a1
label_34a500:
    if (ctx->pc == 0x34A500u) {
        ctx->pc = 0x34A500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A4FCu;
        // 0x34a500: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A504u;
        goto label_34a504;
    }
    ctx->pc = 0x34A4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34A504u);
        ctx->pc = 0x34A500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A4FCu;
        // 0x34a500: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A4FCu, 0x34A504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A504u;
label_34a504:
    // 0x34a504: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_34a508:
    if (ctx->pc == 0x34A508u) {
        ctx->pc = 0x34A508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A504u;
        // 0x34a508: 0xafa20690  sw          $v0, 0x690($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1680), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A50Cu;
        goto label_34a50c;
    }
    ctx->pc = 0x34A504u;
    {
        const bool branch_taken_0x34a504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A504u;
        // 0x34a508: 0xafa20690  sw          $v0, 0x690($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1680), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a504) {
            ctx->pc = 0x34A514u;
            goto label_34a514;
        }
    }
    ctx->pc = 0x34A50Cu;
label_34a50c:
    // 0x34a50c: 0xc115d28  jal         func_4574A0
label_34a510:
    if (ctx->pc == 0x34A510u) {
        ctx->pc = 0x34A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A50Cu;
        // 0x34a510: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A514u;
        goto label_34a514;
    }
    ctx->pc = 0x34A50Cu;
    SET_GPR_U32(ctx, 31, 0x34A514u);
    ctx->pc = 0x34A510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A50Cu;
    // 0x34a510: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x34A50Cu, 0x34A514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A514u;
label_34a514:
    // 0x34a514: 0x8fa80690  lw          $t0, 0x690($sp)
    ctx->pc = 0x34a514u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1680)));
label_34a518:
    // 0x34a518: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x34a518u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
label_34a51c:
    // 0x34a51c: 0x2525fc70  addiu       $a1, $t1, -0x390
    ctx->pc = 0x34a51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 4294966384));
label_34a520:
    // 0x34a520: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34a520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a524:
    // 0x34a524: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x34a524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_34a528:
    // 0x34a528: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x34a528u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34a52c:
    // 0x34a52c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x34a52cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_34a530:
    // 0x34a530: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34a530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34a534:
    // 0x34a534: 0x60f809  jalr        $v1
label_34a538:
    if (ctx->pc == 0x34A538u) {
        ctx->pc = 0x34A538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A534u;
        // 0x34a538: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A53Cu;
        goto label_34a53c;
    }
    ctx->pc = 0x34A534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A53Cu);
        ctx->pc = 0x34A538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A534u;
        // 0x34a538: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A534u, 0x34A53Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A53Cu;
label_34a53c:
    // 0x34a53c: 0x8fa80690  lw          $t0, 0x690($sp)
    ctx->pc = 0x34a53cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1680)));
label_34a540:
    // 0x34a540: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x34a540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_34a544:
    // 0x34a544: 0x2445e770  addiu       $a1, $v0, -0x1890
    ctx->pc = 0x34a544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961008));
label_34a548:
    // 0x34a548: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34a548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a54c:
    // 0x34a54c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x34a54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_34a550:
    // 0x34a550: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x34a550u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_34a554:
    // 0x34a554: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x34a554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_34a558:
    // 0x34a558: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34a558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34a55c:
    // 0x34a55c: 0x60f809  jalr        $v1
label_34a560:
    if (ctx->pc == 0x34A560u) {
        ctx->pc = 0x34A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A55Cu;
        // 0x34a560: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A564u;
        goto label_34a564;
    }
    ctx->pc = 0x34A55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A564u);
        ctx->pc = 0x34A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A55Cu;
        // 0x34a560: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A55Cu, 0x34A564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A564u;
label_34a564:
    // 0x34a564: 0x8fa80690  lw          $t0, 0x690($sp)
    ctx->pc = 0x34a564u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1680)));
label_34a568:
    // 0x34a568: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x34a568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_34a56c:
    // 0x34a56c: 0x2465fc78  addiu       $a1, $v1, -0x388
    ctx->pc = 0x34a56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966392));
label_34a570:
    // 0x34a570: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34a570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a574:
    // 0x34a574: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x34a574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_34a578:
    // 0x34a578: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x34a578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34a57c:
    // 0x34a57c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x34a57cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_34a580:
    // 0x34a580: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34a580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34a584:
    // 0x34a584: 0x60f809  jalr        $v1
label_34a588:
    if (ctx->pc == 0x34A588u) {
        ctx->pc = 0x34A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A584u;
        // 0x34a588: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A58Cu;
        goto label_34a58c;
    }
    ctx->pc = 0x34A584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34A58Cu);
        ctx->pc = 0x34A588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A584u;
        // 0x34a588: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A584u, 0x34A58Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A58Cu;
label_34a58c:
    // 0x34a58c: 0xc117a02  jal         func_45E808
label_34a590:
    if (ctx->pc == 0x34A590u) {
        ctx->pc = 0x34A594u;
        goto label_34a594;
    }
    ctx->pc = 0x34A58Cu;
    SET_GPR_U32(ctx, 31, 0x34A594u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34A58Cu, 0x34A594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A594u;
label_34a594:
    // 0x34a594: 0xc117170  jal         func_45C5C0
label_34a598:
    if (ctx->pc == 0x34A598u) {
        ctx->pc = 0x34A598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A594u;
        // 0x34a598: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A59Cu;
        goto label_34a59c;
    }
    ctx->pc = 0x34A594u;
    SET_GPR_U32(ctx, 31, 0x34A59Cu);
    ctx->pc = 0x34A598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A594u;
    // 0x34a598: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34A594u, 0x34A59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A59Cu;
label_34a59c:
    // 0x34a59c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34a59cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34a5a0:
    // 0x34a5a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34a5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a5a4:
    // 0x34a5a4: 0x240400ac  addiu       $a0, $zero, 0xAC
    ctx->pc = 0x34a5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
label_34a5a8:
    // 0x34a5a8: 0xc115ce6  jal         func_457398
label_34a5ac:
    if (ctx->pc == 0x34A5ACu) {
        ctx->pc = 0x34A5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A5A8u;
        // 0x34a5ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A5B0u;
        goto label_34a5b0;
    }
    ctx->pc = 0x34A5A8u;
    SET_GPR_U32(ctx, 31, 0x34A5B0u);
    ctx->pc = 0x34A5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A5A8u;
    // 0x34a5ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34A5A8u, 0x34A5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A5B0u;
label_34a5b0:
    // 0x34a5b0: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x34a5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_34a5b4:
    // 0x34a5b4: 0x8fa60690  lw          $a2, 0x690($sp)
    ctx->pc = 0x34a5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1680)));
label_34a5b8:
    // 0x34a5b8: 0x2652818  mult        $a1, $s3, $a1
    ctx->pc = 0x34a5b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_34a5bc:
    // 0x34a5bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x34a5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34a5c0:
    // 0x34a5c0: 0x24a5020c  addiu       $a1, $a1, 0x20C
    ctx->pc = 0x34a5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 524));
label_34a5c4:
    // 0x34a5c4: 0xc11928e  jal         func_464A38
label_34a5c8:
    if (ctx->pc == 0x34A5C8u) {
        ctx->pc = 0x34A5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A5C4u;
        // 0x34a5c8: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A5CCu;
        goto label_34a5cc;
    }
    ctx->pc = 0x34A5C4u;
    SET_GPR_U32(ctx, 31, 0x34A5CCu);
    ctx->pc = 0x34A5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A5C4u;
    // 0x34a5c8: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464A38u, 0x34A5C4u, 0x34A5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A5CCu;
label_34a5cc:
    // 0x34a5cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34a5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34a5d0:
    // 0x34a5d0: 0xc117a4c  jal         func_45E930
label_34a5d4:
    if (ctx->pc == 0x34A5D4u) {
        ctx->pc = 0x34A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A5D0u;
        // 0x34a5d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A5D8u;
        goto label_34a5d8;
    }
    ctx->pc = 0x34A5D0u;
    SET_GPR_U32(ctx, 31, 0x34A5D8u);
    ctx->pc = 0x34A5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A5D0u;
    // 0x34a5d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34A5D0u, 0x34A5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A5D8u;
label_34a5d8:
    // 0x34a5d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34a5d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34a5dc:
    // 0x34a5dc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x34a5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_34a5e0:
    // 0x34a5e0: 0xc116f22  jal         func_45BC88
label_34a5e4:
    if (ctx->pc == 0x34A5E4u) {
        ctx->pc = 0x34A5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A5E0u;
        // 0x34a5e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A5E8u;
        goto label_34a5e8;
    }
    ctx->pc = 0x34A5E0u;
    SET_GPR_U32(ctx, 31, 0x34A5E8u);
    ctx->pc = 0x34A5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A5E0u;
    // 0x34a5e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x34A5E0u, 0x34A5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A5E8u;
label_34a5e8:
    // 0x34a5e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34a5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34a5ec:
    // 0x34a5ec: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34a5ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34a5f0:
    // 0x34a5f0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34a5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34a5f4:
    // 0x34a5f4: 0x40f809  jalr        $v0
label_34a5f8:
    if (ctx->pc == 0x34A5F8u) {
        ctx->pc = 0x34A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A5F4u;
        // 0x34a5f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A5FCu;
        goto label_34a5fc;
    }
    ctx->pc = 0x34A5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34A5FCu);
        ctx->pc = 0x34A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A5F4u;
        // 0x34a5f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A5F4u, 0x34A5FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A5FCu;
label_34a5fc:
    // 0x34a5fc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34a5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34a600:
    // 0x34a600: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34a600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34a604:
    // 0x34a604: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x34a604u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_34a608:
    // 0x34a608: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x34a608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_34a60c:
    // 0x34a60c: 0x40f809  jalr        $v0
label_34a610:
    if (ctx->pc == 0x34A610u) {
        ctx->pc = 0x34A610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A60Cu;
        // 0x34a610: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A614u;
        goto label_34a614;
    }
    ctx->pc = 0x34A60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34A614u);
        ctx->pc = 0x34A610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A60Cu;
        // 0x34a610: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A60Cu, 0x34A614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A614u;
label_34a614:
    // 0x34a614: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_34a618:
    if (ctx->pc == 0x34A618u) {
        ctx->pc = 0x34A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A614u;
        // 0x34a618: 0x8fa40690  lw          $a0, 0x690($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1680)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A61Cu;
        goto label_34a61c;
    }
    ctx->pc = 0x34A614u;
    {
        const bool branch_taken_0x34a614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A614u;
        // 0x34a618: 0x8fa40690  lw          $a0, 0x690($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a614) {
            ctx->pc = 0x34A628u;
            goto label_34a628;
        }
    }
    ctx->pc = 0x34A61Cu;
label_34a61c:
    // 0x34a61c: 0x52c00002  beql        $s6, $zero, . + 4 + (0x2 << 2)
label_34a620:
    if (ctx->pc == 0x34A620u) {
        ctx->pc = 0x34A620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A61Cu;
        // 0x34a620: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A624u;
        goto label_34a624;
    }
    ctx->pc = 0x34A61Cu;
    {
        const bool branch_taken_0x34a61c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a61c) {
            ctx->pc = 0x34A620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A61Cu;
            // 0x34a620: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A628u;
            goto label_34a628;
        }
    }
    ctx->pc = 0x34A624u;
label_34a624:
    // 0x34a624: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x34a624u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34a628:
    // 0x34a628: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_34a62c:
    if (ctx->pc == 0x34A62Cu) {
        ctx->pc = 0x34A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A628u;
        // 0x34a62c: 0x8e220204  lw          $v0, 0x204($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 516)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A630u;
        goto label_34a630;
    }
    ctx->pc = 0x34A628u;
    {
        const bool branch_taken_0x34a628 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a628) {
            ctx->pc = 0x34A62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A628u;
            // 0x34a62c: 0x8e220204  lw          $v0, 0x204($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 516)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A63Cu;
            goto label_34a63c;
        }
    }
    ctx->pc = 0x34A630u;
label_34a630:
    // 0x34a630: 0xc115d3c  jal         func_4574F0
label_34a634:
    if (ctx->pc == 0x34A634u) {
        ctx->pc = 0x34A638u;
        goto label_34a638;
    }
    ctx->pc = 0x34A630u;
    SET_GPR_U32(ctx, 31, 0x34A638u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x34A630u, 0x34A638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A638u;
label_34a638:
    // 0x34a638: 0x8e220204  lw          $v0, 0x204($s1)
    ctx->pc = 0x34a638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 516)));
label_34a63c:
    // 0x34a63c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x34a63cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_34a640:
    // 0x34a640: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x34a640u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_34a644:
    // 0x34a644: 0x1440ffa8  bnez        $v0, . + 4 + (-0x58 << 2)
label_34a648:
    if (ctx->pc == 0x34A648u) {
        ctx->pc = 0x34A64Cu;
        goto label_34a64c;
    }
    ctx->pc = 0x34A644u;
    {
        const bool branch_taken_0x34a644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a644) {
            ctx->pc = 0x34A4E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34a4e8;
        }
    }
    ctx->pc = 0x34A64Cu;
label_34a64c:
    // 0x34a64c: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
label_34a650:
    if (ctx->pc == 0x34A650u) {
        ctx->pc = 0x34A654u;
        goto label_34a654;
    }
    ctx->pc = 0x34A64Cu;
    {
        const bool branch_taken_0x34a64c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a64c) {
            ctx->pc = 0x34A65Cu;
            goto label_34a65c;
        }
    }
    ctx->pc = 0x34A654u;
label_34a654:
    // 0x34a654: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
label_34a658:
    if (ctx->pc == 0x34A658u) {
        ctx->pc = 0x34A65Cu;
        goto label_34a65c;
    }
    ctx->pc = 0x34A654u;
    {
        const bool branch_taken_0x34a654 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a654) {
            ctx->pc = 0x34A664u;
            goto label_34a664;
        }
    }
    ctx->pc = 0x34A65Cu;
label_34a65c:
    // 0x34a65c: 0x12e00009  beqz        $s7, . + 4 + (0x9 << 2)
label_34a660:
    if (ctx->pc == 0x34A660u) {
        ctx->pc = 0x34A664u;
        goto label_34a664;
    }
    ctx->pc = 0x34A65Cu;
    {
        const bool branch_taken_0x34a65c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a65c) {
            ctx->pc = 0x34A684u;
            goto label_34a684;
        }
    }
    ctx->pc = 0x34A664u;
label_34a664:
    // 0x34a664: 0xc1171a0  jal         func_45C680
label_34a668:
    if (ctx->pc == 0x34A668u) {
        ctx->pc = 0x34A66Cu;
        goto label_34a66c;
    }
    ctx->pc = 0x34A664u;
    SET_GPR_U32(ctx, 31, 0x34A66Cu);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x34A664u, 0x34A66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A66Cu;
label_34a66c:
    // 0x34a66c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34a66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34a670:
    // 0x34a670: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x34a670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34a674:
    // 0x34a674: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x34a674u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_34a678:
    // 0x34a678: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x34a678u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34a67c:
    // 0x34a67c: 0xc0f809  jalr        $a2
label_34a680:
    if (ctx->pc == 0x34A680u) {
        ctx->pc = 0x34A680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A67Cu;
        // 0x34a680: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A684u;
        goto label_34a684;
    }
    ctx->pc = 0x34A67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x34A684u);
        ctx->pc = 0x34A680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A67Cu;
        // 0x34a680: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A67Cu, 0x34A684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A684u;
label_34a684:
    // 0x34a684: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_34a688:
    if (ctx->pc == 0x34A688u) {
        ctx->pc = 0x34A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A684u;
        // 0x34a688: 0x8fa406a4  lw          $a0, 0x6A4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1700)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A68Cu;
        goto label_34a68c;
    }
    ctx->pc = 0x34A684u;
    {
        const bool branch_taken_0x34a684 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A684u;
        // 0x34a688: 0x8fa406a4  lw          $a0, 0x6A4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1700)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a684) {
            ctx->pc = 0x34A69Cu;
            goto label_34a69c;
        }
    }
    ctx->pc = 0x34A68Cu;
label_34a68c:
    // 0x34a68c: 0xc0d3154  jal         func_34C550
label_34a690:
    if (ctx->pc == 0x34A690u) {
        ctx->pc = 0x34A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A68Cu;
        // 0x34a690: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A694u;
        goto label_34a694;
    }
    ctx->pc = 0x34A68Cu;
    SET_GPR_U32(ctx, 31, 0x34A694u);
    ctx->pc = 0x34A690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A68Cu;
    // 0x34a690: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C550u, 0x34A68Cu, 0x34A694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A694u;
label_34a694:
    // 0x34a694: 0x10000006  b           . + 4 + (0x6 << 2)
label_34a698:
    if (ctx->pc == 0x34A698u) {
        ctx->pc = 0x34A698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A694u;
        // 0x34a698: 0x8fa406a8  lw          $a0, 0x6A8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A69Cu;
        goto label_34a69c;
    }
    ctx->pc = 0x34A694u;
    {
        const bool branch_taken_0x34a694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A694u;
        // 0x34a698: 0x8fa406a8  lw          $a0, 0x6A8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a694) {
            ctx->pc = 0x34A6B0u;
            goto label_34a6b0;
        }
    }
    ctx->pc = 0x34A69Cu;
label_34a69c:
    // 0x34a69c: 0x52e00004  beql        $s7, $zero, . + 4 + (0x4 << 2)
label_34a6a0:
    if (ctx->pc == 0x34A6A0u) {
        ctx->pc = 0x34A6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A69Cu;
        // 0x34a6a0: 0x8fa406a8  lw          $a0, 0x6A8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A6A4u;
        goto label_34a6a4;
    }
    ctx->pc = 0x34A69Cu;
    {
        const bool branch_taken_0x34a69c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a69c) {
            ctx->pc = 0x34A6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A69Cu;
            // 0x34a6a0: 0x8fa406a8  lw          $a0, 0x6A8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1704)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A6B0u;
            goto label_34a6b0;
        }
    }
    ctx->pc = 0x34A6A4u;
label_34a6a4:
    // 0x34a6a4: 0xc0d311c  jal         func_34C470
label_34a6a8:
    if (ctx->pc == 0x34A6A8u) {
        ctx->pc = 0x34A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A6A4u;
        // 0x34a6a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A6ACu;
        goto label_34a6ac;
    }
    ctx->pc = 0x34A6A4u;
    SET_GPR_U32(ctx, 31, 0x34A6ACu);
    ctx->pc = 0x34A6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A6A4u;
    // 0x34a6a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C470u, 0x34A6A4u, 0x34A6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A6ACu;
label_34a6ac:
    // 0x34a6ac: 0x8fa406a8  lw          $a0, 0x6A8($sp)
    ctx->pc = 0x34a6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1704)));
label_34a6b0:
    // 0x34a6b0: 0xc11608c  jal         func_458230
label_34a6b4:
    if (ctx->pc == 0x34A6B4u) {
        ctx->pc = 0x34A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A6B0u;
        // 0x34a6b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A6B8u;
        goto label_34a6b8;
    }
    ctx->pc = 0x34A6B0u;
    SET_GPR_U32(ctx, 31, 0x34A6B8u);
    ctx->pc = 0x34A6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A6B0u;
    // 0x34a6b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34A6B0u, 0x34A6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A6B8u;
label_34a6b8:
    // 0x34a6b8: 0x8fa206a0  lw          $v0, 0x6A0($sp)
    ctx->pc = 0x34a6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1696)));
label_34a6bc:
    // 0x34a6bc: 0x7bb00740  lq          $s0, 0x740($sp)
    ctx->pc = 0x34a6bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1856)));
label_34a6c0:
    // 0x34a6c0: 0x7bb10730  lq          $s1, 0x730($sp)
    ctx->pc = 0x34a6c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1840)));
label_34a6c4:
    // 0x34a6c4: 0x7bb20720  lq          $s2, 0x720($sp)
    ctx->pc = 0x34a6c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1824)));
label_34a6c8:
    // 0x34a6c8: 0x7bb30710  lq          $s3, 0x710($sp)
    ctx->pc = 0x34a6c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1808)));
label_34a6cc:
    // 0x34a6cc: 0x7bb40700  lq          $s4, 0x700($sp)
    ctx->pc = 0x34a6ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1792)));
label_34a6d0:
    // 0x34a6d0: 0x7bb506f0  lq          $s5, 0x6F0($sp)
    ctx->pc = 0x34a6d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1776)));
label_34a6d4:
    // 0x34a6d4: 0x7bb606e0  lq          $s6, 0x6E0($sp)
    ctx->pc = 0x34a6d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1760)));
label_34a6d8:
    // 0x34a6d8: 0x7bb706d0  lq          $s7, 0x6D0($sp)
    ctx->pc = 0x34a6d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1744)));
label_34a6dc:
    // 0x34a6dc: 0x7bbe06c0  lq          $fp, 0x6C0($sp)
    ctx->pc = 0x34a6dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1728)));
label_34a6e0:
    // 0x34a6e0: 0xdfbf06b0  ld          $ra, 0x6B0($sp)
    ctx->pc = 0x34a6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1712)));
label_34a6e4:
    // 0x34a6e4: 0x3e00008  jr          $ra
label_34a6e8:
    if (ctx->pc == 0x34A6E8u) {
        ctx->pc = 0x34A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A6E4u;
        // 0x34a6e8: 0x27bd0750  addiu       $sp, $sp, 0x750 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A6ECu;
        goto label_34a6ec;
    }
    ctx->pc = 0x34A6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A6E4u;
        // 0x34a6e8: 0x27bd0750  addiu       $sp, $sp, 0x750 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1872));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A6ECu;
label_34a6ec:
    // 0x34a6ec: 0x0  nop
    ctx->pc = 0x34a6ecu;
    // NOP
}

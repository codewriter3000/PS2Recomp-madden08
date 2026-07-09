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

// Function: sub_007FC590
// Address: 0x7fc590 - 0x7fc860
void sub_007FC590_0x7fc590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FC590_0x7fc590");
#endif

    switch (ctx->pc) {
        case 0x7fc590u: goto label_7fc590;
        case 0x7fc594u: goto label_7fc594;
        case 0x7fc598u: goto label_7fc598;
        case 0x7fc59cu: goto label_7fc59c;
        case 0x7fc5a0u: goto label_7fc5a0;
        case 0x7fc5a4u: goto label_7fc5a4;
        case 0x7fc5a8u: goto label_7fc5a8;
        case 0x7fc5acu: goto label_7fc5ac;
        case 0x7fc5b0u: goto label_7fc5b0;
        case 0x7fc5b4u: goto label_7fc5b4;
        case 0x7fc5b8u: goto label_7fc5b8;
        case 0x7fc5bcu: goto label_7fc5bc;
        case 0x7fc5c0u: goto label_7fc5c0;
        case 0x7fc5c4u: goto label_7fc5c4;
        case 0x7fc5c8u: goto label_7fc5c8;
        case 0x7fc5ccu: goto label_7fc5cc;
        case 0x7fc5d0u: goto label_7fc5d0;
        case 0x7fc5d4u: goto label_7fc5d4;
        case 0x7fc5d8u: goto label_7fc5d8;
        case 0x7fc5dcu: goto label_7fc5dc;
        case 0x7fc5e0u: goto label_7fc5e0;
        case 0x7fc5e4u: goto label_7fc5e4;
        case 0x7fc5e8u: goto label_7fc5e8;
        case 0x7fc5ecu: goto label_7fc5ec;
        case 0x7fc5f0u: goto label_7fc5f0;
        case 0x7fc5f4u: goto label_7fc5f4;
        case 0x7fc5f8u: goto label_7fc5f8;
        case 0x7fc5fcu: goto label_7fc5fc;
        case 0x7fc600u: goto label_7fc600;
        case 0x7fc604u: goto label_7fc604;
        case 0x7fc608u: goto label_7fc608;
        case 0x7fc60cu: goto label_7fc60c;
        case 0x7fc610u: goto label_7fc610;
        case 0x7fc614u: goto label_7fc614;
        case 0x7fc618u: goto label_7fc618;
        case 0x7fc61cu: goto label_7fc61c;
        case 0x7fc620u: goto label_7fc620;
        case 0x7fc624u: goto label_7fc624;
        case 0x7fc628u: goto label_7fc628;
        case 0x7fc62cu: goto label_7fc62c;
        case 0x7fc630u: goto label_7fc630;
        case 0x7fc634u: goto label_7fc634;
        case 0x7fc638u: goto label_7fc638;
        case 0x7fc63cu: goto label_7fc63c;
        case 0x7fc640u: goto label_7fc640;
        case 0x7fc644u: goto label_7fc644;
        case 0x7fc648u: goto label_7fc648;
        case 0x7fc64cu: goto label_7fc64c;
        case 0x7fc650u: goto label_7fc650;
        case 0x7fc654u: goto label_7fc654;
        case 0x7fc658u: goto label_7fc658;
        case 0x7fc65cu: goto label_7fc65c;
        case 0x7fc660u: goto label_7fc660;
        case 0x7fc664u: goto label_7fc664;
        case 0x7fc668u: goto label_7fc668;
        case 0x7fc66cu: goto label_7fc66c;
        case 0x7fc670u: goto label_7fc670;
        case 0x7fc674u: goto label_7fc674;
        case 0x7fc678u: goto label_7fc678;
        case 0x7fc67cu: goto label_7fc67c;
        case 0x7fc680u: goto label_7fc680;
        case 0x7fc684u: goto label_7fc684;
        case 0x7fc688u: goto label_7fc688;
        case 0x7fc68cu: goto label_7fc68c;
        case 0x7fc690u: goto label_7fc690;
        case 0x7fc694u: goto label_7fc694;
        case 0x7fc698u: goto label_7fc698;
        case 0x7fc69cu: goto label_7fc69c;
        case 0x7fc6a0u: goto label_7fc6a0;
        case 0x7fc6a4u: goto label_7fc6a4;
        case 0x7fc6a8u: goto label_7fc6a8;
        case 0x7fc6acu: goto label_7fc6ac;
        case 0x7fc6b0u: goto label_7fc6b0;
        case 0x7fc6b4u: goto label_7fc6b4;
        case 0x7fc6b8u: goto label_7fc6b8;
        case 0x7fc6bcu: goto label_7fc6bc;
        case 0x7fc6c0u: goto label_7fc6c0;
        case 0x7fc6c4u: goto label_7fc6c4;
        case 0x7fc6c8u: goto label_7fc6c8;
        case 0x7fc6ccu: goto label_7fc6cc;
        case 0x7fc6d0u: goto label_7fc6d0;
        case 0x7fc6d4u: goto label_7fc6d4;
        case 0x7fc6d8u: goto label_7fc6d8;
        case 0x7fc6dcu: goto label_7fc6dc;
        case 0x7fc6e0u: goto label_7fc6e0;
        case 0x7fc6e4u: goto label_7fc6e4;
        case 0x7fc6e8u: goto label_7fc6e8;
        case 0x7fc6ecu: goto label_7fc6ec;
        case 0x7fc6f0u: goto label_7fc6f0;
        case 0x7fc6f4u: goto label_7fc6f4;
        case 0x7fc6f8u: goto label_7fc6f8;
        case 0x7fc6fcu: goto label_7fc6fc;
        case 0x7fc700u: goto label_7fc700;
        case 0x7fc704u: goto label_7fc704;
        case 0x7fc708u: goto label_7fc708;
        case 0x7fc70cu: goto label_7fc70c;
        case 0x7fc710u: goto label_7fc710;
        case 0x7fc714u: goto label_7fc714;
        case 0x7fc718u: goto label_7fc718;
        case 0x7fc71cu: goto label_7fc71c;
        case 0x7fc720u: goto label_7fc720;
        case 0x7fc724u: goto label_7fc724;
        case 0x7fc728u: goto label_7fc728;
        case 0x7fc72cu: goto label_7fc72c;
        case 0x7fc730u: goto label_7fc730;
        case 0x7fc734u: goto label_7fc734;
        case 0x7fc738u: goto label_7fc738;
        case 0x7fc73cu: goto label_7fc73c;
        case 0x7fc740u: goto label_7fc740;
        case 0x7fc744u: goto label_7fc744;
        case 0x7fc748u: goto label_7fc748;
        case 0x7fc74cu: goto label_7fc74c;
        case 0x7fc750u: goto label_7fc750;
        case 0x7fc754u: goto label_7fc754;
        case 0x7fc758u: goto label_7fc758;
        case 0x7fc75cu: goto label_7fc75c;
        case 0x7fc760u: goto label_7fc760;
        case 0x7fc764u: goto label_7fc764;
        case 0x7fc768u: goto label_7fc768;
        case 0x7fc76cu: goto label_7fc76c;
        case 0x7fc770u: goto label_7fc770;
        case 0x7fc774u: goto label_7fc774;
        case 0x7fc778u: goto label_7fc778;
        case 0x7fc77cu: goto label_7fc77c;
        case 0x7fc780u: goto label_7fc780;
        case 0x7fc784u: goto label_7fc784;
        case 0x7fc788u: goto label_7fc788;
        case 0x7fc78cu: goto label_7fc78c;
        case 0x7fc790u: goto label_7fc790;
        case 0x7fc794u: goto label_7fc794;
        case 0x7fc798u: goto label_7fc798;
        case 0x7fc79cu: goto label_7fc79c;
        case 0x7fc7a0u: goto label_7fc7a0;
        case 0x7fc7a4u: goto label_7fc7a4;
        case 0x7fc7a8u: goto label_7fc7a8;
        case 0x7fc7acu: goto label_7fc7ac;
        case 0x7fc7b0u: goto label_7fc7b0;
        case 0x7fc7b4u: goto label_7fc7b4;
        case 0x7fc7b8u: goto label_7fc7b8;
        case 0x7fc7bcu: goto label_7fc7bc;
        case 0x7fc7c0u: goto label_7fc7c0;
        case 0x7fc7c4u: goto label_7fc7c4;
        case 0x7fc7c8u: goto label_7fc7c8;
        case 0x7fc7ccu: goto label_7fc7cc;
        case 0x7fc7d0u: goto label_7fc7d0;
        case 0x7fc7d4u: goto label_7fc7d4;
        case 0x7fc7d8u: goto label_7fc7d8;
        case 0x7fc7dcu: goto label_7fc7dc;
        case 0x7fc7e0u: goto label_7fc7e0;
        case 0x7fc7e4u: goto label_7fc7e4;
        case 0x7fc7e8u: goto label_7fc7e8;
        case 0x7fc7ecu: goto label_7fc7ec;
        case 0x7fc7f0u: goto label_7fc7f0;
        case 0x7fc7f4u: goto label_7fc7f4;
        case 0x7fc7f8u: goto label_7fc7f8;
        case 0x7fc7fcu: goto label_7fc7fc;
        case 0x7fc800u: goto label_7fc800;
        case 0x7fc804u: goto label_7fc804;
        case 0x7fc808u: goto label_7fc808;
        case 0x7fc80cu: goto label_7fc80c;
        case 0x7fc810u: goto label_7fc810;
        case 0x7fc814u: goto label_7fc814;
        case 0x7fc818u: goto label_7fc818;
        case 0x7fc81cu: goto label_7fc81c;
        case 0x7fc820u: goto label_7fc820;
        case 0x7fc824u: goto label_7fc824;
        case 0x7fc828u: goto label_7fc828;
        case 0x7fc82cu: goto label_7fc82c;
        case 0x7fc830u: goto label_7fc830;
        case 0x7fc834u: goto label_7fc834;
        case 0x7fc838u: goto label_7fc838;
        case 0x7fc83cu: goto label_7fc83c;
        case 0x7fc840u: goto label_7fc840;
        case 0x7fc844u: goto label_7fc844;
        case 0x7fc848u: goto label_7fc848;
        case 0x7fc84cu: goto label_7fc84c;
        case 0x7fc850u: goto label_7fc850;
        case 0x7fc854u: goto label_7fc854;
        case 0x7fc858u: goto label_7fc858;
        case 0x7fc85cu: goto label_7fc85c;
        default: break;
    }

    ctx->pc = 0x7fc590u;

label_7fc590:
    // 0x7fc590: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7fc590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7fc594:
    // 0x7fc594: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x7fc594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_7fc598:
    // 0x7fc598: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7fc598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7fc59c:
    // 0x7fc59c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7fc59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7fc5a0:
    // 0x7fc5a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7fc5a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7fc5a4:
    // 0x7fc5a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7fc5a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7fc5a8:
    // 0x7fc5a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fc5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fc5ac:
    // 0x7fc5ac: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7fc5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7fc5b0:
    // 0x7fc5b0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7fc5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7fc5b4:
    // 0x7fc5b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7fc5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_7fc5b8:
    // 0x7fc5b8: 0xc1eb53a  jal         func_7AD4E8
label_7fc5bc:
    if (ctx->pc == 0x7FC5BCu) {
        ctx->pc = 0x7FC5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC5B8u;
        // 0x7fc5bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC5C0u;
        goto label_7fc5c0;
    }
    ctx->pc = 0x7FC5B8u;
    SET_GPR_U32(ctx, 31, 0x7FC5C0u);
    ctx->pc = 0x7FC5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC5B8u;
    // 0x7fc5bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7FC5B8u, 0x7FC5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC5C0u;
label_7fc5c0:
    // 0x7fc5c0: 0x8e260028  lw          $a2, 0x28($s1)
    ctx->pc = 0x7fc5c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_7fc5c4:
    // 0x7fc5c4: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x7fc5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_7fc5c8:
    // 0x7fc5c8: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x7fc5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_7fc5cc:
    // 0x7fc5cc: 0x30c50008  andi        $a1, $a2, 0x8
    ctx->pc = 0x7fc5ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
label_7fc5d0:
    // 0x7fc5d0: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x7fc5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_7fc5d4:
    // 0x7fc5d4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7fc5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_7fc5d8:
    // 0x7fc5d8: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x7fc5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
label_7fc5dc:
    // 0x7fc5dc: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x7fc5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_7fc5e0:
    // 0x7fc5e0: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_7fc5e4:
    if (ctx->pc == 0x7FC5E4u) {
        ctx->pc = 0x7FC5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC5E0u;
        // 0x7fc5e4: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC5E8u;
        goto label_7fc5e8;
    }
    ctx->pc = 0x7FC5E0u;
    {
        const bool branch_taken_0x7fc5e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC5E0u;
        // 0x7fc5e4: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc5e0) {
            ctx->pc = 0x7FC60Cu;
            goto label_7fc60c;
        }
    }
    ctx->pc = 0x7FC5E8u;
label_7fc5e8:
    // 0x7fc5e8: 0x96220042  lhu         $v0, 0x42($s1)
    ctx->pc = 0x7fc5e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
label_7fc5ec:
    // 0x7fc5ec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_7fc5f0:
    if (ctx->pc == 0x7FC5F0u) {
        ctx->pc = 0x7FC5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC5ECu;
        // 0x7fc5f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC5F4u;
        goto label_7fc5f4;
    }
    ctx->pc = 0x7FC5ECu;
    {
        const bool branch_taken_0x7fc5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC5ECu;
        // 0x7fc5f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc5ec) {
            ctx->pc = 0x7FC610u;
            goto label_7fc610;
        }
    }
    ctx->pc = 0x7FC5F4u;
label_7fc5f4:
    // 0x7fc5f4: 0x96230040  lhu         $v1, 0x40($s1)
    ctx->pc = 0x7fc5f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
label_7fc5f8:
    // 0x7fc5f8: 0x34c20010  ori         $v0, $a2, 0x10
    ctx->pc = 0x7fc5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
label_7fc5fc:
    // 0x7fc5fc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7fc5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7fc600:
    // 0x7fc600: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7fc600u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fc604:
    // 0x7fc604: 0x10000009  b           . + 4 + (0x9 << 2)
label_7fc608:
    if (ctx->pc == 0x7FC608u) {
        ctx->pc = 0x7FC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC604u;
        // 0x7fc608: 0xa7a30010  sh          $v1, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC60Cu;
        goto label_7fc60c;
    }
    ctx->pc = 0x7FC604u;
    {
        const bool branch_taken_0x7fc604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC604u;
        // 0x7fc608: 0xa7a30010  sh          $v1, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc604) {
            ctx->pc = 0x7FC62Cu;
            goto label_7fc62c;
        }
    }
    ctx->pc = 0x7FC60Cu;
label_7fc60c:
    // 0x7fc60c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7fc60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7fc610:
    // 0x7fc610: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7fc610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_7fc614:
    // 0x7fc614: 0x96240042  lhu         $a0, 0x42($s1)
    ctx->pc = 0x7fc614u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
label_7fc618:
    // 0x7fc618: 0x3463ffef  ori         $v1, $v1, 0xFFEF
    ctx->pc = 0x7fc618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65519);
label_7fc61c:
    // 0x7fc61c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7fc61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_7fc620:
    // 0x7fc620: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7fc620u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7fc624:
    // 0x7fc624: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7fc624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7fc628:
    // 0x7fc628: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x7fc628u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
label_7fc62c:
    // 0x7fc62c: 0x96220044  lhu         $v0, 0x44($s1)
    ctx->pc = 0x7fc62cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
label_7fc630:
    // 0x7fc630: 0x96230046  lhu         $v1, 0x46($s1)
    ctx->pc = 0x7fc630u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
label_7fc634:
    // 0x7fc634: 0x96240048  lhu         $a0, 0x48($s1)
    ctx->pc = 0x7fc634u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 72)));
label_7fc638:
    // 0x7fc638: 0x9225004a  lbu         $a1, 0x4A($s1)
    ctx->pc = 0x7fc638u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
label_7fc63c:
    // 0x7fc63c: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x7fc63cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7fc640:
    // 0x7fc640: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x7fc640u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
label_7fc644:
    // 0x7fc644: 0xa7a30014  sh          $v1, 0x14($sp)
    ctx->pc = 0x7fc644u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 3));
label_7fc648:
    // 0x7fc648: 0xa7a40016  sh          $a0, 0x16($sp)
    ctx->pc = 0x7fc648u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 4));
label_7fc64c:
    // 0x7fc64c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x7fc64cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
label_7fc650:
    // 0x7fc650: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_7fc654:
    if (ctx->pc == 0x7FC654u) {
        ctx->pc = 0x7FC654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC650u;
        // 0x7fc654: 0xa3a00019  sb          $zero, 0x19($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC658u;
        goto label_7fc658;
    }
    ctx->pc = 0x7FC650u;
    {
        const bool branch_taken_0x7fc650 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC650u;
        // 0x7fc654: 0xa3a00019  sb          $zero, 0x19($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc650) {
            ctx->pc = 0x7FC680u;
            goto label_7fc680;
        }
    }
    ctx->pc = 0x7FC658u;
label_7fc658:
    // 0x7fc658: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x7fc658u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
label_7fc65c:
    // 0x7fc65c: 0x0  nop
    ctx->pc = 0x7fc65cu;
    // NOP
label_7fc660:
    // 0x7fc660: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_7fc664:
    if (ctx->pc == 0x7FC664u) {
        ctx->pc = 0x7FC664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC660u;
        // 0x7fc664: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC668u;
        goto label_7fc668;
    }
    ctx->pc = 0x7FC660u;
    {
        const bool branch_taken_0x7fc660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fc660) {
            ctx->pc = 0x7FC664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC660u;
            // 0x7fc664: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC678u;
            goto label_7fc678;
        }
    }
    ctx->pc = 0x7FC668u;
label_7fc668:
    // 0x7fc668: 0x93a20019  lbu         $v0, 0x19($sp)
    ctx->pc = 0x7fc668u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 25)));
label_7fc66c:
    // 0x7fc66c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7fc66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7fc670:
    // 0x7fc670: 0xa3a20019  sb          $v0, 0x19($sp)
    ctx->pc = 0x7fc670u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 2));
label_7fc674:
    // 0x7fc674: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x7fc674u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7fc678:
    // 0x7fc678: 0x5600fff9  bnel        $s0, $zero, . + 4 + (-0x7 << 2)
label_7fc67c:
    if (ctx->pc == 0x7FC67Cu) {
        ctx->pc = 0x7FC67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC678u;
        // 0x7fc67c: 0x92020033  lbu         $v0, 0x33($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC680u;
        goto label_7fc680;
    }
    ctx->pc = 0x7FC678u;
    {
        const bool branch_taken_0x7fc678 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fc678) {
            ctx->pc = 0x7FC67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC678u;
            // 0x7fc67c: 0x92020033  lbu         $v0, 0x33($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fc660;
        }
    }
    ctx->pc = 0x7FC680u;
label_7fc680:
    // 0x7fc680: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fc680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7fc684:
    // 0x7fc684: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7fc684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7fc688:
    // 0x7fc688: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7fc688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7fc68c:
    // 0x7fc68c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7fc68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fc690:
    // 0x7fc690: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x7fc690u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_7fc694:
    // 0x7fc694: 0xc1fec36  jal         func_7FB0D8
label_7fc698:
    if (ctx->pc == 0x7FC698u) {
        ctx->pc = 0x7FC698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC694u;
        // 0x7fc698: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC69Cu;
        goto label_7fc69c;
    }
    ctx->pc = 0x7FC694u;
    SET_GPR_U32(ctx, 31, 0x7FC69Cu);
    ctx->pc = 0x7FC698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC694u;
    // 0x7fc698: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB0D8u, 0x7FC694u, 0x7FC69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC69Cu;
label_7fc69c:
    // 0x7fc69c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fc69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc6a0:
    // 0x7fc6a0: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
label_7fc6a4:
    if (ctx->pc == 0x7FC6A4u) {
        ctx->pc = 0x7FC6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC6A0u;
        // 0x7fc6a4: 0x26450004  addiu       $a1, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC6A8u;
        goto label_7fc6a8;
    }
    ctx->pc = 0x7FC6A0u;
    {
        const bool branch_taken_0x7fc6a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC6A0u;
        // 0x7fc6a4: 0x26450004  addiu       $a1, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc6a0) {
            ctx->pc = 0x7FC6E8u;
            goto label_7fc6e8;
        }
    }
    ctx->pc = 0x7FC6A8u;
label_7fc6a8:
    // 0x7fc6a8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x7fc6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7fc6ac:
    // 0x7fc6ac: 0x2644001c  addiu       $a0, $s2, 0x1C
    ctx->pc = 0x7fc6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_7fc6b0:
    // 0x7fc6b0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7fc6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fc6b4:
    // 0x7fc6b4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7fc6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7fc6b8:
    // 0x7fc6b8: 0x40f809  jalr        $v0
label_7fc6bc:
    if (ctx->pc == 0x7FC6BCu) {
        ctx->pc = 0x7FC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC6B8u;
        // 0x7fc6bc: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC6C0u;
        goto label_7fc6c0;
    }
    ctx->pc = 0x7FC6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FC6C0u);
        ctx->pc = 0x7FC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC6B8u;
        // 0x7fc6bc: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FC6B8u, 0x7FC6C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FC6C0u;
label_7fc6c0:
    // 0x7fc6c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fc6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc6c4:
    // 0x7fc6c4: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_7fc6c8:
    if (ctx->pc == 0x7FC6C8u) {
        ctx->pc = 0x7FC6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC6C4u;
        // 0x7fc6c8: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC6CCu;
        goto label_7fc6cc;
    }
    ctx->pc = 0x7FC6C4u;
    {
        const bool branch_taken_0x7fc6c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC6C4u;
        // 0x7fc6c8: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc6c4) {
            ctx->pc = 0x7FC6E8u;
            goto label_7fc6e8;
        }
    }
    ctx->pc = 0x7FC6CCu;
label_7fc6cc:
    // 0x7fc6cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7fc6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fc6d0:
    // 0x7fc6d0: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
label_7fc6d4:
    if (ctx->pc == 0x7FC6D4u) {
        ctx->pc = 0x7FC6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC6D0u;
        // 0x7fc6d4: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC6D8u;
        goto label_7fc6d8;
    }
    ctx->pc = 0x7FC6D0u;
    {
        const bool branch_taken_0x7fc6d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7fc6d0) {
            ctx->pc = 0x7FC6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC6D0u;
            // 0x7fc6d4: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC6E0u;
            goto label_7fc6e0;
        }
    }
    ctx->pc = 0x7FC6D8u;
label_7fc6d8:
    // 0x7fc6d8: 0x10000003  b           . + 4 + (0x3 << 2)
label_7fc6dc:
    if (ctx->pc == 0x7FC6DCu) {
        ctx->pc = 0x7FC6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC6D8u;
        // 0x7fc6dc: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC6E0u;
        goto label_7fc6e0;
    }
    ctx->pc = 0x7FC6D8u;
    {
        const bool branch_taken_0x7fc6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC6D8u;
        // 0x7fc6dc: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc6d8) {
            ctx->pc = 0x7FC6E8u;
            goto label_7fc6e8;
        }
    }
    ctx->pc = 0x7FC6E0u;
label_7fc6e0:
    // 0x7fc6e0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7fc6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7fc6e4:
    // 0x7fc6e4: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x7fc6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
label_7fc6e8:
    // 0x7fc6e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fc6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7fc6ec:
    // 0x7fc6ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7fc6ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7fc6f0:
    // 0x7fc6f0: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_7fc6f4:
    if (ctx->pc == 0x7FC6F4u) {
        ctx->pc = 0x7FC6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC6F0u;
        // 0x7fc6f4: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC6F8u;
        goto label_7fc6f8;
    }
    ctx->pc = 0x7FC6F0u;
    {
        const bool branch_taken_0x7fc6f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC6F0u;
        // 0x7fc6f4: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc6f0) {
            ctx->pc = 0x7FC710u;
            goto label_7fc710;
        }
    }
    ctx->pc = 0x7FC6F8u;
label_7fc6f8:
    // 0x7fc6f8: 0x9226004a  lbu         $a2, 0x4A($s1)
    ctx->pc = 0x7fc6f8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
label_7fc6fc:
    // 0x7fc6fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7fc6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7fc700:
    // 0x7fc700: 0x2625004c  addiu       $a1, $s1, 0x4C
    ctx->pc = 0x7fc700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
label_7fc704:
    // 0x7fc704: 0xc1fec36  jal         func_7FB0D8
label_7fc708:
    if (ctx->pc == 0x7FC708u) {
        ctx->pc = 0x7FC708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC704u;
        // 0x7fc708: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC70Cu;
        goto label_7fc70c;
    }
    ctx->pc = 0x7FC704u;
    SET_GPR_U32(ctx, 31, 0x7FC70Cu);
    ctx->pc = 0x7FC708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC704u;
    // 0x7fc708: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB0D8u, 0x7FC704u, 0x7FC70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC70Cu;
label_7fc70c:
    // 0x7fc70c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fc70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc710:
    // 0x7fc710: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7fc710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7fc714:
    // 0x7fc714: 0x1662000d  bne         $s3, $v0, . + 4 + (0xD << 2)
label_7fc718:
    if (ctx->pc == 0x7FC718u) {
        ctx->pc = 0x7FC71Cu;
        goto label_7fc71c;
    }
    ctx->pc = 0x7FC714u;
    {
        const bool branch_taken_0x7fc714 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fc714) {
            ctx->pc = 0x7FC74Cu;
            goto label_7fc74c;
        }
    }
    ctx->pc = 0x7FC71Cu;
label_7fc71c:
    // 0x7fc71c: 0x14800048  bnez        $a0, . + 4 + (0x48 << 2)
label_7fc720:
    if (ctx->pc == 0x7FC720u) {
        ctx->pc = 0x7FC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC71Cu;
        // 0x7fc720: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC724u;
        goto label_7fc724;
    }
    ctx->pc = 0x7FC71Cu;
    {
        const bool branch_taken_0x7fc71c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC71Cu;
        // 0x7fc720: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc71c) {
            ctx->pc = 0x7FC840u;
            goto label_7fc840;
        }
    }
    ctx->pc = 0x7FC724u;
label_7fc724:
    // 0x7fc724: 0x96220042  lhu         $v0, 0x42($s1)
    ctx->pc = 0x7fc724u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
label_7fc728:
    // 0x7fc728: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7fc72c:
    if (ctx->pc == 0x7FC72Cu) {
        ctx->pc = 0x7FC730u;
        goto label_7fc730;
    }
    ctx->pc = 0x7FC728u;
    {
        const bool branch_taken_0x7fc728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fc728) {
            ctx->pc = 0x7FC74Cu;
            goto label_7fc74c;
        }
    }
    ctx->pc = 0x7FC730u;
label_7fc730:
    // 0x7fc730: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x7fc730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_7fc734:
    // 0x7fc734: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7fc734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7fc738:
    // 0x7fc738: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x7fc738u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_7fc73c:
    // 0x7fc73c: 0x3012  mflo        $a2
    ctx->pc = 0x7fc73cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_7fc740:
    // 0x7fc740: 0xc1fec36  jal         func_7FB0D8
label_7fc744:
    if (ctx->pc == 0x7FC744u) {
        ctx->pc = 0x7FC744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC740u;
        // 0x7fc744: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC748u;
        goto label_7fc748;
    }
    ctx->pc = 0x7FC740u;
    SET_GPR_U32(ctx, 31, 0x7FC748u);
    ctx->pc = 0x7FC744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC740u;
    // 0x7fc744: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB0D8u, 0x7FC740u, 0x7FC748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC748u;
label_7fc748:
    // 0x7fc748: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fc748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc74c:
    // 0x7fc74c: 0x1480003c  bnez        $a0, . + 4 + (0x3C << 2)
label_7fc750:
    if (ctx->pc == 0x7FC750u) {
        ctx->pc = 0x7FC750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC74Cu;
        // 0x7fc750: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC754u;
        goto label_7fc754;
    }
    ctx->pc = 0x7FC74Cu;
    {
        const bool branch_taken_0x7fc74c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC74Cu;
        // 0x7fc750: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc74c) {
            ctx->pc = 0x7FC840u;
            goto label_7fc840;
        }
    }
    ctx->pc = 0x7FC754u;
label_7fc754:
    // 0x7fc754: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x7fc754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_7fc758:
    // 0x7fc758: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x7fc758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
label_7fc75c:
    // 0x7fc75c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_7fc760:
    if (ctx->pc == 0x7FC760u) {
        ctx->pc = 0x7FC764u;
        goto label_7fc764;
    }
    ctx->pc = 0x7FC75Cu;
    {
        const bool branch_taken_0x7fc75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fc75c) {
            ctx->pc = 0x7FC7B0u;
            goto label_7fc7b0;
        }
    }
    ctx->pc = 0x7FC764u;
label_7fc764:
    // 0x7fc764: 0x8e26002c  lw          $a2, 0x2C($s1)
    ctx->pc = 0x7fc764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_7fc768:
    // 0x7fc768: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
label_7fc76c:
    if (ctx->pc == 0x7FC76Cu) {
        ctx->pc = 0x7FC770u;
        goto label_7fc770;
    }
    ctx->pc = 0x7FC768u;
    {
        const bool branch_taken_0x7fc768 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fc768) {
            ctx->pc = 0x7FC7B0u;
            goto label_7fc7b0;
        }
    }
    ctx->pc = 0x7FC770u;
label_7fc770:
    // 0x7fc770: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x7fc770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7fc774:
    // 0x7fc774: 0xc1fec36  jal         func_7FB0D8
label_7fc778:
    if (ctx->pc == 0x7FC778u) {
        ctx->pc = 0x7FC778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC774u;
        // 0x7fc778: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC77Cu;
        goto label_7fc77c;
    }
    ctx->pc = 0x7FC774u;
    SET_GPR_U32(ctx, 31, 0x7FC77Cu);
    ctx->pc = 0x7FC778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC774u;
    // 0x7fc778: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB0D8u, 0x7FC774u, 0x7FC77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC77Cu;
label_7fc77c:
    // 0x7fc77c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fc77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc780:
    // 0x7fc780: 0x1480002f  bnez        $a0, . + 4 + (0x2F << 2)
label_7fc784:
    if (ctx->pc == 0x7FC784u) {
        ctx->pc = 0x7FC784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC780u;
        // 0x7fc784: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC788u;
        goto label_7fc788;
    }
    ctx->pc = 0x7FC780u;
    {
        const bool branch_taken_0x7fc780 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC780u;
        // 0x7fc784: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc780) {
            ctx->pc = 0x7FC840u;
            goto label_7fc840;
        }
    }
    ctx->pc = 0x7FC788u;
label_7fc788:
    // 0x7fc788: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x7fc788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_7fc78c:
    // 0x7fc78c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x7fc78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_7fc790:
    // 0x7fc790: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7fc794:
    if (ctx->pc == 0x7FC794u) {
        ctx->pc = 0x7FC794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC790u;
        // 0x7fc794: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC798u;
        goto label_7fc798;
    }
    ctx->pc = 0x7FC790u;
    {
        const bool branch_taken_0x7fc790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC790u;
        // 0x7fc794: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc790) {
            ctx->pc = 0x7FC7B0u;
            goto label_7fc7b0;
        }
    }
    ctx->pc = 0x7FC798u;
label_7fc798:
    // 0x7fc798: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7fc798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7fc79c:
    // 0x7fc79c: 0xffa00020  sd          $zero, 0x20($sp)
    ctx->pc = 0x7fc79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 0));
label_7fc7a0:
    // 0x7fc7a0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x7fc7a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_7fc7a4:
    // 0x7fc7a4: 0xc1fec36  jal         func_7FB0D8
label_7fc7a8:
    if (ctx->pc == 0x7FC7A8u) {
        ctx->pc = 0x7FC7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC7A4u;
        // 0x7fc7a8: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC7ACu;
        goto label_7fc7ac;
    }
    ctx->pc = 0x7FC7A4u;
    SET_GPR_U32(ctx, 31, 0x7FC7ACu);
    ctx->pc = 0x7FC7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC7A4u;
    // 0x7fc7a8: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB0D8u, 0x7FC7A4u, 0x7FC7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC7ACu;
label_7fc7ac:
    // 0x7fc7ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fc7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc7b0:
    // 0x7fc7b0: 0x14800023  bnez        $a0, . + 4 + (0x23 << 2)
label_7fc7b4:
    if (ctx->pc == 0x7FC7B4u) {
        ctx->pc = 0x7FC7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC7B0u;
        // 0x7fc7b4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC7B8u;
        goto label_7fc7b8;
    }
    ctx->pc = 0x7FC7B0u;
    {
        const bool branch_taken_0x7fc7b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC7B0u;
        // 0x7fc7b4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc7b0) {
            ctx->pc = 0x7FC840u;
            goto label_7fc840;
        }
    }
    ctx->pc = 0x7FC7B8u;
label_7fc7b8:
    // 0x7fc7b8: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x7fc7b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7fc7bc:
    // 0x7fc7bc: 0x0  nop
    ctx->pc = 0x7fc7bcu;
    // NOP
label_7fc7c0:
    // 0x7fc7c0: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
label_7fc7c4:
    if (ctx->pc == 0x7FC7C4u) {
        ctx->pc = 0x7FC7C8u;
        goto label_7fc7c8;
    }
    ctx->pc = 0x7FC7C0u;
    {
        const bool branch_taken_0x7fc7c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fc7c0) {
            ctx->pc = 0x7FC7ECu;
            goto label_7fc7ec;
        }
    }
    ctx->pc = 0x7FC7C8u;
label_7fc7c8:
    // 0x7fc7c8: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x7fc7c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
label_7fc7cc:
    // 0x7fc7cc: 0x5440fffc  bnel        $v0, $zero, . + 4 + (-0x4 << 2)
label_7fc7d0:
    if (ctx->pc == 0x7FC7D0u) {
        ctx->pc = 0x7FC7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC7CCu;
        // 0x7fc7d0: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC7D4u;
        goto label_7fc7d4;
    }
    ctx->pc = 0x7FC7CCu;
    {
        const bool branch_taken_0x7fc7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fc7cc) {
            ctx->pc = 0x7FC7D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC7CCu;
            // 0x7fc7d0: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC7C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fc7c0;
        }
    }
    ctx->pc = 0x7FC7D4u;
label_7fc7d4:
    // 0x7fc7d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7fc7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7fc7d8:
    // 0x7fc7d8: 0xc1ff122  jal         func_7FC488
label_7fc7dc:
    if (ctx->pc == 0x7FC7DCu) {
        ctx->pc = 0x7FC7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC7D8u;
        // 0x7fc7dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC7E0u;
        goto label_7fc7e0;
    }
    ctx->pc = 0x7FC7D8u;
    SET_GPR_U32(ctx, 31, 0x7FC7E0u);
    ctx->pc = 0x7FC7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FC7D8u;
    // 0x7fc7dc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FC488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FC488u, 0x7FC7D8u, 0x7FC7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FC7E0u;
label_7fc7e0:
    // 0x7fc7e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fc7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc7e4:
    // 0x7fc7e4: 0x5080fff6  beql        $a0, $zero, . + 4 + (-0xA << 2)
label_7fc7e8:
    if (ctx->pc == 0x7FC7E8u) {
        ctx->pc = 0x7FC7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC7E4u;
        // 0x7fc7e8: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC7ECu;
        goto label_7fc7ec;
    }
    ctx->pc = 0x7FC7E4u;
    {
        const bool branch_taken_0x7fc7e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fc7e4) {
            ctx->pc = 0x7FC7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC7E4u;
            // 0x7fc7e8: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC7C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fc7c0;
        }
    }
    ctx->pc = 0x7FC7ECu;
label_7fc7ec:
    // 0x7fc7ec: 0x54800014  bnel        $a0, $zero, . + 4 + (0x14 << 2)
label_7fc7f0:
    if (ctx->pc == 0x7FC7F0u) {
        ctx->pc = 0x7FC7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC7ECu;
        // 0x7fc7f0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC7F4u;
        goto label_7fc7f4;
    }
    ctx->pc = 0x7FC7ECu;
    {
        const bool branch_taken_0x7fc7ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fc7ec) {
            ctx->pc = 0x7FC7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC7ECu;
            // 0x7fc7f0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC840u;
            goto label_7fc840;
        }
    }
    ctx->pc = 0x7FC7F4u;
label_7fc7f4:
    // 0x7fc7f4: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x7fc7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7fc7f8:
    // 0x7fc7f8: 0x2644001c  addiu       $a0, $s2, 0x1C
    ctx->pc = 0x7fc7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_7fc7fc:
    // 0x7fc7fc: 0x26450004  addiu       $a1, $s2, 0x4
    ctx->pc = 0x7fc7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_7fc800:
    // 0x7fc800: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7fc800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fc804:
    // 0x7fc804: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7fc804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7fc808:
    // 0x7fc808: 0x40f809  jalr        $v0
label_7fc80c:
    if (ctx->pc == 0x7FC80Cu) {
        ctx->pc = 0x7FC80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC808u;
        // 0x7fc80c: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC810u;
        goto label_7fc810;
    }
    ctx->pc = 0x7FC808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FC810u);
        ctx->pc = 0x7FC80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC808u;
        // 0x7fc80c: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FC808u, 0x7FC810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FC810u;
label_7fc810:
    // 0x7fc810: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7fc810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fc814:
    // 0x7fc814: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
label_7fc818:
    if (ctx->pc == 0x7FC818u) {
        ctx->pc = 0x7FC818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC814u;
        // 0x7fc818: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC81Cu;
        goto label_7fc81c;
    }
    ctx->pc = 0x7FC814u;
    {
        const bool branch_taken_0x7fc814 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FC818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC814u;
        // 0x7fc818: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc814) {
            ctx->pc = 0x7FC840u;
            goto label_7fc840;
        }
    }
    ctx->pc = 0x7FC81Cu;
label_7fc81c:
    // 0x7fc81c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x7fc81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_7fc820:
    // 0x7fc820: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7fc820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fc824:
    // 0x7fc824: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
label_7fc828:
    if (ctx->pc == 0x7FC828u) {
        ctx->pc = 0x7FC828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC824u;
        // 0x7fc828: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC82Cu;
        goto label_7fc82c;
    }
    ctx->pc = 0x7FC824u;
    {
        const bool branch_taken_0x7fc824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7fc824) {
            ctx->pc = 0x7FC828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FC824u;
            // 0x7fc828: 0x8e420018  lw          $v0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FC834u;
            goto label_7fc834;
        }
    }
    ctx->pc = 0x7FC82Cu;
label_7fc82c:
    // 0x7fc82c: 0x10000004  b           . + 4 + (0x4 << 2)
label_7fc830:
    if (ctx->pc == 0x7FC830u) {
        ctx->pc = 0x7FC830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC82Cu;
        // 0x7fc830: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC834u;
        goto label_7fc834;
    }
    ctx->pc = 0x7FC82Cu;
    {
        const bool branch_taken_0x7fc82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FC830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC82Cu;
        // 0x7fc830: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fc82c) {
            ctx->pc = 0x7FC840u;
            goto label_7fc840;
        }
    }
    ctx->pc = 0x7FC834u;
label_7fc834:
    // 0x7fc834: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7fc834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7fc838:
    // 0x7fc838: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x7fc838u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
label_7fc83c:
    // 0x7fc83c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7fc83cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7fc840:
    // 0x7fc840: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7fc840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7fc844:
    // 0x7fc844: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7fc844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7fc848:
    // 0x7fc848: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7fc848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7fc84c:
    // 0x7fc84c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7fc84cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7fc850:
    // 0x7fc850: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7fc850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_7fc854:
    // 0x7fc854: 0x3e00008  jr          $ra
label_7fc858:
    if (ctx->pc == 0x7FC858u) {
        ctx->pc = 0x7FC858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC854u;
        // 0x7fc858: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FC85Cu;
        goto label_7fc85c;
    }
    ctx->pc = 0x7FC854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FC858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FC854u;
        // 0x7fc858: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FC854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FC85Cu;
label_7fc85c:
    // 0x7fc85c: 0x0  nop
    ctx->pc = 0x7fc85cu;
    // NOP
}

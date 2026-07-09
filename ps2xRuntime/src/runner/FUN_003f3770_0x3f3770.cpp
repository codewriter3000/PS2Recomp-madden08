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

// Function: FUN_003f3770
// Address: 0x3f3770 - 0x3f3878
void FUN_003f3770_0x3f3770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f3770_0x3f3770");
#endif

    switch (ctx->pc) {
        case 0x3f379cu: goto label_3f379c;
        case 0x3f37acu: goto label_3f37ac;
        case 0x3f37c4u: goto label_3f37c4;
        case 0x3f37d4u: goto label_3f37d4;
        case 0x3f37fcu: goto label_3f37fc;
        case 0x3f3808u: goto label_3f3808;
        case 0x3f3818u: goto label_3f3818;
        case 0x3f3824u: goto label_3f3824;
        case 0x3f3840u: goto label_3f3840;
        case 0x3f3848u: goto label_3f3848;
        default: break;
    }

    ctx->pc = 0x3f3770u;

    // 0x3f3770: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3f3770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3f3774: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3f3774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3f3778: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3f3778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3f377c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f377cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3780: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3f3780u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3784: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3f3784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3f3788: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3f3788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3f378c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f378cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f3790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f3794: 0xc0f74fa  jal         func_3DD3E8
    ctx->pc = 0x3F3794u;
    SET_GPR_U32(ctx, 31, 0x3F379Cu);
    ctx->pc = 0x3F3798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3794u;
    // 0x3f3798: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD3E8u, 0x3F3794u, 0x3F379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F379Cu;
label_3f379c:
    // 0x3f379c: 0xae420088  sw          $v0, 0x88($s2)
    ctx->pc = 0x3f379cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 2));
    // 0x3f37a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f37a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f37a4: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3F37A4u;
    SET_GPR_U32(ctx, 31, 0x3F37ACu);
    ctx->pc = 0x3F37A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F37A4u;
    // 0x3f37a8: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3F37A4u, 0x3F37ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F37ACu;
label_3f37ac:
    // 0x3f37ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f37acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f37b0: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x3F37B0u;
    {
        const bool branch_taken_0x3f37b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F37B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F37B0u;
        // 0x3f37b4: 0x26300001  addiu       $s0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f37b0) {
            ctx->pc = 0x3F3854u;
            goto label_3f3854;
        }
    }
    ctx->pc = 0x3F37B8u;
    // 0x3f37b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f37b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f37bc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F37BCu;
    SET_GPR_U32(ctx, 31, 0x3F37C4u);
    ctx->pc = 0x3F37C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F37BCu;
    // 0x3f37c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F37BCu, 0x3F37C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F37C4u;
label_3f37c4:
    // 0x3f37c4: 0xae42008c  sw          $v0, 0x8C($s2)
    ctx->pc = 0x3f37c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 140), GPR_U32(ctx, 2));
    // 0x3f37c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f37c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f37cc: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3F37CCu;
    SET_GPR_U32(ctx, 31, 0x3F37D4u);
    ctx->pc = 0x3F37D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F37CCu;
    // 0x3f37d0: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3F37CCu, 0x3F37D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F37D4u;
label_3f37d4:
    // 0x3f37d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f37d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f37d8: 0x1220001e  beqz        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x3F37D8u;
    {
        const bool branch_taken_0x3f37d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F37DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F37D8u;
        // 0x3f37dc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f37d8) {
            ctx->pc = 0x3F3854u;
            goto label_3f3854;
        }
    }
    ctx->pc = 0x3F37E0u;
    // 0x3f37e0: 0x26500098  addiu       $s0, $s2, 0x98
    ctx->pc = 0x3f37e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 152));
    // 0x3f37e4: 0x24531a58  addiu       $s3, $v0, 0x1A58
    ctx->pc = 0x3f37e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 6744));
    // 0x3f37e8: 0x26240003  addiu       $a0, $s1, 0x3
    ctx->pc = 0x3f37e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x3f37ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f37ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f37f0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3f37f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3f37f4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3F37F4u;
    SET_GPR_U32(ctx, 31, 0x3F37FCu);
    ctx->pc = 0x3F37F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F37F4u;
    // 0x3f37f8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3F37F4u, 0x3F37FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F37FCu;
label_3f37fc:
    // 0x3f37fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f37fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3800: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3F3800u;
    SET_GPR_U32(ctx, 31, 0x3F3808u);
    ctx->pc = 0x3F3804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3800u;
    // 0x3f3804: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3F3800u, 0x3F3808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3808u;
label_3f3808:
    // 0x3f3808: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F3808u;
    {
        const bool branch_taken_0x3f3808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3808) {
            ctx->pc = 0x3F380Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3808u;
            // 0x3f380c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3810u;
            goto label_3f3810;
        }
    }
    ctx->pc = 0x3F3810u;
label_3f3810:
    // 0x3f3810: 0xc0fcd2a  jal         func_3F34A8
    ctx->pc = 0x3F3810u;
    SET_GPR_U32(ctx, 31, 0x3F3818u);
    ctx->pc = 0x3F3814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3810u;
    // 0x3f3814: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F34A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F34A8u, 0x3F3810u, 0x3F3818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3818u;
label_3f3818:
    // 0x3f3818: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x3f3818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3f381c: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3F381Cu;
    SET_GPR_U32(ctx, 31, 0x3F3824u);
    ctx->pc = 0x3F3820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F381Cu;
    // 0x3f3820: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3F381Cu, 0x3F3824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3824u;
label_3f3824:
    // 0x3f3824: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f3824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3828: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x3F3828u;
    {
        const bool branch_taken_0x3f3828 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3828u;
        // 0x3f382c: 0x26240001  addiu       $a0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3828) {
            ctx->pc = 0x3F3854u;
            goto label_3f3854;
        }
    }
    ctx->pc = 0x3F3830u;
    // 0x3f3830: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3f3830u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3834: 0x26450008  addiu       $a1, $s2, 0x8
    ctx->pc = 0x3f3834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3f3838: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3F3838u;
    SET_GPR_U32(ctx, 31, 0x3F3840u);
    ctx->pc = 0x3F383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3838u;
    // 0x3f383c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3F3838u, 0x3F3840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3840u;
label_3f3840:
    // 0x3f3840: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3F3840u;
    SET_GPR_U32(ctx, 31, 0x3F3848u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3F3840u, 0x3F3848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3848u;
label_3f3848:
    // 0x3f3848: 0xae420130  sw          $v0, 0x130($s2)
    ctx->pc = 0x3f3848u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 304), GPR_U32(ctx, 2));
    // 0x3f384c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3F384Cu;
    {
        const bool branch_taken_0x3f384c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F384Cu;
        // 0x3f3850: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f384c) {
            ctx->pc = 0x3F385Cu;
            goto label_3f385c;
        }
    }
    ctx->pc = 0x3F3854u;
label_3f3854:
    // 0x3f3854: 0x3c026d69  lui         $v0, 0x6D69
    ctx->pc = 0x3f3854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28009 << 16));
    // 0x3f3858: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x3f3858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_3f385c:
    // 0x3f385c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3f385cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f3860: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3f3860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f3864: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3f3864u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f3868: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3f3868u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f386c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f386cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f3870: 0x3e00008  jr          $ra
    ctx->pc = 0x3F3870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F3874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3870u;
        // 0x3f3874: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F3870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F3878u;
}

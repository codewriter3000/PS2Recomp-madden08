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

// Function: sub_0055D510
// Address: 0x55d510 - 0x55d668
void sub_0055D510_0x55d510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055D510_0x55d510");
#endif

    switch (ctx->pc) {
        case 0x55d538u: goto label_55d538;
        case 0x55d548u: goto label_55d548;
        case 0x55d568u: goto label_55d568;
        case 0x55d584u: goto label_55d584;
        case 0x55d598u: goto label_55d598;
        case 0x55d5bcu: goto label_55d5bc;
        case 0x55d5c4u: goto label_55d5c4;
        case 0x55d5d8u: goto label_55d5d8;
        case 0x55d5f0u: goto label_55d5f0;
        case 0x55d608u: goto label_55d608;
        case 0x55d634u: goto label_55d634;
        case 0x55d64cu: goto label_55d64c;
        default: break;
    }

    ctx->pc = 0x55d510u;

    // 0x55d510: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x55d510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x55d514: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55d514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55d518: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x55d518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x55d51c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x55d51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x55d520: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x55d520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x55d524: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x55d524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x55d528: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55d528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d52c: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x55d52cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x55d530: 0xc157144  jal         func_55C510
    ctx->pc = 0x55D530u;
    SET_GPR_U32(ctx, 31, 0x55D538u);
    ctx->pc = 0x55D534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D530u;
    // 0x55d534: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55D530u, 0x55D538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D538u;
label_55d538:
    // 0x55d538: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x55D538u;
    {
        const bool branch_taken_0x55d538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D538u;
        // 0x55d53c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d538) {
            ctx->pc = 0x55D658u;
            goto label_55d658;
        }
    }
    ctx->pc = 0x55D540u;
    // 0x55d540: 0xc157144  jal         func_55C510
    ctx->pc = 0x55D540u;
    SET_GPR_U32(ctx, 31, 0x55D548u);
    ctx->pc = 0x55D544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D540u;
    // 0x55d544: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55D540u, 0x55D548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D548u;
label_55d548:
    // 0x55d548: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x55D548u;
    {
        const bool branch_taken_0x55d548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D548u;
        // 0x55d54c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d548) {
            ctx->pc = 0x55D658u;
            goto label_55d658;
        }
    }
    ctx->pc = 0x55D550u;
    // 0x55d550: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55d550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55d554: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55d554u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x55d558: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55D558u;
    {
        const bool branch_taken_0x55d558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D558u;
        // 0x55d55c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d558) {
            ctx->pc = 0x55D570u;
            goto label_55d570;
        }
    }
    ctx->pc = 0x55D560u;
    // 0x55d560: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55D560u;
    SET_GPR_U32(ctx, 31, 0x55D568u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55D560u, 0x55D568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D568u;
label_55d568:
    // 0x55d568: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55D568u;
    {
        const bool branch_taken_0x55d568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D568u;
        // 0x55d56c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d568) {
            ctx->pc = 0x55D574u;
            goto label_55d574;
        }
    }
    ctx->pc = 0x55D570u;
label_55d570:
    // 0x55d570: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55d570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55d574:
    // 0x55d574: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x55D574u;
    {
        const bool branch_taken_0x55d574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D574u;
        // 0x55d578: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d574) {
            ctx->pc = 0x55D658u;
            goto label_55d658;
        }
    }
    ctx->pc = 0x55D57Cu;
    // 0x55d57c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55D57Cu;
    SET_GPR_U32(ctx, 31, 0x55D584u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55D57Cu, 0x55D584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D584u;
label_55d584:
    // 0x55d584: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x55D584u;
    {
        const bool branch_taken_0x55d584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D584u;
        // 0x55d588: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d584) {
            ctx->pc = 0x55D654u;
            goto label_55d654;
        }
    }
    ctx->pc = 0x55D58Cu;
    // 0x55d58c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55d58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d590: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x55D590u;
    SET_GPR_U32(ctx, 31, 0x55D598u);
    ctx->pc = 0x55D594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D590u;
    // 0x55d594: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x55D590u, 0x55D598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D598u;
label_55d598:
    // 0x55d598: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x55d598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x55d59c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x55d59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x55d5a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x55d5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55d5a4: 0xa7a40026  sh          $a0, 0x26($sp)
    ctx->pc = 0x55d5a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 4));
    // 0x55d5a8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x55d5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x55d5ac: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x55d5acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x55d5b0: 0xa7a40024  sh          $a0, 0x24($sp)
    ctx->pc = 0x55d5b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 4));
    // 0x55d5b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55D5B4u;
    SET_GPR_U32(ctx, 31, 0x55D5BCu);
    ctx->pc = 0x55D5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D5B4u;
    // 0x55d5b8: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55D5B4u, 0x55D5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D5BCu;
label_55d5bc:
    // 0x55d5bc: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x55D5BCu;
    SET_GPR_U32(ctx, 31, 0x55D5C4u);
    ctx->pc = 0x55D5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D5BCu;
    // 0x55d5c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x55D5BCu, 0x55D5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D5C4u;
label_55d5c4:
    // 0x55d5c4: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55D5C4u;
    {
        const bool branch_taken_0x55d5c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x55D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D5C4u;
        // 0x55d5c8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d5c4) {
            ctx->pc = 0x55D5D8u;
            goto label_55d5d8;
        }
    }
    ctx->pc = 0x55D5CCu;
    // 0x55d5cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55d5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d5d0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x55D5D0u;
    SET_GPR_U32(ctx, 31, 0x55D5D8u);
    ctx->pc = 0x55D5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D5D0u;
    // 0x55d5d4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x55D5D0u, 0x55D5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D5D8u;
label_55d5d8:
    // 0x55d5d8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x55d5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x55d5dc: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x55d5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x55d5e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x55d5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d5e4: 0x3442006a  ori         $v0, $v0, 0x6A
    ctx->pc = 0x55d5e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)106);
    // 0x55d5e8: 0xc1493d2  jal         func_524F48
    ctx->pc = 0x55D5E8u;
    SET_GPR_U32(ctx, 31, 0x55D5F0u);
    ctx->pc = 0x55D5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D5E8u;
    // 0x55d5ec: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F48u, 0x55D5E8u, 0x55D5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D5F0u;
label_55d5f0:
    // 0x55d5f0: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55d5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55d5f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x55d5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d5f8: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x55d5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x55d5fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55d5fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d600: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x55D600u;
    SET_GPR_U32(ctx, 31, 0x55D608u);
    ctx->pc = 0x55D604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D600u;
    // 0x55d604: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x55D600u, 0x55D608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D608u;
label_55d608:
    // 0x55d608: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x55d608u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x55d60c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x55d60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55d610: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x55d610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x55d614: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x55d614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x55d618: 0xa7a60026  sh          $a2, 0x26($sp)
    ctx->pc = 0x55d618u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 6));
    // 0x55d61c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55d61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d620: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x55d620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x55d624: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x55d624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x55d628: 0xa7a60024  sh          $a2, 0x24($sp)
    ctx->pc = 0x55d628u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 6));
    // 0x55d62c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x55D62Cu;
    SET_GPR_U32(ctx, 31, 0x55D634u);
    ctx->pc = 0x55D630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D62Cu;
    // 0x55d630: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x55D62Cu, 0x55D634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D634u;
label_55d634:
    // 0x55d634: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x55d634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x55d638: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x55d638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d63c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x55d63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x55d640: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x55d640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x55d644: 0xc1493d2  jal         func_524F48
    ctx->pc = 0x55D644u;
    SET_GPR_U32(ctx, 31, 0x55D64Cu);
    ctx->pc = 0x55D648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D644u;
    // 0x55d648: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F48u, 0x55D644u, 0x55D64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D64Cu;
label_55d64c:
    // 0x55d64c: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55d64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55d650: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x55d650u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
label_55d654:
    // 0x55d654: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x55d654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_55d658:
    // 0x55d658: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x55d658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55d65c: 0x3e00008  jr          $ra
    ctx->pc = 0x55D65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D65Cu;
        // 0x55d660: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55D65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55D664u;
    // 0x55d664: 0x0  nop
    ctx->pc = 0x55d664u;
    // NOP
}

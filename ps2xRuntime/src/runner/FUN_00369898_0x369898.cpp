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

// Function: FUN_00369898
// Address: 0x369898 - 0x369914
void FUN_00369898_0x369898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369898_0x369898");
#endif

    switch (ctx->pc) {
        case 0x369898u: goto label_369898;
        case 0x36989cu: goto label_36989c;
        case 0x3698a0u: goto label_3698a0;
        case 0x3698a4u: goto label_3698a4;
        case 0x3698a8u: goto label_3698a8;
        case 0x3698acu: goto label_3698ac;
        case 0x3698b0u: goto label_3698b0;
        case 0x3698b4u: goto label_3698b4;
        case 0x3698b8u: goto label_3698b8;
        case 0x3698bcu: goto label_3698bc;
        case 0x3698c0u: goto label_3698c0;
        case 0x3698c4u: goto label_3698c4;
        case 0x3698c8u: goto label_3698c8;
        case 0x3698ccu: goto label_3698cc;
        case 0x3698d0u: goto label_3698d0;
        case 0x3698d4u: goto label_3698d4;
        case 0x3698d8u: goto label_3698d8;
        case 0x3698dcu: goto label_3698dc;
        case 0x3698e0u: goto label_3698e0;
        case 0x3698e4u: goto label_3698e4;
        case 0x3698e8u: goto label_3698e8;
        case 0x3698ecu: goto label_3698ec;
        case 0x3698f0u: goto label_3698f0;
        case 0x3698f4u: goto label_3698f4;
        case 0x3698f8u: goto label_3698f8;
        case 0x3698fcu: goto label_3698fc;
        case 0x369900u: goto label_369900;
        case 0x369904u: goto label_369904;
        case 0x369908u: goto label_369908;
        case 0x36990cu: goto label_36990c;
        case 0x369910u: goto label_369910;
        default: break;
    }

    ctx->pc = 0x369898u;

label_369898:
    // 0x369898: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x369898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36989c:
    // 0x36989c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36989cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3698a0:
    // 0x3698a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3698a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3698a4:
    // 0x3698a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3698a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3698a8:
    // 0x3698a8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3698a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3698ac:
    // 0x3698ac: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3698acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3698b0:
    // 0x3698b0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3698b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3698b4:
    // 0x3698b4: 0x40f809  jalr        $v0
label_3698b8:
    if (ctx->pc == 0x3698B8u) {
        ctx->pc = 0x3698B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698B4u;
        // 0x3698b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698BCu;
        goto label_3698bc;
    }
    ctx->pc = 0x3698B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3698BCu);
        ctx->pc = 0x3698B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698B4u;
        // 0x3698b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3698B4u, 0x3698BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3698BCu;
label_3698bc:
    // 0x3698bc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_3698c0:
    if (ctx->pc == 0x3698C0u) {
        ctx->pc = 0x3698C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698BCu;
        // 0x3698c0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698C4u;
        goto label_3698c4;
    }
    ctx->pc = 0x3698BCu;
    {
        const bool branch_taken_0x3698bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3698bc) {
            ctx->pc = 0x3698C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3698BCu;
            // 0x3698c0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3698D4u;
            goto label_3698d4;
        }
    }
    ctx->pc = 0x3698C4u;
label_3698c4:
    // 0x3698c4: 0xc0da688  jal         func_369A20
label_3698c8:
    if (ctx->pc == 0x3698C8u) {
        ctx->pc = 0x3698C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698C4u;
        // 0x3698c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698CCu;
        goto label_3698cc;
    }
    ctx->pc = 0x3698C4u;
    SET_GPR_U32(ctx, 31, 0x3698CCu);
    ctx->pc = 0x3698C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3698C4u;
    // 0x3698c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369A20u, 0x3698C4u, 0x3698CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3698CCu;
label_3698cc:
    // 0x3698cc: 0x1000000e  b           . + 4 + (0xE << 2)
label_3698d0:
    if (ctx->pc == 0x3698D0u) {
        ctx->pc = 0x3698D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698CCu;
        // 0x3698d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698D4u;
        goto label_3698d4;
    }
    ctx->pc = 0x3698CCu;
    {
        const bool branch_taken_0x3698cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3698D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698CCu;
        // 0x3698d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3698cc) {
            ctx->pc = 0x369908u;
            goto label_369908;
        }
    }
    ctx->pc = 0x3698D4u;
label_3698d4:
    // 0x3698d4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3698d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3698d8:
    // 0x3698d8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3698d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3698dc:
    // 0x3698dc: 0x40f809  jalr        $v0
label_3698e0:
    if (ctx->pc == 0x3698E0u) {
        ctx->pc = 0x3698E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698DCu;
        // 0x3698e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698E4u;
        goto label_3698e4;
    }
    ctx->pc = 0x3698DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3698E4u);
        ctx->pc = 0x3698E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698DCu;
        // 0x3698e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3698DCu, 0x3698E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3698E4u;
label_3698e4:
    // 0x3698e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3698e8:
    if (ctx->pc == 0x3698E8u) {
        ctx->pc = 0x3698ECu;
        goto label_3698ec;
    }
    ctx->pc = 0x3698E4u;
    {
        const bool branch_taken_0x3698e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3698e4) {
            ctx->pc = 0x3698FCu;
            goto label_3698fc;
        }
    }
    ctx->pc = 0x3698ECu;
label_3698ec:
    // 0x3698ec: 0xc0da676  jal         func_3699D8
label_3698f0:
    if (ctx->pc == 0x3698F0u) {
        ctx->pc = 0x3698F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698ECu;
        // 0x3698f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698F4u;
        goto label_3698f4;
    }
    ctx->pc = 0x3698ECu;
    SET_GPR_U32(ctx, 31, 0x3698F4u);
    ctx->pc = 0x3698F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3698ECu;
    // 0x3698f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3699D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3699D8u, 0x3698ECu, 0x3698F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3698F4u;
label_3698f4:
    // 0x3698f4: 0x10000004  b           . + 4 + (0x4 << 2)
label_3698f8:
    if (ctx->pc == 0x3698F8u) {
        ctx->pc = 0x3698F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698F4u;
        // 0x3698f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3698FCu;
        goto label_3698fc;
    }
    ctx->pc = 0x3698F4u;
    {
        const bool branch_taken_0x3698f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3698F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698F4u;
        // 0x3698f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3698f4) {
            ctx->pc = 0x369908u;
            goto label_369908;
        }
    }
    ctx->pc = 0x3698FCu;
label_3698fc:
    // 0x3698fc: 0xc0da6a8  jal         func_369AA0
label_369900:
    if (ctx->pc == 0x369900u) {
        ctx->pc = 0x369900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3698FCu;
        // 0x369900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369904u;
        goto label_369904;
    }
    ctx->pc = 0x3698FCu;
    SET_GPR_U32(ctx, 31, 0x369904u);
    ctx->pc = 0x369900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3698FCu;
    // 0x369900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369AA0u, 0x3698FCu, 0x369904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369904u;
label_369904:
    // 0x369904: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x369904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_369908:
    // 0x369908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36990c:
    // 0x36990c: 0x3e00008  jr          $ra
label_369910:
    if (ctx->pc == 0x369910u) {
        ctx->pc = 0x369910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36990Cu;
        // 0x369910: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369914u;
        goto label_fallthrough_0x36990c;
    }
    ctx->pc = 0x36990Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36990Cu;
        // 0x369910: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36990Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36990c:
    ctx->pc = 0x369914u;
}

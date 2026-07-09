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

// Function: FUN_002f3358
// Address: 0x2f3358 - 0x2f3408
void FUN_002f3358_0x2f3358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f3358_0x2f3358");
#endif

    switch (ctx->pc) {
        case 0x2f338cu: goto label_2f338c;
        case 0x2f3398u: goto label_2f3398;
        case 0x2f33c4u: goto label_2f33c4;
        case 0x2f33dcu: goto label_2f33dc;
        case 0x2f33ecu: goto label_2f33ec;
        default: break;
    }

    ctx->pc = 0x2f3358u;

    // 0x2f3358: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f3358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2f335c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f335cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2f3360: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2f3360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2f3364: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2f3364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3368: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f3368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f336c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f336cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3370: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2f3370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2f3374: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2f3374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f3378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f337c: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F337Cu;
    {
        const bool branch_taken_0x2f337c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F337Cu;
        // 0x2f3380: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f337c) {
            ctx->pc = 0x2F3398u;
            goto label_2f3398;
        }
    }
    ctx->pc = 0x2F3384u;
    // 0x2f3384: 0xc0c49f0  jal         func_3127C0
    ctx->pc = 0x2F3384u;
    SET_GPR_U32(ctx, 31, 0x2F338Cu);
    ctx->pc = 0x2F3388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3384u;
    // 0x2f3388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3127C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3127C0u, 0x2F3384u, 0x2F338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F338Cu;
label_2f338c:
    // 0x2f338c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f338cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3390: 0xc0c4a62  jal         func_312988
    ctx->pc = 0x2F3390u;
    SET_GPR_U32(ctx, 31, 0x2F3398u);
    ctx->pc = 0x2F3394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3390u;
    // 0x2f3394: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312988u, 0x2F3390u, 0x2F3398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3398u;
label_2f3398:
    // 0x2f3398: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2f3398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f339c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2f339cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2f33a0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2F33A0u;
    {
        const bool branch_taken_0x2f33a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F33A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F33A0u;
        // 0x2f33a4: 0x2862000b  slti        $v0, $v1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f33a0) {
            ctx->pc = 0x2F33CCu;
            goto label_2f33cc;
        }
    }
    ctx->pc = 0x2F33A8u;
    // 0x2f33a8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2F33A8u;
    {
        const bool branch_taken_0x2f33a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F33ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F33A8u;
        // 0x2f33ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f33a8) {
            ctx->pc = 0x2F33DCu;
            goto label_2f33dc;
        }
    }
    ctx->pc = 0x2F33B0u;
    // 0x2f33b0: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2F33B0u;
    {
        const bool branch_taken_0x2f33b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F33B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F33B0u;
        // 0x2f33b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f33b0) {
            ctx->pc = 0x2F33DCu;
            goto label_2f33dc;
        }
    }
    ctx->pc = 0x2F33B8u;
    // 0x2f33b8: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x2f33b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x2f33bc: 0xc0c4a72  jal         func_3129C8
    ctx->pc = 0x2F33BCu;
    SET_GPR_U32(ctx, 31, 0x2F33C4u);
    ctx->pc = 0x2F33C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F33BCu;
    // 0x2f33c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3129C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3129C8u, 0x2F33BCu, 0x2F33C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F33C4u;
label_2f33c4:
    // 0x2f33c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2F33C4u;
    {
        const bool branch_taken_0x2f33c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f33c4) {
            ctx->pc = 0x2F33DCu;
            goto label_2f33dc;
        }
    }
    ctx->pc = 0x2F33CCu;
label_2f33cc:
    // 0x2f33cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2f33ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f33d0: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x2f33d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x2f33d4: 0xc0c4a72  jal         func_3129C8
    ctx->pc = 0x2F33D4u;
    SET_GPR_U32(ctx, 31, 0x2F33DCu);
    ctx->pc = 0x2F33D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F33D4u;
    // 0x2f33d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3129C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3129C8u, 0x2F33D4u, 0x2F33DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F33DCu;
label_2f33dc:
    // 0x2f33dc: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F33DCu;
    {
        const bool branch_taken_0x2f33dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f33dc) {
            ctx->pc = 0x2F33E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F33DCu;
            // 0x2f33e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F33F0u;
            goto label_2f33f0;
        }
    }
    ctx->pc = 0x2F33E4u;
    // 0x2f33e4: 0xc0c4a04  jal         func_312810
    ctx->pc = 0x2F33E4u;
    SET_GPR_U32(ctx, 31, 0x2F33ECu);
    ctx->pc = 0x2F33E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F33E4u;
    // 0x2f33e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312810u, 0x2F33E4u, 0x2F33ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F33ECu;
label_2f33ec:
    // 0x2f33ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f33ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f33f0:
    // 0x2f33f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2f33f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f33f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f33f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f33f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2f33f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f33fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f33fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f3400: 0x3e00008  jr          $ra
    ctx->pc = 0x2F3400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3400u;
        // 0x2f3404: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3408u;
}

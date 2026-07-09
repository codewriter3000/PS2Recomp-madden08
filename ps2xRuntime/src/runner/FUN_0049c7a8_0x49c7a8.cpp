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

// Function: FUN_0049c7a8
// Address: 0x49c7a8 - 0x49c828
void FUN_0049c7a8_0x49c7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049c7a8_0x49c7a8");
#endif

    switch (ctx->pc) {
        case 0x49c7c8u: goto label_49c7c8;
        case 0x49c7ccu: goto label_49c7cc;
        default: break;
    }

    ctx->pc = 0x49c7a8u;

    // 0x49c7a8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x49c7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x49c7ac: 0x24880008  addiu       $t0, $a0, 0x8
    ctx->pc = 0x49c7acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x49c7b0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x49c7b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c7b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x49c7b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c7b8: 0x948b0004  lhu         $t3, 0x4($a0)
    ctx->pc = 0x49c7b8u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x49c7bc: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x49c7bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49c7c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x49C7C0u;
    {
        const bool branch_taken_0x49c7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C7C0u;
        // 0x49c7c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c7c0) {
            ctx->pc = 0x49C7D4u;
            goto label_49c7d4;
        }
    }
    ctx->pc = 0x49C7C8u;
label_49c7c8:
    // 0x49c7c8: 0x304affff  andi        $t2, $v0, 0xFFFF
    ctx->pc = 0x49c7c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_49c7cc:
    // 0x49c7cc: 0x25080014  addiu       $t0, $t0, 0x14
    ctx->pc = 0x49c7ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 20));
    // 0x49c7d0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x49c7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_49c7d4:
    // 0x49c7d4: 0x8b102b  sltu        $v0, $a0, $t3
    ctx->pc = 0x49c7d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x49c7d8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x49C7D8u;
    {
        const bool branch_taken_0x49c7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C7D8u;
        // 0x49c7dc: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c7d8) {
            ctx->pc = 0x49C820u;
            goto label_49c820;
        }
    }
    ctx->pc = 0x49C7E0u;
    // 0x49c7e0: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x49c7e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x49c7e4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x49C7E4u;
    {
        const bool branch_taken_0x49c7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49c7e4) {
            ctx->pc = 0x49C80Cu;
            goto label_49c80c;
        }
    }
    ctx->pc = 0x49C7ECu;
    // 0x49c7ec: 0x15270005  bne         $t1, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x49C7ECu;
    {
        const bool branch_taken_0x49c7ec = (GPR_U64(ctx, 9) != GPR_U64(ctx, 7));
        ctx->pc = 0x49C7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C7ECu;
        // 0x49c7f0: 0x25220001  addiu       $v0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c7ec) {
            ctx->pc = 0x49C804u;
            goto label_49c804;
        }
    }
    ctx->pc = 0x49C7F4u;
    // 0x49c7f4: 0x14c0fff5  bnez        $a2, . + 4 + (-0xB << 2)
    ctx->pc = 0x49C7F4u;
    {
        const bool branch_taken_0x49c7f4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x49C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C7F4u;
        // 0x49c7f8: 0x3049ffff  andi        $t1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c7f4) {
            ctx->pc = 0x49C7CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49c7cc;
        }
    }
    ctx->pc = 0x49C7FCu;
    // 0x49c7fc: 0x3e00008  jr          $ra
    ctx->pc = 0x49C7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49C800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C7FCu;
        // 0x49c800: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49C804u;
label_49c804:
    // 0x49c804: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x49C804u;
    {
        const bool branch_taken_0x49c804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C804u;
        // 0x49c808: 0x3049ffff  andi        $t1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c804) {
            ctx->pc = 0x49C7CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49c7cc;
        }
    }
    ctx->pc = 0x49C80Cu;
label_49c80c:
    // 0x49c80c: 0x1547ffee  bne         $t2, $a3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x49C80Cu;
    {
        const bool branch_taken_0x49c80c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 7));
        ctx->pc = 0x49C810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C80Cu;
        // 0x49c810: 0x25420001  addiu       $v0, $t2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c80c) {
            ctx->pc = 0x49C7C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49c7c8;
        }
    }
    ctx->pc = 0x49C814u;
    // 0x49c814: 0x14ccffed  bne         $a2, $t4, . + 4 + (-0x13 << 2)
    ctx->pc = 0x49C814u;
    {
        const bool branch_taken_0x49c814 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 12));
        ctx->pc = 0x49C818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C814u;
        // 0x49c818: 0x304affff  andi        $t2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c814) {
            ctx->pc = 0x49C7CCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49c7cc;
        }
    }
    ctx->pc = 0x49C81Cu;
    // 0x49c81c: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x49c81cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
label_49c820:
    // 0x49c820: 0x3e00008  jr          $ra
    ctx->pc = 0x49C820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49C828u;
}

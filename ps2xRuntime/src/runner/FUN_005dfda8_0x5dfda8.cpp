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

// Function: FUN_005dfda8
// Address: 0x5dfda8 - 0x5dfe00
void FUN_005dfda8_0x5dfda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dfda8_0x5dfda8");
#endif

    switch (ctx->pc) {
        case 0x5dfdd8u: goto label_5dfdd8;
        default: break;
    }

    ctx->pc = 0x5dfda8u;

    // 0x5dfda8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5dfda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5dfdac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5dfdacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfdb0: 0x8c43ee08  lw          $v1, -0x11F8($v0)
    ctx->pc = 0x5dfdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x92EE08u));
    // 0x5dfdb4: 0x2448ee08  addiu       $t0, $v0, -0x11F8
    ctx->pc = 0x5dfdb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5dfdb8: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5DFDB8u;
    {
        const bool branch_taken_0x5dfdb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFDB8u;
        // 0x5dfdbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfdb8) {
            ctx->pc = 0x5DFDF8u;
            goto label_5dfdf8;
        }
    }
    ctx->pc = 0x5DFDC0u;
    // 0x5dfdc0: 0x91020014  lbu         $v0, 0x14($t0)
    ctx->pc = 0x5dfdc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x5dfdc4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x5dfdc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5dfdc8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DFDC8u;
    {
        const bool branch_taken_0x5dfdc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFDC8u;
        // 0x5dfdcc: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfdc8) {
            ctx->pc = 0x5DFDF8u;
            goto label_5dfdf8;
        }
    }
    ctx->pc = 0x5DFDD0u;
    // 0x5dfdd0: 0x25030014  addiu       $v1, $t0, 0x14
    ctx->pc = 0x5dfdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 20));
    // 0x5dfdd4: 0x90650001  lbu         $a1, 0x1($v1)
    ctx->pc = 0x5dfdd4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_5dfdd8:
    // 0x5dfdd8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x5dfdd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5dfddc: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x5dfddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x5dfde0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DFDE0u;
    {
        const bool branch_taken_0x5dfde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFDE0u;
        // 0x5dfde4: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfde0) {
            ctx->pc = 0x5DFDF8u;
            goto label_5dfdf8;
        }
    }
    ctx->pc = 0x5DFDE8u;
    // 0x5dfde8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5dfde8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5dfdec: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x5dfdecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5dfdf0: 0x5040fff9  beql        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5DFDF0u;
    {
        const bool branch_taken_0x5dfdf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dfdf0) {
            ctx->pc = 0x5DFDF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DFDF0u;
            // 0x5dfdf4: 0x90650001  lbu         $a1, 0x1($v1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DFDD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5dfdd8;
        }
    }
    ctx->pc = 0x5DFDF8u;
label_5dfdf8:
    // 0x5dfdf8: 0x3e00008  jr          $ra
    ctx->pc = 0x5DFDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFDF8u;
        // 0x5dfdfc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DFDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DFE00u;
}

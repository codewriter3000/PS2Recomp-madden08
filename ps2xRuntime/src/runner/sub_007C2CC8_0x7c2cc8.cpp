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

// Function: sub_007C2CC8
// Address: 0x7c2cc8 - 0x7c2d28
void sub_007C2CC8_0x7c2cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C2CC8_0x7c2cc8");
#endif

    switch (ctx->pc) {
        case 0x7c2ce0u: goto label_7c2ce0;
        default: break;
    }

    ctx->pc = 0x7c2cc8u;

    // 0x7c2cc8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7c2cc8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2ccc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7c2cccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2cd0: 0x18a00011  blez        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x7C2CD0u;
    {
        const bool branch_taken_0x7c2cd0 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x7C2CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2CD0u;
        // 0x7c2cd4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2cd0) {
            ctx->pc = 0x7C2D18u;
            goto label_7c2d18;
        }
    }
    ctx->pc = 0x7C2CD8u;
    // 0x7c2cd8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7c2cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2cdc: 0x0  nop
    ctx->pc = 0x7c2cdcu;
    // NOP
label_7c2ce0:
    // 0x7c2ce0: 0x54e00004  bnel        $a3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C2CE0u;
    {
        const bool branch_taken_0x7c2ce0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c2ce0) {
            ctx->pc = 0x7C2CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C2CE0u;
            // 0x7c2ce4: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C2CF4u;
            goto label_7c2cf4;
        }
    }
    ctx->pc = 0x7C2CE8u;
    // 0x7c2ce8: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x7c2ce8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c2cec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7C2CECu;
    {
        const bool branch_taken_0x7c2cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2CECu;
        // 0x7c2cf0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2cec) {
            ctx->pc = 0x7C2D08u;
            goto label_7c2d08;
        }
    }
    ctx->pc = 0x7C2CF4u;
label_7c2cf4:
    // 0x7c2cf4: 0x69102a  slt         $v0, $v1, $t1
    ctx->pc = 0x7c2cf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x7c2cf8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C2CF8u;
    {
        const bool branch_taken_0x7c2cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c2cf8) {
            ctx->pc = 0x7C2CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C2CF8u;
            // 0x7c2cfc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C2D0Cu;
            goto label_7c2d0c;
        }
    }
    ctx->pc = 0x7C2D00u;
    // 0x7c2d00: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x7c2d00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2d04: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x7c2d04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7c2d08:
    // 0x7c2d08: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7c2d08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_7c2d0c:
    // 0x7c2d0c: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x7c2d0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7c2d10: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7C2D10u;
    {
        const bool branch_taken_0x7c2d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C2D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2D10u;
        // 0x7c2d14: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2d10) {
            ctx->pc = 0x7C2CE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c2ce0;
        }
    }
    ctx->pc = 0x7C2D18u;
label_7c2d18:
    // 0x7c2d18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7c2d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7c2d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2D1Cu;
        // 0x7c2d20: 0x107100b  movn        $v0, $t0, $a3 (Delay Slot)
        if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2D24u;
    // 0x7c2d24: 0x0  nop
    ctx->pc = 0x7c2d24u;
    // NOP
}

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

// Function: FUN_0067de88
// Address: 0x67de88 - 0x67dee8
void FUN_0067de88_0x67de88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067de88_0x67de88");
#endif

    switch (ctx->pc) {
        case 0x67dea8u: goto label_67dea8;
        default: break;
    }

    ctx->pc = 0x67de88u;

    // 0x67de88: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67de88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67de8c: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67de8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67de90: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x67de90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x67de94: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x67de94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x67de98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x67de98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67de9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x67de9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67dea0: 0x24460010  addiu       $a2, $v0, 0x10
    ctx->pc = 0x67dea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x67dea4: 0x246704a0  addiu       $a3, $v1, 0x4A0
    ctx->pc = 0x67dea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1184));
label_67dea8:
    // 0x67dea8: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x67dea8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x67deac: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x67DEACu;
    {
        const bool branch_taken_0x67deac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67deac) {
            ctx->pc = 0x67DEB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67DEACu;
            // 0x67deb0: 0x24630094  addiu       $v1, $v1, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67DED4u;
            goto label_67ded4;
        }
    }
    ctx->pc = 0x67DEB4u;
    // 0x67deb4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x67deb4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x67deb8: 0x54440006  bnel        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67DEB8u;
    {
        const bool branch_taken_0x67deb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x67deb8) {
            ctx->pc = 0x67DEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67DEB8u;
            // 0x67debc: 0x24630094  addiu       $v1, $v1, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67DED4u;
            goto label_67ded4;
        }
    }
    ctx->pc = 0x67DEC0u;
    // 0x67dec0: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x67dec0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x67dec4: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x67DEC4u;
    {
        const bool branch_taken_0x67dec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x67DEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DEC4u;
        // 0x67dec8: 0x24630094  addiu       $v1, $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67dec4) {
            ctx->pc = 0x67DED4u;
            goto label_67ded4;
        }
    }
    ctx->pc = 0x67DECCu;
    // 0x67decc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x67DECCu;
    {
        const bool branch_taken_0x67decc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DECCu;
        // 0x67ded0: 0x8cc80000  lw          $t0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67decc) {
            ctx->pc = 0x67DEE0u;
            goto label_67dee0;
        }
    }
    ctx->pc = 0x67DED4u;
label_67ded4:
    // 0x67ded4: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x67ded4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x67ded8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x67DED8u;
    {
        const bool branch_taken_0x67ded8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DED8u;
        // 0x67dedc: 0x24c60094  addiu       $a2, $a2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ded8) {
            ctx->pc = 0x67DEA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67dea8;
        }
    }
    ctx->pc = 0x67DEE0u;
label_67dee0:
    // 0x67dee0: 0x3e00008  jr          $ra
    ctx->pc = 0x67DEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67DEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DEE0u;
        // 0x67dee4: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67DEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67DEE8u;
}

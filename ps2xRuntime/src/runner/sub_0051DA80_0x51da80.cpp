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

// Function: sub_0051DA80
// Address: 0x51da80 - 0x51dae0
void sub_0051DA80_0x51da80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051DA80_0x51da80");
#endif

    switch (ctx->pc) {
        case 0x51daa0u: goto label_51daa0;
        default: break;
    }

    ctx->pc = 0x51da80u;

    // 0x51da80: 0x8f878d10  lw          $a3, -0x72F0($gp)
    ctx->pc = 0x51da80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51da84: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
    ctx->pc = 0x51DA84u;
    {
        const bool branch_taken_0x51da84 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x51DA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DA84u;
        // 0x51da88: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51da84) {
            ctx->pc = 0x51DAD4u;
            goto label_51dad4;
        }
    }
    ctx->pc = 0x51DA8Cu;
    // 0x51da8c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x51da8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x51da90: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x51DA90u;
    {
        const bool branch_taken_0x51da90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DA90u;
        // 0x51da94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51da90) {
            ctx->pc = 0x51DAD4u;
            goto label_51dad4;
        }
    }
    ctx->pc = 0x51DA98u;
    // 0x51da98: 0x2408fffe  addiu       $t0, $zero, -0x2
    ctx->pc = 0x51da98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x51da9c: 0x24e50008  addiu       $a1, $a3, 0x8
    ctx->pc = 0x51da9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_51daa0:
    // 0x51daa0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x51DAA0u;
    {
        const bool branch_taken_0x51daa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x51DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DAA0u;
        // 0x51daa4: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51daa0) {
            ctx->pc = 0x51DAB4u;
            goto label_51dab4;
        }
    }
    ctx->pc = 0x51DAA8u;
    // 0x51daa8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x51daa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x51daac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x51DAACu;
    {
        const bool branch_taken_0x51daac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51DAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DAACu;
        // 0x51dab0: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51daac) {
            ctx->pc = 0x51DABCu;
            goto label_51dabc;
        }
    }
    ctx->pc = 0x51DAB4u;
label_51dab4:
    // 0x51dab4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x51dab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x51dab8: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x51dab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
label_51dabc:
    // 0x51dabc: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x51dabcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x51dac0: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x51dac0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x51dac4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x51dac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x51dac8: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x51dac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51dacc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x51DACCu;
    {
        const bool branch_taken_0x51dacc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51DAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DACCu;
        // 0x51dad0: 0x24a500f4  addiu       $a1, $a1, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51dacc) {
            ctx->pc = 0x51DAA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51daa0;
        }
    }
    ctx->pc = 0x51DAD4u;
label_51dad4:
    // 0x51dad4: 0x3e00008  jr          $ra
    ctx->pc = 0x51DAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51DAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51DADCu;
    // 0x51dadc: 0x0  nop
    ctx->pc = 0x51dadcu;
    // NOP
}

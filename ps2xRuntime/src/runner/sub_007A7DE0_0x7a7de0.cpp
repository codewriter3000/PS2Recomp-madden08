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

// Function: sub_007A7DE0
// Address: 0x7a7de0 - 0x7a7e40
void sub_007A7DE0_0x7a7de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A7DE0_0x7a7de0");
#endif

    switch (ctx->pc) {
        case 0x7a7e14u: goto label_7a7e14;
        default: break;
    }

    ctx->pc = 0x7a7de0u;

    // 0x7a7de0: 0x8f82589c  lw          $v0, 0x589C($gp)
    ctx->pc = 0x7a7de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
    // 0x7a7de4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7a7de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7de8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7a7de8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7dec: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7A7DECu;
    {
        const bool branch_taken_0x7a7dec = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A7DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7DECu;
        // 0x7a7df0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7dec) {
            ctx->pc = 0x7A7E34u;
            goto label_7a7e34;
        }
    }
    ctx->pc = 0x7A7DF4u;
    // 0x7a7df4: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a7df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a7df8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a7df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a7dfc: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A7DFCu;
    {
        const bool branch_taken_0x7a7dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x7A7E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7DFCu;
        // 0x7a7e00: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7dfc) {
            ctx->pc = 0x7A7E10u;
            goto label_7a7e10;
        }
    }
    ctx->pc = 0x7A7E04u;
    // 0x7a7e04: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7A7E04u;
    {
        const bool branch_taken_0x7a7e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7E04u;
        // 0x7a7e08: 0x90c70012  lbu         $a3, 0x12($a2) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7e04) {
            ctx->pc = 0x7A7E34u;
            goto label_7a7e34;
        }
    }
    ctx->pc = 0x7A7E0Cu;
    // 0x7a7e0c: 0x0  nop
    ctx->pc = 0x7a7e0cu;
    // NOP
label_7a7e10:
    // 0x7a7e10: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7a7e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7a7e14:
    // 0x7a7e14: 0xa8102a  slt         $v0, $a1, $t0
    ctx->pc = 0x7a7e14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7a7e18: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A7E18u;
    {
        const bool branch_taken_0x7a7e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A7E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7E18u;
        // 0x7a7e1c: 0x51140  sll         $v0, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7e18) {
            ctx->pc = 0x7A7E34u;
            goto label_7a7e34;
        }
    }
    ctx->pc = 0x7A7E20u;
    // 0x7a7e20: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7a7e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7a7e24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7a7e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a7e28: 0x1464fffa  bne         $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A7E28u;
    {
        const bool branch_taken_0x7a7e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7A7E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7E28u;
        // 0x7a7e2c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7e28) {
            ctx->pc = 0x7A7E14u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7e14;
        }
    }
    ctx->pc = 0x7A7E30u;
    // 0x7a7e30: 0x90470012  lbu         $a3, 0x12($v0)
    ctx->pc = 0x7a7e30u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
label_7a7e34:
    // 0x7a7e34: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7E34u;
        // 0x7a7e38: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7E3Cu;
    // 0x7a7e3c: 0x0  nop
    ctx->pc = 0x7a7e3cu;
    // NOP
}

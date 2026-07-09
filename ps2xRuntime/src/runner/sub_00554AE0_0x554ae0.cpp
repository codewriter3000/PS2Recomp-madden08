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

// Function: sub_00554AE0
// Address: 0x554ae0 - 0x554b20
void sub_00554AE0_0x554ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00554AE0_0x554ae0");
#endif

    switch (ctx->pc) {
        case 0x554af0u: goto label_554af0;
        default: break;
    }

    ctx->pc = 0x554ae0u;

    // 0x554ae0: 0x8f838fa0  lw          $v1, -0x7060($gp)
    ctx->pc = 0x554ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938528)));
    // 0x554ae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x554ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554ae8: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x554ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x554aec: 0x0  nop
    ctx->pc = 0x554aecu;
    // NOP
label_554af0:
    // 0x554af0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x554af0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x554af4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x554af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x554af8: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x554af8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 4));
    // 0x554afc: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x554afcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x554b00: 0xac640030  sw          $a0, 0x30($v1)
    ctx->pc = 0x554b00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 4));
    // 0x554b04: 0xac640048  sw          $a0, 0x48($v1)
    ctx->pc = 0x554b04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 4));
    // 0x554b08: 0xac640060  sw          $a0, 0x60($v1)
    ctx->pc = 0x554b08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 4));
    // 0x554b0c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x554B0Cu;
    {
        const bool branch_taken_0x554b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x554B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554B0Cu;
        // 0x554b10: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554b0c) {
            ctx->pc = 0x554AF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554af0;
        }
    }
    ctx->pc = 0x554B14u;
    // 0x554b14: 0x3e00008  jr          $ra
    ctx->pc = 0x554B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554B1Cu;
    // 0x554b1c: 0x0  nop
    ctx->pc = 0x554b1cu;
    // NOP
}

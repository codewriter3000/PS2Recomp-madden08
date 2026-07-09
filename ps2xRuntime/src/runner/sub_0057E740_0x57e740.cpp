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

// Function: sub_0057E740
// Address: 0x57e740 - 0x57e780
void sub_0057E740_0x57e740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057E740_0x57e740");
#endif

    switch (ctx->pc) {
        case 0x57e758u: goto label_57e758;
        default: break;
    }

    ctx->pc = 0x57e740u;

    // 0x57e740: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57e740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57e744: 0x2442d6c0  addiu       $v0, $v0, -0x2940
    ctx->pc = 0x57e744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x57e748: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x57E748u;
    {
        const bool branch_taken_0x57e748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x57E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E748u;
        // 0x57e74c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e748) {
            ctx->pc = 0x57E774u;
            goto label_57e774;
        }
    }
    ctx->pc = 0x57E750u;
    // 0x57e750: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x57e750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e754: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x57e754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_57e758:
    // 0x57e758: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x57e758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x57e75c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57E75Cu;
    {
        const bool branch_taken_0x57e75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E75Cu;
        // 0x57e760: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e75c) {
            ctx->pc = 0x57E774u;
            goto label_57e774;
        }
    }
    ctx->pc = 0x57E764u;
    // 0x57e764: 0x0  nop
    ctx->pc = 0x57e764u;
    // NOP
    // 0x57e768: 0x0  nop
    ctx->pc = 0x57e768u;
    // NOP
    // 0x57e76c: 0x54a4fffa  bnel        $a1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57E76Cu;
    {
        const bool branch_taken_0x57e76c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x57e76c) {
            ctx->pc = 0x57E770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57E76Cu;
            // 0x57e770: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57e758;
        }
    }
    ctx->pc = 0x57E774u;
label_57e774:
    // 0x57e774: 0x3e00008  jr          $ra
    ctx->pc = 0x57E774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E774u;
        // 0x57e778: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E77Cu;
    // 0x57e77c: 0x0  nop
    ctx->pc = 0x57e77cu;
    // NOP
}

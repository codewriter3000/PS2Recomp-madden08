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

// Function: FUN_004aeb00
// Address: 0x4aeb00 - 0x4aeb48
void FUN_004aeb00_0x4aeb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004aeb00_0x4aeb00");
#endif

    switch (ctx->pc) {
        case 0x4aeb18u: goto label_4aeb18;
        default: break;
    }

    ctx->pc = 0x4aeb00u;

    // 0x4aeb00: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4aeb00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4aeb04: 0x3c02004b  lui         $v0, 0x4B
    ctx->pc = 0x4aeb04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)75 << 16));
    // 0x4aeb08: 0x2446db58  addiu       $a2, $v0, -0x24A8
    ctx->pc = 0x4aeb08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957912));
    // 0x4aeb0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4aeb0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aeb10: 0x24648638  addiu       $a0, $v1, -0x79C8
    ctx->pc = 0x4aeb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936120));
    // 0x4aeb14: 0x0  nop
    ctx->pc = 0x4aeb14u;
    // NOP
label_4aeb18:
    // 0x4aeb18: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x4aeb18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x4aeb1c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4aeb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4aeb20: 0x2ca20007  sltiu       $v0, $a1, 0x7
    ctx->pc = 0x4aeb20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4aeb24: 0x0  nop
    ctx->pc = 0x4aeb24u;
    // NOP
    // 0x4aeb28: 0x0  nop
    ctx->pc = 0x4aeb28u;
    // NOP
    // 0x4aeb2c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4AEB2Cu;
    {
        const bool branch_taken_0x4aeb2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AEB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEB2Cu;
        // 0x4aeb30: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aeb2c) {
            ctx->pc = 0x4AEB18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4aeb18;
        }
    }
    ctx->pc = 0x4AEB34u;
    // 0x4aeb34: 0x3c02004b  lui         $v0, 0x4B
    ctx->pc = 0x4aeb34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)75 << 16));
    // 0x4aeb38: 0x24638638  addiu       $v1, $v1, -0x79C8
    ctx->pc = 0x4aeb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936120));
    // 0x4aeb3c: 0x2442e498  addiu       $v0, $v0, -0x1B68
    ctx->pc = 0x4aeb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960280));
    // 0x4aeb40: 0x3e00008  jr          $ra
    ctx->pc = 0x4AEB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AEB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEB40u;
        // 0x4aeb44: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AEB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AEB48u;
}

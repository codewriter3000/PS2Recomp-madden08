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

// Function: FUN_0076ee78
// Address: 0x76ee78 - 0x76eeb0
void FUN_0076ee78_0x76ee78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076ee78_0x76ee78");
#endif

    switch (ctx->pc) {
        case 0x76ee9cu: goto label_76ee9c;
        default: break;
    }

    ctx->pc = 0x76ee78u;

    // 0x76ee78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x76ee78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x76ee7c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x76ee7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ee80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x76ee80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x76ee84: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x76ee84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x76ee88: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x76ee88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x76ee8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76ee8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76ee90: 0x26108c70  addiu       $s0, $s0, -0x7390
    ctx->pc = 0x76ee90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937712));
    // 0x76ee94: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x76EE94u;
    SET_GPR_U32(ctx, 31, 0x76EE9Cu);
    ctx->pc = 0x76EE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EE94u;
    // 0x76ee98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x76EE94u, 0x76EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EE9Cu;
label_76ee9c:
    // 0x76ee9c: 0xa200001f  sb          $zero, 0x1F($s0)
    ctx->pc = 0x76ee9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x76eea0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x76eea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76eea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76eea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76eea8: 0x3e00008  jr          $ra
    ctx->pc = 0x76EEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76EEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76EEA8u;
        // 0x76eeac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76EEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76EEB0u;
}

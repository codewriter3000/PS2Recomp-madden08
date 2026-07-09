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

// Function: FUN_003cfc80
// Address: 0x3cfc80 - 0x3cfcb4
void FUN_003cfc80_0x3cfc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cfc80_0x3cfc80");
#endif

    switch (ctx->pc) {
        case 0x3cfca0u: goto label_3cfca0;
        default: break;
    }

    ctx->pc = 0x3cfc80u;

    // 0x3cfc80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cfc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3cfc84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cfc88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cfc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3cfc8c: 0x8c900014  lw          $s0, 0x14($a0)
    ctx->pc = 0x3cfc8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x3cfc90: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3CFC90u;
    {
        const bool branch_taken_0x3cfc90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CFC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFC90u;
        // 0x3cfc94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfc90) {
            ctx->pc = 0x3CFCA4u;
            goto label_3cfca4;
        }
    }
    ctx->pc = 0x3CFC98u;
    // 0x3cfc98: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3CFC98u;
    SET_GPR_U32(ctx, 31, 0x3CFCA0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CFC98u, 0x3CFCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFCA0u;
label_3cfca0:
    // 0x3cfca0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cfca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cfca4:
    // 0x3cfca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cfca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cfca8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cfca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cfcac: 0x3e00008  jr          $ra
    ctx->pc = 0x3CFCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFCACu;
        // 0x3cfcb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CFCB4u;
}

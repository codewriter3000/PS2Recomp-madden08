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

// Function: FUN_0046c048
// Address: 0x46c048 - 0x46c090
void FUN_0046c048_0x46c048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046c048_0x46c048");
#endif

    switch (ctx->pc) {
        case 0x46c060u: goto label_46c060;
        case 0x46c068u: goto label_46c068;
        default: break;
    }

    ctx->pc = 0x46c048u;

    // 0x46c048: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46c048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46c04c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46c04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46c050: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46c050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x46c054: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x46c054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46c058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46c05c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x46c05cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_46c060:
    // 0x46c060: 0xc11b002  jal         func_46C008
    ctx->pc = 0x46C060u;
    SET_GPR_U32(ctx, 31, 0x46C068u);
    ctx->pc = 0x46C064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C060u;
    // 0x46c064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C008u, 0x46C060u, 0x46C068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C068u;
label_46c068:
    // 0x46c068: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x46c068u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x46c06c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x46c06cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x46c070: 0x2e020100  sltiu       $v0, $s0, 0x100
    ctx->pc = 0x46c070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x46c074: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x46C074u;
    {
        const bool branch_taken_0x46c074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C074u;
        // 0x46c078: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c074) {
            ctx->pc = 0x46C060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46c060;
        }
    }
    ctx->pc = 0x46C07Cu;
    // 0x46c07c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46c07cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46c080: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46c080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46c084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c088: 0x3e00008  jr          $ra
    ctx->pc = 0x46C088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C088u;
        // 0x46c08c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C090u;
}

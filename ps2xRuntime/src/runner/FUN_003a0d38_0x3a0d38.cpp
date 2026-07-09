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

// Function: FUN_003a0d38
// Address: 0x3a0d38 - 0x3a0d68
void FUN_003a0d38_0x3a0d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0d38_0x3a0d38");
#endif

    switch (ctx->pc) {
        case 0x3a0d54u: goto label_3a0d54;
        case 0x3a0d5cu: goto label_3a0d5c;
        default: break;
    }

    ctx->pc = 0x3a0d38u;

    // 0x3a0d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a0d3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0d40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A0D40u;
    {
        const bool branch_taken_0x3a0d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D40u;
        // 0x3a0d44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0d40) {
            ctx->pc = 0x3A0D54u;
            goto label_3a0d54;
        }
    }
    ctx->pc = 0x3A0D48u;
    // 0x3a0d48: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    // 0x3a0d4c: 0xc0e3a82  jal         func_38EA08
    ctx->pc = 0x3A0D4Cu;
    SET_GPR_U32(ctx, 31, 0x3A0D54u);
    ctx->pc = 0x3A0D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0D4Cu;
    // 0x3a0d50: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EA08u, 0x3A0D4Cu, 0x3A0D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0D54u;
label_3a0d54:
    // 0x3a0d54: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0D54u;
    SET_GPR_U32(ctx, 31, 0x3A0D5Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0D54u, 0x3A0D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0D5Cu;
label_3a0d5c:
    // 0x3a0d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0d60: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D60u;
        // 0x3a0d64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0D68u;
}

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

// Function: FUN_003a0e30
// Address: 0x3a0e30 - 0x3a0e7c
void FUN_003a0e30_0x3a0e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0e30_0x3a0e30");
#endif

    switch (ctx->pc) {
        case 0x3a0e5cu: goto label_3a0e5c;
        case 0x3a0e64u: goto label_3a0e64;
        case 0x3a0e6cu: goto label_3a0e6c;
        default: break;
    }

    ctx->pc = 0x3a0e30u;

    // 0x3a0e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a0e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a0e34: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0e38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a0e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a0e3c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3A0E3Cu;
    {
        const bool branch_taken_0x3a0e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E3Cu;
        // 0x3a0e40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0e3c) {
            ctx->pc = 0x3A0E64u;
            goto label_3a0e64;
        }
    }
    ctx->pc = 0x3A0E44u;
    // 0x3a0e44: 0x8f903d58  lw          $s0, 0x3D58($gp)
    ctx->pc = 0x3a0e44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    // 0x3a0e48: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a0e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3a0e4c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A0E4Cu;
    {
        const bool branch_taken_0x3a0e4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a0e4c) {
            ctx->pc = 0x3A0E64u;
            goto label_3a0e64;
        }
    }
    ctx->pc = 0x3A0E54u;
    // 0x3a0e54: 0xc0e38de  jal         func_38E378
    ctx->pc = 0x3A0E54u;
    SET_GPR_U32(ctx, 31, 0x3A0E5Cu);
    ctx->pc = 0x38E378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E378u, 0x3A0E54u, 0x3A0E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0E5Cu;
label_3a0e5c:
    // 0x3a0e5c: 0xc0e3a8e  jal         func_38EA38
    ctx->pc = 0x3A0E5Cu;
    SET_GPR_U32(ctx, 31, 0x3A0E64u);
    ctx->pc = 0x3A0E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0E5Cu;
    // 0x3a0e60: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EA38u, 0x3A0E5Cu, 0x3A0E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0E64u;
label_3a0e64:
    // 0x3a0e64: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0E64u;
    SET_GPR_U32(ctx, 31, 0x3A0E6Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0E64u, 0x3A0E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0E6Cu;
label_3a0e6c:
    // 0x3a0e6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a0e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a0e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0e74: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E74u;
        // 0x3a0e78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0E7Cu;
}

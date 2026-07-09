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

// Function: sub_00226788
// Address: 0x226788 - 0x2267c8
void sub_00226788_0x226788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226788_0x226788");
#endif

    switch (ctx->pc) {
        case 0x22679cu: goto label_22679c;
        case 0x2267b0u: goto label_2267b0;
        default: break;
    }

    ctx->pc = 0x226788u;

    // 0x226788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x226788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22678c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22678cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x226790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x226794: 0xc089b56  jal         func_226D58
    ctx->pc = 0x226794u;
    SET_GPR_U32(ctx, 31, 0x22679Cu);
    ctx->pc = 0x226D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226D58u, 0x226794u, 0x22679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22679Cu;
label_22679c:
    // 0x22679c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22679cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2267a0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2267A0u;
    {
        const bool branch_taken_0x2267a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2267A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2267A0u;
        // 0x2267a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2267a0) {
            ctx->pc = 0x2267B4u;
            goto label_2267b4;
        }
    }
    ctx->pc = 0x2267A8u;
    // 0x2267a8: 0xc08992c  jal         func_2264B0
    ctx->pc = 0x2267A8u;
    SET_GPR_U32(ctx, 31, 0x2267B0u);
    ctx->pc = 0x2264B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2264B0u, 0x2267A8u, 0x2267B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2267B0u;
label_2267b0:
    // 0x2267b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2267b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2267b4:
    // 0x2267b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2267b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2267b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2267b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2267bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2267BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2267C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2267BCu;
        // 0x2267c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2267BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2267C4u;
    // 0x2267c4: 0x0  nop
    ctx->pc = 0x2267c4u;
    // NOP
}

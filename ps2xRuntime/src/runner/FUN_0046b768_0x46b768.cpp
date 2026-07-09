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

// Function: FUN_0046b768
// Address: 0x46b768 - 0x46b7a4
void FUN_0046b768_0x46b768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046b768_0x46b768");
#endif

    switch (ctx->pc) {
        case 0x46b784u: goto label_46b784;
        case 0x46b78cu: goto label_46b78c;
        default: break;
    }

    ctx->pc = 0x46b768u;

    // 0x46b768: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46b768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46b76c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46b76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46b770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46b770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46b774: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46b774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b778: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x46b778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x46b77c: 0xc1f3536  jal         func_7CD4D8
    ctx->pc = 0x46B77Cu;
    SET_GPR_U32(ctx, 31, 0x46B784u);
    ctx->pc = 0x46B780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B77Cu;
    // 0x46b780: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4D8u, 0x46B77Cu, 0x46B784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B784u;
label_46b784:
    // 0x46b784: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x46B784u;
    SET_GPR_U32(ctx, 31, 0x46B78Cu);
    ctx->pc = 0x46B788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B784u;
    // 0x46b788: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x46B784u, 0x46B78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B78Cu;
label_46b78c:
    // 0x46b78c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x46b78cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x46b790: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46b790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46b794: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46b794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46b798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46b798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46b79c: 0x3e00008  jr          $ra
    ctx->pc = 0x46B79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B79Cu;
        // 0x46b7a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B7A4u;
}

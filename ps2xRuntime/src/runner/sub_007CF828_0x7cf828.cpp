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

// Function: sub_007CF828
// Address: 0x7cf828 - 0x7cf868
void sub_007CF828_0x7cf828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CF828_0x7cf828");
#endif

    switch (ctx->pc) {
        case 0x7cf848u: goto label_7cf848;
        default: break;
    }

    ctx->pc = 0x7cf828u;

    // 0x7cf828: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7cf828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7cf82c: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x7cf82cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7cf830: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7cf830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7cf834: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7cf834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cf838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cf838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cf83c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7cf83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf840: 0xc1f3ea0  jal         func_7CFA80
    ctx->pc = 0x7CF840u;
    SET_GPR_U32(ctx, 31, 0x7CF848u);
    ctx->pc = 0x7CF844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF840u;
    // 0x7cf844: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFA80u, 0x7CF840u, 0x7CF848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF848u;
label_7cf848:
    // 0x7cf848: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7cf848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cf84c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cf84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cf850: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7cf850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7cf854: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7cf854u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7cf858: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7cf858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cf85c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CF85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CF860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF85Cu;
        // 0x7cf860: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF864u;
    // 0x7cf864: 0x0  nop
    ctx->pc = 0x7cf864u;
    // NOP
}

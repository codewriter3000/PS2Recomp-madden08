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

// Function: sub_00386838
// Address: 0x386838 - 0x386878
void sub_00386838_0x386838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00386838_0x386838");
#endif

    switch (ctx->pc) {
        case 0x386854u: goto label_386854;
        default: break;
    }

    ctx->pc = 0x386838u;

    // 0x386838: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x386838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x38683c: 0x8f865a88  lw          $a2, 0x5A88($gp)
    ctx->pc = 0x38683cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23176)));
    // 0x386840: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x386840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x386844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x386848: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x386848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38684c: 0xc117104  jal         func_45C410
    ctx->pc = 0x38684Cu;
    SET_GPR_U32(ctx, 31, 0x386854u);
    ctx->pc = 0x386850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38684Cu;
    // 0x386850: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x38684Cu, 0x386854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386854u;
label_386854:
    // 0x386854: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x386854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x386858: 0x8f825a88  lw          $v0, 0x5A88($gp)
    ctx->pc = 0x386858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23176)));
    // 0x38685c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38685cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x386860: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x386860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x386864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x386868: 0xa040ffff  sb          $zero, -0x1($v0)
    ctx->pc = 0x386868u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x38686c: 0x3e00008  jr          $ra
    ctx->pc = 0x38686Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38686Cu;
        // 0x386870: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38686Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386874u;
    // 0x386874: 0x0  nop
    ctx->pc = 0x386874u;
    // NOP
}

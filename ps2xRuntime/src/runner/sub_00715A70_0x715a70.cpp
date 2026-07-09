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

// Function: sub_00715A70
// Address: 0x715a70 - 0x715aa8
void sub_00715A70_0x715a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00715A70_0x715a70");
#endif

    switch (ctx->pc) {
        case 0x715a8cu: goto label_715a8c;
        case 0x715a94u: goto label_715a94;
        default: break;
    }

    ctx->pc = 0x715a70u;

    // 0x715a70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x715a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x715a74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x715a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x715a78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x715a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x715a7c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x715a7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x715a80: 0x261087e8  addiu       $s0, $s0, -0x7818
    ctx->pc = 0x715a80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936552));
    // 0x715a84: 0xc1f724a  jal         func_7DC928
    ctx->pc = 0x715A84u;
    SET_GPR_U32(ctx, 31, 0x715A8Cu);
    ctx->pc = 0x715A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715A84u;
    // 0x715a88: 0x8e040090  lw          $a0, 0x90($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC928u, 0x715A84u, 0x715A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715A8Cu;
label_715a8c:
    // 0x715a8c: 0xc1f724a  jal         func_7DC928
    ctx->pc = 0x715A8Cu;
    SET_GPR_U32(ctx, 31, 0x715A94u);
    ctx->pc = 0x715A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715A8Cu;
    // 0x715a90: 0x8e04006c  lw          $a0, 0x6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC928u, 0x715A8Cu, 0x715A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715A94u;
label_715a94:
    // 0x715a94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x715a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x715a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x715a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x715A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715A9Cu;
        // 0x715aa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715AA4u;
    // 0x715aa4: 0x0  nop
    ctx->pc = 0x715aa4u;
    // NOP
}

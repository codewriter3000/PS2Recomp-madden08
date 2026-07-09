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

// Function: sub_0038CC78
// Address: 0x38cc78 - 0x38cca8
void sub_0038CC78_0x38cc78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038CC78_0x38cc78");
#endif

    switch (ctx->pc) {
        case 0x38cc8cu: goto label_38cc8c;
        default: break;
    }

    ctx->pc = 0x38cc78u;

    // 0x38cc78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38cc78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x38cc7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38cc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x38cc80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38cc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38cc84: 0xc0e33fe  jal         func_38CFF8
    ctx->pc = 0x38CC84u;
    SET_GPR_U32(ctx, 31, 0x38CC8Cu);
    ctx->pc = 0x38CC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CC84u;
    // 0x38cc88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CFF8u, 0x38CC84u, 0x38CC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CC8Cu;
label_38cc8c:
    // 0x38cc8c: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x38cc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x38cc90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38cc90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38cc94: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38cc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x38cc98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38cc98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38cc9c: 0x3e00008  jr          $ra
    ctx->pc = 0x38CC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CC9Cu;
        // 0x38cca0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38CCA4u;
    // 0x38cca4: 0x0  nop
    ctx->pc = 0x38cca4u;
    // NOP
}

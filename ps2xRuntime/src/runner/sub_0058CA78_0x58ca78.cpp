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

// Function: sub_0058CA78
// Address: 0x58ca78 - 0x58cab0
void sub_0058CA78_0x58ca78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058CA78_0x58ca78");
#endif

    switch (ctx->pc) {
        case 0x58ca94u: goto label_58ca94;
        case 0x58ca9cu: goto label_58ca9c;
        default: break;
    }

    ctx->pc = 0x58ca78u;

    // 0x58ca78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58ca78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58ca7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58ca7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58ca80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58ca80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ca84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58ca84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58ca88: 0x8f849670  lw          $a0, -0x6990($gp)
    ctx->pc = 0x58ca88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940272)));
    // 0x58ca8c: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x58CA8Cu;
    SET_GPR_U32(ctx, 31, 0x58CA94u);
    ctx->pc = 0x58CA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CA8Cu;
    // 0x58ca90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x58CA8Cu, 0x58CA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CA94u;
label_58ca94:
    // 0x58ca94: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x58CA94u;
    SET_GPR_U32(ctx, 31, 0x58CA9Cu);
    ctx->pc = 0x58CA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CA94u;
    // 0x58ca98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x58CA94u, 0x58CA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CA9Cu;
label_58ca9c:
    // 0x58ca9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58ca9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58caa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58caa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58caa4: 0x3e00008  jr          $ra
    ctx->pc = 0x58CAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CAA4u;
        // 0x58caa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CAACu;
    // 0x58caac: 0x0  nop
    ctx->pc = 0x58caacu;
    // NOP
}

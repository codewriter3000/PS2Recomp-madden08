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

// Function: sub_0076AF50
// Address: 0x76af50 - 0x76af88
void sub_0076AF50_0x76af50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076AF50_0x76af50");
#endif

    switch (ctx->pc) {
        case 0x76af70u: goto label_76af70;
        default: break;
    }

    ctx->pc = 0x76af50u;

    // 0x76af50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x76af50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x76af54: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x76af54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x76af58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x76af58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x76af5c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x76af5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x76af60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76af60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76af64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76af64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76af68: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x76AF68u;
    SET_GPR_U32(ctx, 31, 0x76AF70u);
    ctx->pc = 0x76AF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76AF68u;
    // 0x76af6c: 0x26040039  addiu       $a0, $s0, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x76AF68u, 0x76AF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AF70u;
label_76af70:
    // 0x76af70: 0xa2000038  sb          $zero, 0x38($s0)
    ctx->pc = 0x76af70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x76af74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x76af74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76af78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76af78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76af7c: 0x3e00008  jr          $ra
    ctx->pc = 0x76AF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AF7Cu;
        // 0x76af80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76AF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76AF84u;
    // 0x76af84: 0x0  nop
    ctx->pc = 0x76af84u;
    // NOP
}

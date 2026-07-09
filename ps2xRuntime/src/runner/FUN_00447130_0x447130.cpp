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

// Function: FUN_00447130
// Address: 0x447130 - 0x447160
void FUN_00447130_0x447130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00447130_0x447130");
#endif

    switch (ctx->pc) {
        case 0x447144u: goto label_447144;
        case 0x44714cu: goto label_44714c;
        default: break;
    }

    ctx->pc = 0x447130u;

    // 0x447130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x447130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x447134: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x447134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x447138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44713c: 0xc111c08  jal         func_447020
    ctx->pc = 0x44713Cu;
    SET_GPR_U32(ctx, 31, 0x447144u);
    ctx->pc = 0x447140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44713Cu;
    // 0x447140: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447020u, 0x44713Cu, 0x447144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447144u;
label_447144:
    // 0x447144: 0xc111bb8  jal         func_446EE0
    ctx->pc = 0x447144u;
    SET_GPR_U32(ctx, 31, 0x44714Cu);
    ctx->pc = 0x447148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447144u;
    // 0x447148: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x446EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x446EE0u, 0x447144u, 0x44714Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44714Cu;
label_44714c:
    // 0x44714c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x44714cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x447150: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x447150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x447154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x447158: 0x3e00008  jr          $ra
    ctx->pc = 0x447158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447158u;
        // 0x44715c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447160u;
}

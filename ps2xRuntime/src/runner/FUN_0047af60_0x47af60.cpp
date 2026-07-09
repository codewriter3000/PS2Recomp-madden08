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

// Function: FUN_0047af60
// Address: 0x47af60 - 0x47afb0
void FUN_0047af60_0x47af60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047af60_0x47af60");
#endif

    switch (ctx->pc) {
        case 0x47af80u: goto label_47af80;
        case 0x47af8cu: goto label_47af8c;
        case 0x47af98u: goto label_47af98;
        default: break;
    }

    ctx->pc = 0x47af60u;

    // 0x47af60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x47af60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x47af64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x47af64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x47af68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x47af68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x47af6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x47af6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47af70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47af70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47af74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x47af74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47af78: 0xc11e6d4  jal         func_479B50
    ctx->pc = 0x47AF78u;
    SET_GPR_U32(ctx, 31, 0x47AF80u);
    ctx->pc = 0x47AF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47AF78u;
    // 0x47af7c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479B50u, 0x47AF78u, 0x47AF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47AF80u;
label_47af80:
    // 0x47af80: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x47af80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x47af84: 0xc11e6a8  jal         func_479AA0
    ctx->pc = 0x47AF84u;
    SET_GPR_U32(ctx, 31, 0x47AF8Cu);
    ctx->pc = 0x47AF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47AF84u;
    // 0x47af88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479AA0u, 0x47AF84u, 0x47AF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47AF8Cu;
label_47af8c:
    // 0x47af8c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x47af8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x47af90: 0xc11e6b4  jal         func_479AD0
    ctx->pc = 0x47AF90u;
    SET_GPR_U32(ctx, 31, 0x47AF98u);
    ctx->pc = 0x47AF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47AF90u;
    // 0x47af94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479AD0u, 0x47AF90u, 0x47AF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47AF98u;
label_47af98:
    // 0x47af98: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x47af98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x47af9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x47af9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47afa0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x47afa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47afa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47afa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47afa8: 0x3e00008  jr          $ra
    ctx->pc = 0x47AFA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47AFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AFA8u;
        // 0x47afac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47AFA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47AFB0u;
}

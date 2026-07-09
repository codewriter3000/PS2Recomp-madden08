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

// Function: FUN_006eea28
// Address: 0x6eea28 - 0x6eea90
void FUN_006eea28_0x6eea28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006eea28_0x6eea28");
#endif

    switch (ctx->pc) {
        case 0x6eea48u: goto label_6eea48;
        case 0x6eea50u: goto label_6eea50;
        case 0x6eea5cu: goto label_6eea5c;
        case 0x6eea64u: goto label_6eea64;
        case 0x6eea70u: goto label_6eea70;
        case 0x6eea78u: goto label_6eea78;
        default: break;
    }

    ctx->pc = 0x6eea28u;

    // 0x6eea28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6eea28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6eea2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6eea2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6eea30: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6eea30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6eea34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6eea34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6eea38: 0x26105800  addiu       $s0, $s0, 0x5800
    ctx->pc = 0x6eea38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22528));
    // 0x6eea3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6eea3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6eea40: 0xc1bbb2a  jal         func_6EECA8
    ctx->pc = 0x6EEA40u;
    SET_GPR_U32(ctx, 31, 0x6EEA48u);
    ctx->pc = 0x6EEA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEA40u;
    // 0x6eea44: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EECA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EECA8u, 0x6EEA40u, 0x6EEA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEA48u;
label_6eea48:
    // 0x6eea48: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6EEA48u;
    SET_GPR_U32(ctx, 31, 0x6EEA50u);
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6EEA48u, 0x6EEA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEA50u;
label_6eea50:
    // 0x6eea50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6eea50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eea54: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6EEA54u;
    SET_GPR_U32(ctx, 31, 0x6EEA5Cu);
    ctx->pc = 0x6EEA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEA54u;
    // 0x6eea58: 0x24040300  addiu       $a0, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6EEA54u, 0x6EEA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEA5Cu;
label_6eea5c:
    // 0x6eea5c: 0xc1bbaa4  jal         func_6EEA90
    ctx->pc = 0x6EEA5Cu;
    SET_GPR_U32(ctx, 31, 0x6EEA64u);
    ctx->pc = 0x6EEA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEA5Cu;
    // 0x6eea60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EEA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EEA90u, 0x6EEA5Cu, 0x6EEA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEA64u;
label_6eea64:
    // 0x6eea64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6eea64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eea68: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6EEA68u;
    SET_GPR_U32(ctx, 31, 0x6EEA70u);
    ctx->pc = 0x6EEA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEA68u;
    // 0x6eea6c: 0x24040300  addiu       $a0, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6EEA68u, 0x6EEA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEA70u;
label_6eea70:
    // 0x6eea70: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6EEA70u;
    SET_GPR_U32(ctx, 31, 0x6EEA78u);
    ctx->pc = 0x6EEA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EEA70u;
    // 0x6eea74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6EEA70u, 0x6EEA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EEA78u;
label_6eea78:
    // 0x6eea78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6eea78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eea7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6eea7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6eea80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6eea80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6eea84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6eea84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6eea88: 0x3e00008  jr          $ra
    ctx->pc = 0x6EEA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EEA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EEA88u;
        // 0x6eea8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EEA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EEA90u;
}

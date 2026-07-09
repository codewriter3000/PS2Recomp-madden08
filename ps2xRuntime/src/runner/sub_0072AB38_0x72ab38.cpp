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

// Function: sub_0072AB38
// Address: 0x72ab38 - 0x72ab68
void sub_0072AB38_0x72ab38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072AB38_0x72ab38");
#endif

    switch (ctx->pc) {
        case 0x72ab4cu: goto label_72ab4c;
        case 0x72ab58u: goto label_72ab58;
        default: break;
    }

    ctx->pc = 0x72ab38u;

    // 0x72ab38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72ab38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72ab3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72ab3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72ab40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x72ab40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ab44: 0xc178416  jal         func_5E1058
    ctx->pc = 0x72AB44u;
    SET_GPR_U32(ctx, 31, 0x72AB4Cu);
    ctx->pc = 0x72AB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72AB44u;
    // 0x72ab48: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x72AB44u, 0x72AB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72AB4Cu;
label_72ab4c:
    // 0x72ab4c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x72ab4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72ab50: 0xc1caada  jal         func_72AB68
    ctx->pc = 0x72AB50u;
    SET_GPR_U32(ctx, 31, 0x72AB58u);
    ctx->pc = 0x72AB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72AB50u;
    // 0x72ab54: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB68u, 0x72AB50u, 0x72AB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72AB58u;
label_72ab58:
    // 0x72ab58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72ab58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72ab5c: 0x3e00008  jr          $ra
    ctx->pc = 0x72AB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AB5Cu;
        // 0x72ab60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72AB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72AB64u;
    // 0x72ab64: 0x0  nop
    ctx->pc = 0x72ab64u;
    // NOP
}

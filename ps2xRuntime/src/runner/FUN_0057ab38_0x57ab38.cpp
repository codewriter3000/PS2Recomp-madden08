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

// Function: FUN_0057ab38
// Address: 0x57ab38 - 0x57ab88
void FUN_0057ab38_0x57ab38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057ab38_0x57ab38");
#endif

    switch (ctx->pc) {
        case 0x57ab54u: goto label_57ab54;
        case 0x57ab60u: goto label_57ab60;
        case 0x57ab68u: goto label_57ab68;
        case 0x57ab70u: goto label_57ab70;
        case 0x57ab78u: goto label_57ab78;
        default: break;
    }

    ctx->pc = 0x57ab38u;

    // 0x57ab38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57ab38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57ab3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57ab3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57ab40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57ab40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ab44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57ab44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57ab48: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x57ab48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x57ab4c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x57AB4Cu;
    SET_GPR_U32(ctx, 31, 0x57AB54u);
    ctx->pc = 0x57AB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AB4Cu;
    // 0x57ab50: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x57AB4Cu, 0x57AB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AB54u;
label_57ab54:
    // 0x57ab54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57ab54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ab58: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x57AB58u;
    SET_GPR_U32(ctx, 31, 0x57AB60u);
    ctx->pc = 0x57AB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AB58u;
    // 0x57ab5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x57AB58u, 0x57AB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AB60u;
label_57ab60:
    // 0x57ab60: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x57AB60u;
    SET_GPR_U32(ctx, 31, 0x57AB68u);
    ctx->pc = 0x57AB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AB60u;
    // 0x57ab64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x57AB60u, 0x57AB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AB68u;
label_57ab68:
    // 0x57ab68: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x57AB68u;
    SET_GPR_U32(ctx, 31, 0x57AB70u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x57AB68u, 0x57AB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AB70u;
label_57ab70:
    // 0x57ab70: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x57AB70u;
    SET_GPR_U32(ctx, 31, 0x57AB78u);
    ctx->pc = 0x57AB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AB70u;
    // 0x57ab74: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x57AB70u, 0x57AB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AB78u;
label_57ab78:
    // 0x57ab78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57ab78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57ab7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57ab7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57ab80: 0x3e00008  jr          $ra
    ctx->pc = 0x57AB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57AB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AB80u;
        // 0x57ab84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57AB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57AB88u;
}

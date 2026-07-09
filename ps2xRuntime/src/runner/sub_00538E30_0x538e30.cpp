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

// Function: sub_00538E30
// Address: 0x538e30 - 0x538e88
void sub_00538E30_0x538e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00538E30_0x538e30");
#endif

    switch (ctx->pc) {
        case 0x538e4cu: goto label_538e4c;
        case 0x538e58u: goto label_538e58;
        case 0x538e68u: goto label_538e68;
        case 0x538e70u: goto label_538e70;
        default: break;
    }

    ctx->pc = 0x538e30u;

    // 0x538e30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x538e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x538e34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x538e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x538e38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x538e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x538e3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x538e3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538e40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x538e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x538e44: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x538E44u;
    SET_GPR_U32(ctx, 31, 0x538E4Cu);
    ctx->pc = 0x538E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538E44u;
    // 0x538e48: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x538E44u, 0x538E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538E4Cu;
label_538e4c:
    // 0x538e4c: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x538e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x538e50: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x538E50u;
    SET_GPR_U32(ctx, 31, 0x538E58u);
    ctx->pc = 0x538E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538E50u;
    // 0x538e54: 0x24840340  addiu       $a0, $a0, 0x340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x538E50u, 0x538E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538E58u;
label_538e58:
    // 0x538e58: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x538e58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x538e5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x538e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538e60: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x538E60u;
    SET_GPR_U32(ctx, 31, 0x538E68u);
    ctx->pc = 0x538E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538E60u;
    // 0x538e64: 0x24a5cec8  addiu       $a1, $a1, -0x3138 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x538E60u, 0x538E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538E68u;
label_538e68:
    // 0x538e68: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x538E68u;
    SET_GPR_U32(ctx, 31, 0x538E70u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x538E68u, 0x538E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538E70u;
label_538e70:
    // 0x538e70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x538e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x538e74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x538e74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x538e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x538e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x538e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x538E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538E7Cu;
        // 0x538e80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538E84u;
    // 0x538e84: 0x0  nop
    ctx->pc = 0x538e84u;
    // NOP
}

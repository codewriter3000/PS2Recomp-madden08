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

// Function: sub_007488A8
// Address: 0x7488a8 - 0x748940
void sub_007488A8_0x7488a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007488A8_0x7488a8");
#endif

    switch (ctx->pc) {
        case 0x748934u: goto label_748934;
        default: break;
    }

    ctx->pc = 0x7488a8u;

    // 0x7488a8: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x7488a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x7488ac: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7488acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x7488b0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x7488b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x7488b4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7488b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7488b8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7488b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x7488bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7488BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7488C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7488BCu;
        // 0x7488c0: 0xac800010  sw          $zero, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7488BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7488C4u;
    // 0x7488c4: 0x0  nop
    ctx->pc = 0x7488c4u;
    // NOP
    // 0x7488c8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7488c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x7488cc: 0x0  nop
    ctx->pc = 0x7488ccu;
    // NOP
    // 0x7488d0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7488d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7488d4: 0x0  nop
    ctx->pc = 0x7488d4u;
    // NOP
    // 0x7488d8: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x7488d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7488dc: 0x0  nop
    ctx->pc = 0x7488dcu;
    // NOP
    // 0x7488e0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x7488e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7488e4: 0x0  nop
    ctx->pc = 0x7488e4u;
    // NOP
    // 0x7488e8: 0xaf82c010  sw          $v0, -0x3FF0($gp)
    ctx->pc = 0x7488e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950928), GPR_U32(ctx, 2));
    // 0x7488ec: 0x0  nop
    ctx->pc = 0x7488ecu;
    // NOP
    // 0x7488f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7488F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7488F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7488F8u;
    // 0x7488f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7488F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7488F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748900u;
    // 0x748900: 0x3e00008  jr          $ra
    ctx->pc = 0x748900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748908u;
    // 0x748908: 0x3e00008  jr          $ra
    ctx->pc = 0x748908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748910u;
    // 0x748910: 0x3e00008  jr          $ra
    ctx->pc = 0x748910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748918u;
    // 0x748918: 0x3e00008  jr          $ra
    ctx->pc = 0x748918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748920u;
    // 0x748920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748924: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x748924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74892c: 0xc1d2180  jal         func_748600
    ctx->pc = 0x74892Cu;
    SET_GPR_U32(ctx, 31, 0x748934u);
    ctx->pc = 0x748930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74892Cu;
    // 0x748930: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748600u, 0x74892Cu, 0x748934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748934u;
label_748934:
    // 0x748934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748938: 0x3e00008  jr          $ra
    ctx->pc = 0x748938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748938u;
        // 0x74893c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748940u;
}

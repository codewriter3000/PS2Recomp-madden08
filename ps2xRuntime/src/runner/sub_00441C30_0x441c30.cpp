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

// Function: sub_00441C30
// Address: 0x441c30 - 0x441cd8
void sub_00441C30_0x441c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00441C30_0x441c30");
#endif

    switch (ctx->pc) {
        case 0x441c54u: goto label_441c54;
        default: break;
    }

    ctx->pc = 0x441c30u;

    // 0x441c30: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x441c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x441c34: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x441c34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x441c38: 0x24421150  addiu       $v0, $v0, 0x1150
    ctx->pc = 0x441c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4432));
    // 0x441c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x441c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x441c40: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x441c40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x441c44: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x441C44u;
    {
        const bool branch_taken_0x441c44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x441C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441C44u;
        // 0x441c48: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441c44) {
            ctx->pc = 0x441C54u;
            goto label_441c54;
        }
    }
    ctx->pc = 0x441C4Cu;
    // 0x441c4c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x441C4Cu;
    SET_GPR_U32(ctx, 31, 0x441C54u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x441C4Cu, 0x441C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441C54u;
label_441c54:
    // 0x441c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x441c58: 0x3e00008  jr          $ra
    ctx->pc = 0x441C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441C58u;
        // 0x441c5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441C60u;
    // 0x441c60: 0x3e00008  jr          $ra
    ctx->pc = 0x441C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441C68u;
    // 0x441c68: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x441c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x441c6c: 0xffa60040  sd          $a2, 0x40($sp)
    ctx->pc = 0x441c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 6));
    // 0x441c70: 0xffa70048  sd          $a3, 0x48($sp)
    ctx->pc = 0x441c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 7));
    // 0x441c74: 0xffa80050  sd          $t0, 0x50($sp)
    ctx->pc = 0x441c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 8));
    // 0x441c78: 0xffa90058  sd          $t1, 0x58($sp)
    ctx->pc = 0x441c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 9));
    // 0x441c7c: 0xffaa0060  sd          $t2, 0x60($sp)
    ctx->pc = 0x441c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 10));
    // 0x441c80: 0xffab0068  sd          $t3, 0x68($sp)
    ctx->pc = 0x441c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 11));
    // 0x441c84: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x441c84u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x441c88: 0xe7ae0034  swc1        $f14, 0x34($sp)
    ctx->pc = 0x441c88u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x441c8c: 0xe7b00038  swc1        $f16, 0x38($sp)
    ctx->pc = 0x441c8cu;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x441c90: 0xe7b2003c  swc1        $f18, 0x3C($sp)
    ctx->pc = 0x441c90u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x441c94: 0x3e00008  jr          $ra
    ctx->pc = 0x441C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441C94u;
        // 0x441c98: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441C9Cu;
    // 0x441c9c: 0x0  nop
    ctx->pc = 0x441c9cu;
    // NOP
    // 0x441ca0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x441ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x441ca4: 0xffa60040  sd          $a2, 0x40($sp)
    ctx->pc = 0x441ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 6));
    // 0x441ca8: 0xffa70048  sd          $a3, 0x48($sp)
    ctx->pc = 0x441ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 7));
    // 0x441cac: 0xffa80050  sd          $t0, 0x50($sp)
    ctx->pc = 0x441cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 8));
    // 0x441cb0: 0xffa90058  sd          $t1, 0x58($sp)
    ctx->pc = 0x441cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 9));
    // 0x441cb4: 0xffaa0060  sd          $t2, 0x60($sp)
    ctx->pc = 0x441cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 10));
    // 0x441cb8: 0xffab0068  sd          $t3, 0x68($sp)
    ctx->pc = 0x441cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 11));
    // 0x441cbc: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x441cbcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x441cc0: 0xe7ae0034  swc1        $f14, 0x34($sp)
    ctx->pc = 0x441cc0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x441cc4: 0xe7b00038  swc1        $f16, 0x38($sp)
    ctx->pc = 0x441cc4u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x441cc8: 0xe7b2003c  swc1        $f18, 0x3C($sp)
    ctx->pc = 0x441cc8u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x441ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x441CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441CCCu;
        // 0x441cd0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441CD4u;
    // 0x441cd4: 0x0  nop
    ctx->pc = 0x441cd4u;
    // NOP
}

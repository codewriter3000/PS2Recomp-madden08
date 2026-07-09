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

// Function: sub_002C8B30
// Address: 0x2c8b30 - 0x2c8bc0
void sub_002C8B30_0x2c8b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8B30_0x2c8b30");
#endif

    switch (ctx->pc) {
        case 0x2c8b98u: goto label_2c8b98;
        case 0x2c8ba0u: goto label_2c8ba0;
        default: break;
    }

    ctx->pc = 0x2c8b30u;

    // 0x2c8b30: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2c8b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2c8b34: 0x8f830778  lw          $v1, 0x778($gp)
    ctx->pc = 0x2c8b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1912)));
    // 0x2c8b38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c8b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c8b3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c8b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c8b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c8b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c8b44: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x2c8b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x2c8b48: 0xffa60070  sd          $a2, 0x70($sp)
    ctx->pc = 0x2c8b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 6));
    // 0x2c8b4c: 0xffa70078  sd          $a3, 0x78($sp)
    ctx->pc = 0x2c8b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 7));
    // 0x2c8b50: 0xffa80080  sd          $t0, 0x80($sp)
    ctx->pc = 0x2c8b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 8));
    // 0x2c8b54: 0xffa90088  sd          $t1, 0x88($sp)
    ctx->pc = 0x2c8b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 9));
    // 0x2c8b58: 0xffaa0090  sd          $t2, 0x90($sp)
    ctx->pc = 0x2c8b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 10));
    // 0x2c8b5c: 0xffab0098  sd          $t3, 0x98($sp)
    ctx->pc = 0x2c8b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 11));
    // 0x2c8b60: 0xe7ac0058  swc1        $f12, 0x58($sp)
    ctx->pc = 0x2c8b60u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x2c8b64: 0xe7ae005c  swc1        $f14, 0x5C($sp)
    ctx->pc = 0x2c8b64u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x2c8b68: 0xe7b00060  swc1        $f16, 0x60($sp)
    ctx->pc = 0x2c8b68u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x2c8b6c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2C8B6Cu;
    {
        const bool branch_taken_0x2c8b6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C8B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8B6Cu;
        // 0x2c8b70: 0xe7b20064  swc1        $f18, 0x64($sp) (Delay Slot)
        { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8b6c) {
            ctx->pc = 0x2C8BACu;
            goto label_2c8bac;
        }
    }
    ctx->pc = 0x2C8B74u;
    // 0x2c8b74: 0x8f900774  lw          $s0, 0x774($gp)
    ctx->pc = 0x2c8b74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1908)));
    // 0x2c8b78: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2c8b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8b7c: 0x8f850770  lw          $a1, 0x770($gp)
    ctx->pc = 0x2c8b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1904)));
    // 0x2c8b80: 0x24020c00  addiu       $v0, $zero, 0xC00
    ctx->pc = 0x2c8b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x2c8b84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c8b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8b88: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x2c8b88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2c8b8c: 0x2052823  subu        $a1, $s0, $a1
    ctx->pc = 0x2c8b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x2c8b90: 0xc1eb7da  jal         func_7ADF68
    ctx->pc = 0x2C8B90u;
    SET_GPR_U32(ctx, 31, 0x2C8B98u);
    ctx->pc = 0x2C8B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8B90u;
    // 0x2c8b94: 0x452823  subu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ADF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ADF68u, 0x2C8B90u, 0x2C8B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8B98u;
label_2c8b98:
    // 0x2c8b98: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2C8B98u;
    SET_GPR_U32(ctx, 31, 0x2C8BA0u);
    ctx->pc = 0x2C8B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8B98u;
    // 0x2c8b9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2C8B98u, 0x2C8BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8BA0u;
label_2c8ba0:
    // 0x2c8ba0: 0x8f830774  lw          $v1, 0x774($gp)
    ctx->pc = 0x2c8ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1908)));
    // 0x2c8ba4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c8ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c8ba8: 0xaf830774  sw          $v1, 0x774($gp)
    ctx->pc = 0x2c8ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1908), GPR_U32(ctx, 3));
label_2c8bac:
    // 0x2c8bac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c8bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c8bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c8bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c8bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8BB4u;
        // 0x2c8bb8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8BBCu;
    // 0x2c8bbc: 0x0  nop
    ctx->pc = 0x2c8bbcu;
    // NOP
}

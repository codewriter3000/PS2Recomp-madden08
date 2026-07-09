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

// Function: sub_005B0B18
// Address: 0x5b0b18 - 0x5b0c18
void sub_005B0B18_0x5b0b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B0B18_0x5b0b18");
#endif

    switch (ctx->pc) {
        case 0x5b0b58u: goto label_5b0b58;
        case 0x5b0b60u: goto label_5b0b60;
        case 0x5b0b70u: goto label_5b0b70;
        case 0x5b0ba0u: goto label_5b0ba0;
        default: break;
    }

    ctx->pc = 0x5b0b18u;

    // 0x5b0b18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5b0b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5b0b1c: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x5b0b1cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5b0b20: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5b0b20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5b0b24: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5b0b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5b0b28: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5b0b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5b0b2c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5b0b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b0b30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5b0b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5b0b34: 0x24910088  addiu       $s1, $a0, 0x88
    ctx->pc = 0x5b0b34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 136));
    // 0x5b0b38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5b0b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5b0b3c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5b0b3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b0b40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5b0b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5b0b44: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5b0b44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5b0b48: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5b0b48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5b0b4c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5b0b4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5b0b50: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5b0b50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5b0b54: 0x0  nop
    ctx->pc = 0x5b0b54u;
    // NOP
label_5b0b58:
    // 0x5b0b58: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B0B58u;
    SET_GPR_U32(ctx, 31, 0x5B0B60u);
    ctx->pc = 0x5B0B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B0B58u;
    // 0x5b0b5c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B0B58u, 0x5B0B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0B60u;
label_5b0b60:
    // 0x5b0b60: 0x1602001a  bne         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5B0B60u;
    {
        const bool branch_taken_0x5b0b60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B0B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0B60u;
        // 0x5b0b64: 0x2301821  addu        $v1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0b60) {
            ctx->pc = 0x5B0BCCu;
            goto label_5b0bcc;
        }
    }
    ctx->pc = 0x5B0B68u;
    // 0x5b0b68: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5B0B68u;
    SET_GPR_U32(ctx, 31, 0x5B0B70u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5B0B68u, 0x5B0B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0B70u;
label_5b0b70:
    // 0x5b0b70: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5b0b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5b0b74: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5b0b74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5b0b78: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5b0b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5b0b7c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5b0b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5b0b80: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5b0b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5b0b84: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5b0b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b0b88: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x5b0b88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0b8c: 0x0  nop
    ctx->pc = 0x5b0b8cu;
    // NOP
    // 0x5b0b90: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5B0B90u;
    {
        const bool branch_taken_0x5b0b90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B0B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0B90u;
        // 0x5b0b94: 0x2301821  addu        $v1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0b90) {
            ctx->pc = 0x5B0BCCu;
            goto label_5b0bcc;
        }
    }
    ctx->pc = 0x5B0B98u;
    // 0x5b0b98: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5B0B98u;
    SET_GPR_U32(ctx, 31, 0x5B0BA0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5B0B98u, 0x5B0BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0BA0u;
label_5b0ba0:
    // 0x5b0ba0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5b0ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5b0ba4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5b0ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5b0ba8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5b0ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5b0bac: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5b0bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5b0bb0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5b0bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5b0bb4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5b0bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b0bb8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5b0bb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b0bbc: 0x0  nop
    ctx->pc = 0x5b0bbcu;
    // NOP
    // 0x5b0bc0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5B0BC0u;
    {
        const bool branch_taken_0x5b0bc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b0bc0) {
            ctx->pc = 0x5B0BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0BC0u;
            // 0x5b0bc4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0BC8u;
            goto label_5b0bc8;
        }
    }
    ctx->pc = 0x5B0BC8u;
label_5b0bc8:
    // 0x5b0bc8: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x5b0bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_5b0bcc:
    // 0x5b0bcc: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x5b0bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5b0bd0: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B0BD0u;
    {
        const bool branch_taken_0x5b0bd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0BD0u;
        // 0x5b0bd4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0bd0) {
            ctx->pc = 0x5B0BE0u;
            goto label_5b0be0;
        }
    }
    ctx->pc = 0x5B0BD8u;
    // 0x5b0bd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B0BD8u;
    {
        const bool branch_taken_0x5b0bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0BD8u;
        // 0x5b0bdc: 0xa0730000  sb          $s3, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0bd8) {
            ctx->pc = 0x5B0BE4u;
            goto label_5b0be4;
        }
    }
    ctx->pc = 0x5B0BE0u;
label_5b0be0:
    // 0x5b0be0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x5b0be0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_5b0be4:
    // 0x5b0be4: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5b0be4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5b0be8: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x5b0be8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b0bec: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x5B0BECu;
    {
        const bool branch_taken_0x5b0bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B0BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0BECu;
        // 0x5b0bf0: 0x7bb20040  lq          $s2, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0bec) {
            ctx->pc = 0x5B0B58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b0b58;
        }
    }
    ctx->pc = 0x5B0BF4u;
    // 0x5b0bf4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5b0bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b0bf8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5b0bf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b0bfc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5b0bfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b0c00: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5b0c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b0c04: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x5b0c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5b0c08: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5b0c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b0c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0C0Cu;
        // 0x5b0c10: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0C14u;
    // 0x5b0c14: 0x0  nop
    ctx->pc = 0x5b0c14u;
    // NOP
}

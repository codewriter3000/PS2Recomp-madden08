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

// Function: FUN_00568a68
// Address: 0x568a68 - 0x568c08
void FUN_00568a68_0x568a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00568a68_0x568a68");
#endif

    switch (ctx->pc) {
        case 0x568aa0u: goto label_568aa0;
        case 0x568aa8u: goto label_568aa8;
        case 0x568ab4u: goto label_568ab4;
        case 0x568abcu: goto label_568abc;
        case 0x568b04u: goto label_568b04;
        case 0x568b54u: goto label_568b54;
        case 0x568bd0u: goto label_568bd0;
        case 0x568be4u: goto label_568be4;
        default: break;
    }

    ctx->pc = 0x568a68u;

    // 0x568a68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x568a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x568a6c: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x568a6cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x568a70: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x568a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x568a74: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x568a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x568a78: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x568a78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568a7c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x568a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x568a80: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x568a80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568a84: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x568a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x568a88: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x568a88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568a8c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x568a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x568a90: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x568a90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x568a94: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x568a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x568a98: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x568a98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x568a9c: 0x0  nop
    ctx->pc = 0x568a9cu;
    // NOP
label_568aa0:
    // 0x568aa0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x568AA0u;
    SET_GPR_U32(ctx, 31, 0x568AA8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x568AA0u, 0x568AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568AA8u;
label_568aa8:
    // 0x568aa8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x568aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568aac: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x568AACu;
    SET_GPR_U32(ctx, 31, 0x568AB4u);
    ctx->pc = 0x568AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568AACu;
    // 0x568ab0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x568AACu, 0x568AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568AB4u;
label_568ab4:
    // 0x568ab4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x568AB4u;
    SET_GPR_U32(ctx, 31, 0x568ABCu);
    ctx->pc = 0x568AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568AB4u;
    // 0x568ab8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x568AB4u, 0x568ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568ABCu;
label_568abc:
    // 0x568abc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x568abcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x568ac0: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x568ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x568ac4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x568ac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x568ac8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x568ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x568acc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x568accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x568ad0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x568ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x568ad4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x568ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x568ad8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x568ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x568adc: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x568adcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x568ae0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x568ae0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x568ae4: 0x0  nop
    ctx->pc = 0x568ae4u;
    // NOP
    // 0x568ae8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x568AE8u;
    {
        const bool branch_taken_0x568ae8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x568AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568AE8u;
        // 0x568aec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568ae8) {
            ctx->pc = 0x568AF4u;
            goto label_568af4;
        }
    }
    ctx->pc = 0x568AF0u;
    // 0x568af0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x568af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_568af4:
    // 0x568af4: 0x10a00028  beqz        $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x568AF4u;
    {
        const bool branch_taken_0x568af4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x568AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568AF4u;
        // 0x568af8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568af4) {
            ctx->pc = 0x568B98u;
            goto label_568b98;
        }
    }
    ctx->pc = 0x568AFCu;
    // 0x568afc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x568AFCu;
    SET_GPR_U32(ctx, 31, 0x568B04u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x568AFCu, 0x568B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568B04u;
label_568b04:
    // 0x568b04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x568b04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x568b08: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x568b08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x568b0c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x568b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x568b10: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x568b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x568b14: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x568b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x568b18: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x568b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x568b1c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x568b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x568b20: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x568b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x568b24: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x568b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x568b28: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x568b28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x568b2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x568b2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x568b30: 0x0  nop
    ctx->pc = 0x568b30u;
    // NOP
    // 0x568b34: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x568B34u;
    {
        const bool branch_taken_0x568b34 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x568B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568B34u;
        // 0x568b38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568b34) {
            ctx->pc = 0x568B40u;
            goto label_568b40;
        }
    }
    ctx->pc = 0x568B3Cu;
    // 0x568b3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x568b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_568b40:
    // 0x568b40: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x568B40u;
    {
        const bool branch_taken_0x568b40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x568B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568B40u;
        // 0x568b44: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568b40) {
            ctx->pc = 0x568B4Cu;
            goto label_568b4c;
        }
    }
    ctx->pc = 0x568B48u;
    // 0x568b48: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x568b48u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_568b4c:
    // 0x568b4c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x568B4Cu;
    SET_GPR_U32(ctx, 31, 0x568B54u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x568B4Cu, 0x568B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568B54u;
label_568b54:
    // 0x568b54: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x568b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x568b58: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x568b58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x568b5c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x568b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x568b60: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x568b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x568b64: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x568b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x568b68: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x568b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x568b6c: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x568b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x568b70: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x568b70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x568b74: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x568b74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x568b78: 0x0  nop
    ctx->pc = 0x568b78u;
    // NOP
    // 0x568b7c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x568B7Cu;
    {
        const bool branch_taken_0x568b7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x568B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568B7Cu;
        // 0x568b80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568b7c) {
            ctx->pc = 0x568B88u;
            goto label_568b88;
        }
    }
    ctx->pc = 0x568B84u;
    // 0x568b84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x568b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_568b88:
    // 0x568b88: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x568B88u;
    {
        const bool branch_taken_0x568b88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x568B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568B88u;
        // 0x568b8c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568b88) {
            ctx->pc = 0x568B94u;
            goto label_568b94;
        }
    }
    ctx->pc = 0x568B90u;
    // 0x568b90: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x568b90u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_568b94:
    // 0x568b94: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x568b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_568b98:
    // 0x568b98: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x568b98u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x568b9c: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x568b9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x568ba0: 0x1460ffbf  bnez        $v1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x568BA0u;
    {
        const bool branch_taken_0x568ba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x568BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568BA0u;
        // 0x568ba4: 0x253102b  sltu        $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x568ba0) {
            ctx->pc = 0x568AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_568aa0;
        }
    }
    ctx->pc = 0x568BA8u;
    // 0x568ba8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x568BA8u;
    {
        const bool branch_taken_0x568ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568BA8u;
        // 0x568bac: 0x2722823  subu        $a1, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568ba8) {
            ctx->pc = 0x568BB8u;
            goto label_568bb8;
        }
    }
    ctx->pc = 0x568BB0u;
    // 0x568bb0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x568BB0u;
    {
        const bool branch_taken_0x568bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x568BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568BB0u;
        // 0x568bb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568bb0) {
            ctx->pc = 0x568BDCu;
            goto label_568bdc;
        }
    }
    ctx->pc = 0x568BB8u;
label_568bb8:
    // 0x568bb8: 0x272102b  sltu        $v0, $s3, $s2
    ctx->pc = 0x568bb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x568bbc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x568BBCu;
    {
        const bool branch_taken_0x568bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x568BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568BBCu;
        // 0x568bc0: 0x2532823  subu        $a1, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568bbc) {
            ctx->pc = 0x568BD8u;
            goto label_568bd8;
        }
    }
    ctx->pc = 0x568BC4u;
    // 0x568bc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x568bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x568bc8: 0xc15a24e  jal         func_568938
    ctx->pc = 0x568BC8u;
    SET_GPR_U32(ctx, 31, 0x568BD0u);
    ctx->pc = 0x568BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568BC8u;
    // 0x568bcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x568938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568938u, 0x568BC8u, 0x568BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568BD0u;
label_568bd0:
    // 0x568bd0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x568BD0u;
    {
        const bool branch_taken_0x568bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x568BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568BD0u;
        // 0x568bd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568bd0) {
            ctx->pc = 0x568BE4u;
            goto label_568be4;
        }
    }
    ctx->pc = 0x568BD8u;
label_568bd8:
    // 0x568bd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x568bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_568bdc:
    // 0x568bdc: 0xc15a24e  jal         func_568938
    ctx->pc = 0x568BDCu;
    SET_GPR_U32(ctx, 31, 0x568BE4u);
    ctx->pc = 0x568BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568BDCu;
    // 0x568be0: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x568938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568938u, 0x568BDCu, 0x568BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568BE4u;
label_568be4:
    // 0x568be4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x568be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x568be8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x568be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x568bec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x568becu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x568bf0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x568bf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x568bf4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x568bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x568bf8: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x568bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x568bfc: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x568bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x568c00: 0x3e00008  jr          $ra
    ctx->pc = 0x568C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x568C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568C00u;
        // 0x568c04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x568C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x568C08u;
}

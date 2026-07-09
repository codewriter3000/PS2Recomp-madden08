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

// Function: FUN_00568c08
// Address: 0x568c08 - 0x568da8
void FUN_00568c08_0x568c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00568c08_0x568c08");
#endif

    switch (ctx->pc) {
        case 0x568c40u: goto label_568c40;
        case 0x568c48u: goto label_568c48;
        case 0x568c54u: goto label_568c54;
        case 0x568c5cu: goto label_568c5c;
        case 0x568ca4u: goto label_568ca4;
        case 0x568cf4u: goto label_568cf4;
        case 0x568d70u: goto label_568d70;
        case 0x568d84u: goto label_568d84;
        default: break;
    }

    ctx->pc = 0x568c08u;

    // 0x568c08: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x568c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x568c0c: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x568c0cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x568c10: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x568c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x568c14: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x568c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x568c18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x568c18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568c1c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x568c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x568c20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x568c20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568c24: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x568c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x568c28: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x568c28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568c2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x568c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x568c30: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x568c30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x568c34: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x568c34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x568c38: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x568c38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x568c3c: 0x0  nop
    ctx->pc = 0x568c3cu;
    // NOP
label_568c40:
    // 0x568c40: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x568C40u;
    SET_GPR_U32(ctx, 31, 0x568C48u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x568C40u, 0x568C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568C48u;
label_568c48:
    // 0x568c48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x568c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568c4c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x568C4Cu;
    SET_GPR_U32(ctx, 31, 0x568C54u);
    ctx->pc = 0x568C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568C4Cu;
    // 0x568c50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x568C4Cu, 0x568C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568C54u;
label_568c54:
    // 0x568c54: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x568C54u;
    SET_GPR_U32(ctx, 31, 0x568C5Cu);
    ctx->pc = 0x568C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568C54u;
    // 0x568c58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x568C54u, 0x568C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568C5Cu;
label_568c5c:
    // 0x568c5c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x568c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x568c60: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x568c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x568c64: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x568c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x568c68: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x568c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x568c6c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x568c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x568c70: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x568c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x568c74: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x568c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x568c78: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x568c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x568c7c: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x568c7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x568c80: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x568c80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x568c84: 0x0  nop
    ctx->pc = 0x568c84u;
    // NOP
    // 0x568c88: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x568C88u;
    {
        const bool branch_taken_0x568c88 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x568C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568C88u;
        // 0x568c8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568c88) {
            ctx->pc = 0x568C94u;
            goto label_568c94;
        }
    }
    ctx->pc = 0x568C90u;
    // 0x568c90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x568c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_568c94:
    // 0x568c94: 0x10a00028  beqz        $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x568C94u;
    {
        const bool branch_taken_0x568c94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x568C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568C94u;
        // 0x568c98: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568c94) {
            ctx->pc = 0x568D38u;
            goto label_568d38;
        }
    }
    ctx->pc = 0x568C9Cu;
    // 0x568c9c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x568C9Cu;
    SET_GPR_U32(ctx, 31, 0x568CA4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x568C9Cu, 0x568CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568CA4u;
label_568ca4:
    // 0x568ca4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x568ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x568ca8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x568ca8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x568cac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x568cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x568cb0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x568cb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x568cb4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x568cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x568cb8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x568cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x568cbc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x568cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x568cc0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x568cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x568cc4: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x568cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x568cc8: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x568cc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x568ccc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x568cccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x568cd0: 0x0  nop
    ctx->pc = 0x568cd0u;
    // NOP
    // 0x568cd4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x568CD4u;
    {
        const bool branch_taken_0x568cd4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x568CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568CD4u;
        // 0x568cd8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568cd4) {
            ctx->pc = 0x568CE0u;
            goto label_568ce0;
        }
    }
    ctx->pc = 0x568CDCu;
    // 0x568cdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x568cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_568ce0:
    // 0x568ce0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x568CE0u;
    {
        const bool branch_taken_0x568ce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x568CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568CE0u;
        // 0x568ce4: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568ce0) {
            ctx->pc = 0x568CECu;
            goto label_568cec;
        }
    }
    ctx->pc = 0x568CE8u;
    // 0x568ce8: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x568ce8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_568cec:
    // 0x568cec: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x568CECu;
    SET_GPR_U32(ctx, 31, 0x568CF4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x568CECu, 0x568CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568CF4u;
label_568cf4:
    // 0x568cf4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x568cf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x568cf8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x568cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x568cfc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x568cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x568d00: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x568d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x568d04: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x568d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x568d08: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x568d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x568d0c: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x568d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x568d10: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x568d10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x568d14: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x568d14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x568d18: 0x0  nop
    ctx->pc = 0x568d18u;
    // NOP
    // 0x568d1c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x568D1Cu;
    {
        const bool branch_taken_0x568d1c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x568D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568D1Cu;
        // 0x568d20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568d1c) {
            ctx->pc = 0x568D28u;
            goto label_568d28;
        }
    }
    ctx->pc = 0x568D24u;
    // 0x568d24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x568d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_568d28:
    // 0x568d28: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x568D28u;
    {
        const bool branch_taken_0x568d28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x568D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568D28u;
        // 0x568d2c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568d28) {
            ctx->pc = 0x568D34u;
            goto label_568d34;
        }
    }
    ctx->pc = 0x568D30u;
    // 0x568d30: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x568d30u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_568d34:
    // 0x568d34: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x568d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_568d38:
    // 0x568d38: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x568d38u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x568d3c: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x568d3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x568d40: 0x1460ffbf  bnez        $v1, . + 4 + (-0x41 << 2)
    ctx->pc = 0x568D40u;
    {
        const bool branch_taken_0x568d40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x568D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568D40u;
        // 0x568d44: 0x253102b  sltu        $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x568d40) {
            ctx->pc = 0x568C40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_568c40;
        }
    }
    ctx->pc = 0x568D48u;
    // 0x568d48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x568D48u;
    {
        const bool branch_taken_0x568d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568D48u;
        // 0x568d4c: 0x2722823  subu        $a1, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568d48) {
            ctx->pc = 0x568D58u;
            goto label_568d58;
        }
    }
    ctx->pc = 0x568D50u;
    // 0x568d50: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x568D50u;
    {
        const bool branch_taken_0x568d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x568D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568D50u;
        // 0x568d54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568d50) {
            ctx->pc = 0x568D7Cu;
            goto label_568d7c;
        }
    }
    ctx->pc = 0x568D58u;
label_568d58:
    // 0x568d58: 0x272102b  sltu        $v0, $s3, $s2
    ctx->pc = 0x568d58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x568d5c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x568D5Cu;
    {
        const bool branch_taken_0x568d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x568D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568D5Cu;
        // 0x568d60: 0x2532823  subu        $a1, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568d5c) {
            ctx->pc = 0x568D78u;
            goto label_568d78;
        }
    }
    ctx->pc = 0x568D64u;
    // 0x568d64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x568d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x568d68: 0xc172dee  jal         func_5CB7B8
    ctx->pc = 0x568D68u;
    SET_GPR_U32(ctx, 31, 0x568D70u);
    ctx->pc = 0x568D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568D68u;
    // 0x568d6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB7B8u, 0x568D68u, 0x568D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568D70u;
label_568d70:
    // 0x568d70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x568D70u;
    {
        const bool branch_taken_0x568d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x568D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568D70u;
        // 0x568d74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568d70) {
            ctx->pc = 0x568D84u;
            goto label_568d84;
        }
    }
    ctx->pc = 0x568D78u;
label_568d78:
    // 0x568d78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x568d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_568d7c:
    // 0x568d7c: 0xc172dee  jal         func_5CB7B8
    ctx->pc = 0x568D7Cu;
    SET_GPR_U32(ctx, 31, 0x568D84u);
    ctx->pc = 0x568D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568D7Cu;
    // 0x568d80: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB7B8u, 0x568D7Cu, 0x568D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568D84u;
label_568d84:
    // 0x568d84: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x568d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x568d88: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x568d88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x568d8c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x568d8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x568d90: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x568d90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x568d94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x568d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x568d98: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x568d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x568d9c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x568d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x568da0: 0x3e00008  jr          $ra
    ctx->pc = 0x568DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x568DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568DA0u;
        // 0x568da4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x568DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x568DA8u;
}

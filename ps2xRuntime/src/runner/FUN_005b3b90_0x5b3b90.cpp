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

// Function: FUN_005b3b90
// Address: 0x5b3b90 - 0x5b3e60
void FUN_005b3b90_0x5b3b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b3b90_0x5b3b90");
#endif

    switch (ctx->pc) {
        case 0x5b3bccu: goto label_5b3bcc;
        case 0x5b3bd8u: goto label_5b3bd8;
        case 0x5b3bf4u: goto label_5b3bf4;
        case 0x5b3c0cu: goto label_5b3c0c;
        case 0x5b3c38u: goto label_5b3c38;
        case 0x5b3c44u: goto label_5b3c44;
        case 0x5b3e18u: goto label_5b3e18;
        default: break;
    }

    ctx->pc = 0x5b3b90u;

    // 0x5b3b90: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5b3b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5b3b94: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5b3b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5b3b98: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5b3b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5b3b9c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5b3b9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b3ba0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5b3ba0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3ba4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5b3ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5b3ba8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5b3ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5b3bac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b3bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3bb0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5b3bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5b3bb4: 0x24100032  addiu       $s0, $zero, 0x32
    ctx->pc = 0x5b3bb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5b3bb8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5b3bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5b3bbc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5b3bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5b3bc0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5b3bc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3bc4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B3BC4u;
    SET_GPR_U32(ctx, 31, 0x5B3BCCu);
    ctx->pc = 0x5B3BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3BC4u;
    // 0x5b3bc8: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B3BC4u, 0x5B3BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3BCCu;
label_5b3bcc:
    // 0x5b3bcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5b3bccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3bd0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5B3BD0u;
    SET_GPR_U32(ctx, 31, 0x5B3BD8u);
    ctx->pc = 0x5B3BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3BD0u;
    // 0x5b3bd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5B3BD0u, 0x5B3BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3BD8u;
label_5b3bd8:
    // 0x5b3bd8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5b3bd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3bdc: 0x8e821560  lw          $v0, 0x1560($s4)
    ctx->pc = 0x5b3bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 5472)));
    // 0x5b3be0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5b3be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5b3be4: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x5B3BE4u;
    {
        const bool branch_taken_0x5b3be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3BE4u;
        // 0x5b3be8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3be4) {
            ctx->pc = 0x5B3E38u;
            goto label_5b3e38;
        }
    }
    ctx->pc = 0x5B3BECu;
    // 0x5b3bec: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B3BECu;
    SET_GPR_U32(ctx, 31, 0x5B3BF4u);
    ctx->pc = 0x5B3BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3BECu;
    // 0x5b3bf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B3BECu, 0x5B3BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3BF4u;
label_5b3bf4:
    // 0x5b3bf4: 0x8c4301f4  lw          $v1, 0x1F4($v0)
    ctx->pc = 0x5b3bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 500)));
    // 0x5b3bf8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x5b3bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5b3bfc: 0x1060008e  beqz        $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x5B3BFCu;
    {
        const bool branch_taken_0x5b3bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3BFCu;
        // 0x5b3c00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3bfc) {
            ctx->pc = 0x5B3E38u;
            goto label_5b3e38;
        }
    }
    ctx->pc = 0x5B3C04u;
    // 0x5b3c04: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5B3C04u;
    SET_GPR_U32(ctx, 31, 0x5B3C0Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5B3C04u, 0x5B3C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3C0Cu;
label_5b3c0c:
    // 0x5b3c0c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5b3c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5b3c10: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x5b3c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5b3c14: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5b3c14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5b3c18: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5b3c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5b3c1c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5b3c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5b3c20: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x5b3c20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x5b3c24: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5b3c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5b3c28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5b3c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3c2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5b3c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3c30: 0xc16cc7a  jal         func_5B31E8
    ctx->pc = 0x5B3C30u;
    SET_GPR_U32(ctx, 31, 0x5B3C38u);
    ctx->pc = 0x5B3C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3C30u;
    // 0x5b3c34: 0xc7b40000  lwc1        $f20, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B31E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B31E8u, 0x5B3C30u, 0x5B3C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3C38u;
label_5b3c38:
    // 0x5b3c38: 0x924501e0  lbu         $a1, 0x1E0($s2)
    ctx->pc = 0x5b3c38u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 480)));
    // 0x5b3c3c: 0xc16c7ea  jal         func_5B1FA8
    ctx->pc = 0x5B3C3Cu;
    SET_GPR_U32(ctx, 31, 0x5B3C44u);
    ctx->pc = 0x5B3C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3C3Cu;
    // 0x5b3c40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1FA8u, 0x5B3C3Cu, 0x5B3C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3C44u;
label_5b3c44:
    // 0x5b3c44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5b3c44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3c48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b3c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b3c4c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B3C4Cu;
    {
        const bool branch_taken_0x5b3c4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B3C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3C4Cu;
        // 0x5b3c50: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3c4c) {
            ctx->pc = 0x5B3C64u;
            goto label_5b3c64;
        }
    }
    ctx->pc = 0x5B3C54u;
    // 0x5b3c54: 0x50620038  beql        $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5B3C54u;
    {
        const bool branch_taken_0x5b3c54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b3c54) {
            ctx->pc = 0x5B3C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3C54u;
            // 0x5b3c58: 0x8e4201f4  lw          $v0, 0x1F4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 500)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3D38u;
            goto label_5b3d38;
        }
    }
    ctx->pc = 0x5B3C5Cu;
    // 0x5b3c5c: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x5B3C5Cu;
    {
        const bool branch_taken_0x5b3c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3C5Cu;
        // 0x5b3c60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3c5c) {
            ctx->pc = 0x5B3E0Cu;
            goto label_5b3e0c;
        }
    }
    ctx->pc = 0x5B3C64u;
label_5b3c64:
    // 0x5b3c64: 0x8e4201f4  lw          $v0, 0x1F4($s2)
    ctx->pc = 0x5b3c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 500)));
    // 0x5b3c68: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5b3c68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3c6c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x5b3c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x5b3c70: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5B3C70u;
    {
        const bool branch_taken_0x5b3c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3C70u;
        // 0x5b3c74: 0x30c20008  andi        $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3c70) {
            ctx->pc = 0x5B3CD8u;
            goto label_5b3cd8;
        }
    }
    ctx->pc = 0x5B3C78u;
    // 0x5b3c78: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x5b3c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x5b3c7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b3c7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b3c80: 0x0  nop
    ctx->pc = 0x5b3c80u;
    // NOP
    // 0x5b3c84: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5b3c84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3c88: 0x0  nop
    ctx->pc = 0x5b3c88u;
    // NOP
    // 0x5b3c8c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5B3C8Cu;
    {
        const bool branch_taken_0x5b3c8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b3c8c) {
            ctx->pc = 0x5B3C9Cu;
            goto label_5b3c9c;
        }
    }
    ctx->pc = 0x5B3C94u;
    // 0x5b3c94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5B3C94u;
    {
        const bool branch_taken_0x5b3c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3C94u;
        // 0x5b3c98: 0x24100043  addiu       $s0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3c94) {
            ctx->pc = 0x5B3CB8u;
            goto label_5b3cb8;
        }
    }
    ctx->pc = 0x5B3C9Cu;
label_5b3c9c:
    // 0x5b3c9c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5b3c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5b3ca0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b3ca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b3ca4: 0x0  nop
    ctx->pc = 0x5b3ca4u;
    // NOP
    // 0x5b3ca8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5b3ca8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3cac: 0x0  nop
    ctx->pc = 0x5b3cacu;
    // NOP
    // 0x5b3cb0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5B3CB0u;
    {
        const bool branch_taken_0x5b3cb0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b3cb0) {
            ctx->pc = 0x5B3CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3CB0u;
            // 0x5b3cb4: 0x24100021  addiu       $s0, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3CB8u;
            goto label_5b3cb8;
        }
    }
    ctx->pc = 0x5B3CB8u;
label_5b3cb8:
    // 0x5b3cb8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x5b3cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5b3cbc: 0x2605000f  addiu       $a1, $s0, 0xF
    ctx->pc = 0x5b3cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x5b3cc0: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x5b3cc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x5b3cc4: 0xa4800b  movn        $s0, $a1, $a0
    ctx->pc = 0x5b3cc4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x5b3cc8: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x5b3cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x5b3ccc: 0x2602fff1  addiu       $v0, $s0, -0xF
    ctx->pc = 0x5b3cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967281));
    // 0x5b3cd0: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x5b3cd0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x5b3cd4: 0x30c20008  andi        $v0, $a2, 0x8
    ctx->pc = 0x5b3cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
label_5b3cd8:
    // 0x5b3cd8: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x5B3CD8u;
    {
        const bool branch_taken_0x5b3cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3CD8u;
        // 0x5b3cdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3cd8) {
            ctx->pc = 0x5B3E10u;
            goto label_5b3e10;
        }
    }
    ctx->pc = 0x5B3CE0u;
    // 0x5b3ce0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5b3ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5b3ce4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b3ce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b3ce8: 0x0  nop
    ctx->pc = 0x5b3ce8u;
    // NOP
    // 0x5b3cec: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5b3cecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3cf0: 0x0  nop
    ctx->pc = 0x5b3cf0u;
    // NOP
    // 0x5b3cf4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5B3CF4u;
    {
        const bool branch_taken_0x5b3cf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b3cf4) {
            ctx->pc = 0x5B3D04u;
            goto label_5b3d04;
        }
    }
    ctx->pc = 0x5B3CFCu;
    // 0x5b3cfc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5B3CFCu;
    {
        const bool branch_taken_0x5b3cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3CFCu;
        // 0x5b3d00: 0x26100011  addiu       $s0, $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3cfc) {
            ctx->pc = 0x5B3D20u;
            goto label_5b3d20;
        }
    }
    ctx->pc = 0x5B3D04u;
label_5b3d04:
    // 0x5b3d04: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x5b3d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x5b3d08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b3d08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b3d0c: 0x0  nop
    ctx->pc = 0x5b3d0cu;
    // NOP
    // 0x5b3d10: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5b3d10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3d14: 0x0  nop
    ctx->pc = 0x5b3d14u;
    // NOP
    // 0x5b3d18: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5B3D18u;
    {
        const bool branch_taken_0x5b3d18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b3d18) {
            ctx->pc = 0x5B3D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3D18u;
            // 0x5b3d1c: 0x2610ffef  addiu       $s0, $s0, -0x11 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967279));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3D20u;
            goto label_5b3d20;
        }
    }
    ctx->pc = 0x5B3D20u;
label_5b3d20:
    // 0x5b3d20: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x5b3d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5b3d24: 0x2605000f  addiu       $a1, $s0, 0xF
    ctx->pc = 0x5b3d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x5b3d28: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x5b3d28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x5b3d2c: 0xa4800b  movn        $s0, $a1, $a0
    ctx->pc = 0x5b3d2cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x5b3d30: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x5B3D30u;
    {
        const bool branch_taken_0x5b3d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3D30u;
        // 0x5b3d34: 0x30630008  andi        $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3d30) {
            ctx->pc = 0x5B3E04u;
            goto label_5b3e04;
        }
    }
    ctx->pc = 0x5B3D38u;
label_5b3d38:
    // 0x5b3d38: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5b3d38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3d3c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x5b3d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5b3d40: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5B3D40u;
    {
        const bool branch_taken_0x5b3d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3D40u;
        // 0x5b3d44: 0x30c20200  andi        $v0, $a2, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3d40) {
            ctx->pc = 0x5B3DA8u;
            goto label_5b3da8;
        }
    }
    ctx->pc = 0x5B3D48u;
    // 0x5b3d48: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x5b3d48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x5b3d4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b3d4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b3d50: 0x0  nop
    ctx->pc = 0x5b3d50u;
    // NOP
    // 0x5b3d54: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5b3d54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3d58: 0x0  nop
    ctx->pc = 0x5b3d58u;
    // NOP
    // 0x5b3d5c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5B3D5Cu;
    {
        const bool branch_taken_0x5b3d5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b3d5c) {
            ctx->pc = 0x5B3D6Cu;
            goto label_5b3d6c;
        }
    }
    ctx->pc = 0x5B3D64u;
    // 0x5b3d64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5B3D64u;
    {
        const bool branch_taken_0x5b3d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3D64u;
        // 0x5b3d68: 0x24100043  addiu       $s0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3d64) {
            ctx->pc = 0x5B3D88u;
            goto label_5b3d88;
        }
    }
    ctx->pc = 0x5B3D6Cu;
label_5b3d6c:
    // 0x5b3d6c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5b3d6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5b3d70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b3d70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b3d74: 0x0  nop
    ctx->pc = 0x5b3d74u;
    // NOP
    // 0x5b3d78: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5b3d78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3d7c: 0x0  nop
    ctx->pc = 0x5b3d7cu;
    // NOP
    // 0x5b3d80: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5B3D80u;
    {
        const bool branch_taken_0x5b3d80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b3d80) {
            ctx->pc = 0x5B3D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3D80u;
            // 0x5b3d84: 0x24100021  addiu       $s0, $zero, 0x21 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3D88u;
            goto label_5b3d88;
        }
    }
    ctx->pc = 0x5B3D88u;
label_5b3d88:
    // 0x5b3d88: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x5b3d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5b3d8c: 0x2605000f  addiu       $a1, $s0, 0xF
    ctx->pc = 0x5b3d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x5b3d90: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x5b3d90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x5b3d94: 0xa4800b  movn        $s0, $a1, $a0
    ctx->pc = 0x5b3d94u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x5b3d98: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x5b3d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x5b3d9c: 0x2602fff1  addiu       $v0, $s0, -0xF
    ctx->pc = 0x5b3d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967281));
    // 0x5b3da0: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x5b3da0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x5b3da4: 0x30c20200  andi        $v0, $a2, 0x200
    ctx->pc = 0x5b3da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)512);
label_5b3da8:
    // 0x5b3da8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5B3DA8u;
    {
        const bool branch_taken_0x5b3da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3DA8u;
        // 0x5b3dac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3da8) {
            ctx->pc = 0x5B3E10u;
            goto label_5b3e10;
        }
    }
    ctx->pc = 0x5B3DB0u;
    // 0x5b3db0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5b3db0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5b3db4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b3db4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b3db8: 0x0  nop
    ctx->pc = 0x5b3db8u;
    // NOP
    // 0x5b3dbc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5b3dbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3dc0: 0x0  nop
    ctx->pc = 0x5b3dc0u;
    // NOP
    // 0x5b3dc4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5B3DC4u;
    {
        const bool branch_taken_0x5b3dc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b3dc4) {
            ctx->pc = 0x5B3DD4u;
            goto label_5b3dd4;
        }
    }
    ctx->pc = 0x5B3DCCu;
    // 0x5b3dcc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5B3DCCu;
    {
        const bool branch_taken_0x5b3dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3DCCu;
        // 0x5b3dd0: 0x26100011  addiu       $s0, $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3dcc) {
            ctx->pc = 0x5B3DF0u;
            goto label_5b3df0;
        }
    }
    ctx->pc = 0x5B3DD4u;
label_5b3dd4:
    // 0x5b3dd4: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x5b3dd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x5b3dd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b3dd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b3ddc: 0x0  nop
    ctx->pc = 0x5b3ddcu;
    // NOP
    // 0x5b3de0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5b3de0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3de4: 0x0  nop
    ctx->pc = 0x5b3de4u;
    // NOP
    // 0x5b3de8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5B3DE8u;
    {
        const bool branch_taken_0x5b3de8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b3de8) {
            ctx->pc = 0x5B3DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3DE8u;
            // 0x5b3dec: 0x2610ffef  addiu       $s0, $s0, -0x11 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967279));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3DF0u;
            goto label_5b3df0;
        }
    }
    ctx->pc = 0x5B3DF0u;
label_5b3df0:
    // 0x5b3df0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x5b3df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5b3df4: 0x2605000f  addiu       $a1, $s0, 0xF
    ctx->pc = 0x5b3df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x5b3df8: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x5b3df8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x5b3dfc: 0xa4800b  movn        $s0, $a1, $a0
    ctx->pc = 0x5b3dfcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x5b3e00: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x5b3e00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
label_5b3e04:
    // 0x5b3e04: 0x2602fff1  addiu       $v0, $s0, -0xF
    ctx->pc = 0x5b3e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967281));
    // 0x5b3e08: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x5b3e08u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_5b3e0c:
    // 0x5b3e0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b3e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b3e10:
    // 0x5b3e10: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5B3E10u;
    SET_GPR_U32(ctx, 31, 0x5B3E18u);
    ctx->pc = 0x5B3E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3E10u;
    // 0x5b3e14: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5B3E10u, 0x5B3E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3E18u;
label_5b3e18:
    // 0x5b3e18: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x5b3e18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x5b3e1c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B3E1Cu;
    {
        const bool branch_taken_0x5b3e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3E1Cu;
        // 0x5b3e20: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3e1c) {
            ctx->pc = 0x5B3E38u;
            goto label_5b3e38;
        }
    }
    ctx->pc = 0x5B3E24u;
    // 0x5b3e24: 0x9282156b  lbu         $v0, 0x156B($s4)
    ctx->pc = 0x5b3e24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5483)));
    // 0x5b3e28: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5b3e28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b3e2c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5b3e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5b3e30: 0xa282156b  sb          $v0, 0x156B($s4)
    ctx->pc = 0x5b3e30u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 5483), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b3e34: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x5b3e34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5b3e38:
    // 0x5b3e38: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5b3e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b3e3c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5b3e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b3e40: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5b3e40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b3e44: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5b3e44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b3e48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5b3e48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b3e4c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5b3e4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b3e50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5b3e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b3e54: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5b3e54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b3e58: 0x3e00008  jr          $ra
    ctx->pc = 0x5B3E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B3E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3E58u;
        // 0x5b3e5c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B3E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3E60u;
}

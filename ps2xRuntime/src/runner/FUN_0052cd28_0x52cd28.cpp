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

// Function: FUN_0052cd28
// Address: 0x52cd28 - 0x52cfd0
void FUN_0052cd28_0x52cd28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052cd28_0x52cd28");
#endif

    switch (ctx->pc) {
        case 0x52cd5cu: goto label_52cd5c;
        case 0x52cdd0u: goto label_52cdd0;
        case 0x52cdf0u: goto label_52cdf0;
        case 0x52ce10u: goto label_52ce10;
        case 0x52ce20u: goto label_52ce20;
        case 0x52ce30u: goto label_52ce30;
        case 0x52ce44u: goto label_52ce44;
        case 0x52ce60u: goto label_52ce60;
        case 0x52ce70u: goto label_52ce70;
        case 0x52cee4u: goto label_52cee4;
        case 0x52cf00u: goto label_52cf00;
        case 0x52cf20u: goto label_52cf20;
        case 0x52cf40u: goto label_52cf40;
        case 0x52cf5cu: goto label_52cf5c;
        case 0x52cf9cu: goto label_52cf9c;
        case 0x52cfb4u: goto label_52cfb4;
        default: break;
    }

    ctx->pc = 0x52cd28u;

    // 0x52cd28: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x52cd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x52cd2c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x52cd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x52cd30: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x52cd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x52cd34: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x52cd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x52cd38: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x52cd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x52cd3c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52cd3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cd40: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x52cd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x52cd44: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x52cd44u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x52cd48: 0x8e4200a4  lw          $v0, 0xA4($s2)
    ctx->pc = 0x52cd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
    // 0x52cd4c: 0x1443002a  bne         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x52CD4Cu;
    {
        const bool branch_taken_0x52cd4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CD4Cu;
        // 0x52cd50: 0x265100f8  addiu       $s1, $s2, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52cd4c) {
            ctx->pc = 0x52CDF8u;
            goto label_52cdf8;
        }
    }
    ctx->pc = 0x52CD54u;
    // 0x52cd54: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52CD54u;
    SET_GPR_U32(ctx, 31, 0x52CD5Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52CD54u, 0x52CD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CD5Cu;
label_52cd5c:
    // 0x52cd5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x52cd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x52cd60: 0x14430025  bne         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x52CD60u;
    {
        const bool branch_taken_0x52cd60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x52cd60) {
            ctx->pc = 0x52CDF8u;
            goto label_52cdf8;
        }
    }
    ctx->pc = 0x52CD68u;
    // 0x52cd68: 0xc622002c  lwc1        $f2, 0x2C($s1)
    ctx->pc = 0x52cd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52cd6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52cd6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52cd70: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x52cd70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x52cd74: 0x0  nop
    ctx->pc = 0x52cd74u;
    // NOP
    // 0x52cd78: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x52cd78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52cd7c: 0x0  nop
    ctx->pc = 0x52cd7cu;
    // NOP
    // 0x52cd80: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x52CD80u;
    {
        const bool branch_taken_0x52cd80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52cd80) {
            ctx->pc = 0x52CDF8u;
            goto label_52cdf8;
        }
    }
    ctx->pc = 0x52CD88u;
    // 0x52cd88: 0x3c013b88  lui         $at, 0x3B88
    ctx->pc = 0x52cd88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15240 << 16));
    // 0x52cd8c: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x52cd8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x52cd90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52cd90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52cd94: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x52cd94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52cd98: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x52cd98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x52cd9c: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x52cd9cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
    // 0x52cda0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x52cda0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52cda4: 0x0  nop
    ctx->pc = 0x52cda4u;
    // NOP
    // 0x52cda8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x52CDA8u;
    {
        const bool branch_taken_0x52cda8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CDA8u;
        // 0x52cdac: 0xe620002c  swc1        $f0, 0x2C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52cda8) {
            ctx->pc = 0x52CDB4u;
            goto label_52cdb4;
        }
    }
    ctx->pc = 0x52CDB0u;
    // 0x52cdb0: 0x460300a9  min.s       $f2, $f0, $f3
    ctx->pc = 0x52cdb0u;
    ctx->f[2] = std::min(ctx->f[0], ctx->f[3]);
label_52cdb4:
    // 0x52cdb4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52cdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52cdb8: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52cdb8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52cdbc: 0x46001306  mov.s       $f12, $f2
    ctx->pc = 0x52cdbcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
    // 0x52cdc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52cdc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cdc4: 0x2646010c  addiu       $a2, $s2, 0x10C
    ctx->pc = 0x52cdc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 268));
    // 0x52cdc8: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52CDC8u;
    SET_GPR_U32(ctx, 31, 0x52CDD0u);
    ctx->pc = 0x52CDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CDC8u;
    // 0x52cdcc: 0xe622002c  swc1        $f2, 0x2C($s1) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52CDC8u, 0x52CDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CDD0u;
label_52cdd0:
    // 0x52cdd0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52cdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52cdd4: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52cdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52cdd8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x52cdd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52cddc: 0xc62c002c  lwc1        $f12, 0x2C($s1)
    ctx->pc = 0x52cddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52cde0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52cde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cde4: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x52cde4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x52cde8: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x52CDE8u;
    SET_GPR_U32(ctx, 31, 0x52CDF0u);
    ctx->pc = 0x52CDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CDE8u;
    // 0x52cdec: 0x26460118  addiu       $a2, $s2, 0x118 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x52CDE8u, 0x52CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CDF0u;
label_52cdf0:
    // 0x52cdf0: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x52CDF0u;
    {
        const bool branch_taken_0x52cdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52CDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CDF0u;
        // 0x52cdf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52cdf0) {
            ctx->pc = 0x52CF94u;
            goto label_52cf94;
        }
    }
    ctx->pc = 0x52CDF8u;
label_52cdf8:
    // 0x52cdf8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52cdf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52cdfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52cdfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52ce00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x52ce00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ce04: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x52ce04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x52ce08: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x52CE08u;
    SET_GPR_U32(ctx, 31, 0x52CE10u);
    ctx->pc = 0x52CE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CE08u;
    // 0x52ce0c: 0xe620002c  swc1        $f0, 0x2C($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x52CE08u, 0x52CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CE10u;
label_52ce10:
    // 0x52ce10: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x52CE10u;
    {
        const bool branch_taken_0x52ce10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CE10u;
        // 0x52ce14: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ce10) {
            ctx->pc = 0x52CED4u;
            goto label_52ced4;
        }
    }
    ctx->pc = 0x52CE18u;
    // 0x52ce18: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52CE18u;
    SET_GPR_U32(ctx, 31, 0x52CE20u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52CE18u, 0x52CE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CE20u;
label_52ce20:
    // 0x52ce20: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x52CE20u;
    {
        const bool branch_taken_0x52ce20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52ce20) {
            ctx->pc = 0x52CE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52CE20u;
            // 0x52ce24: 0xe7b40028  swc1        $f20, 0x28($sp) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x52CE4Cu;
            goto label_52ce4c;
        }
    }
    ctx->pc = 0x52CE28u;
    // 0x52ce28: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x52CE28u;
    SET_GPR_U32(ctx, 31, 0x52CE30u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x52CE28u, 0x52CE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CE30u;
label_52ce30:
    // 0x52ce30: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x52ce30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x52ce34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52ce34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ce38: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x52ce38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ce3c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x52CE3Cu;
    SET_GPR_U32(ctx, 31, 0x52CE44u);
    ctx->pc = 0x52CE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CE3Cu;
    // 0x52ce40: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x52CE3Cu, 0x52CE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CE44u;
label_52ce44:
    // 0x52ce44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x52CE44u;
    {
        const bool branch_taken_0x52ce44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52ce44) {
            ctx->pc = 0x52CE58u;
            goto label_52ce58;
        }
    }
    ctx->pc = 0x52CE4Cu;
label_52ce4c:
    // 0x52ce4c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x52ce4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x52ce50: 0xe7b40024  swc1        $f20, 0x24($sp)
    ctx->pc = 0x52ce50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x52ce54: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x52ce54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_52ce58:
    // 0x52ce58: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x52CE58u;
    SET_GPR_U32(ctx, 31, 0x52CE60u);
    ctx->pc = 0x52CE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CE58u;
    // 0x52ce5c: 0x27b00034  addiu       $s0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x52CE58u, 0x52CE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CE60u;
label_52ce60:
    // 0x52ce60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52ce60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ce64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52ce64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52ce68: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x52CE68u;
    SET_GPR_U32(ctx, 31, 0x52CE70u);
    ctx->pc = 0x52CE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CE68u;
    // 0x52ce6c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x52CE68u, 0x52CE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CE70u;
label_52ce70:
    // 0x52ce70: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x52ce70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ce74: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x52ce74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x52ce78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52ce78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52ce7c: 0x0  nop
    ctx->pc = 0x52ce7cu;
    // NOP
    // 0x52ce80: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x52ce80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52ce84: 0x0  nop
    ctx->pc = 0x52ce84u;
    // NOP
    // 0x52ce88: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x52CE88u;
    {
        const bool branch_taken_0x52ce88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CE88u;
        // 0x52ce8c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ce88) {
            ctx->pc = 0x52CED4u;
            goto label_52ced4;
        }
    }
    ctx->pc = 0x52CE90u;
    // 0x52ce90: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x52ce90u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x52ce94: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x52ce94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x52ce98: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x52ce98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x52ce9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52ce9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52cea0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x52cea0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x52cea4: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x52cea4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x52cea8: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x52cea8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52ceac: 0x0  nop
    ctx->pc = 0x52ceacu;
    // NOP
    // 0x52ceb0: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x52CEB0u;
    {
        const bool branch_taken_0x52ceb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52ceb0) {
            ctx->pc = 0x52CEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52CEB0u;
            // 0x52ceb4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x52CED4u;
            goto label_52ced4;
        }
    }
    ctx->pc = 0x52CEB8u;
    // 0x52ceb8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52ceb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52cebc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52cebcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52cec0: 0x0  nop
    ctx->pc = 0x52cec0u;
    // NOP
    // 0x52cec4: 0x4600a329  min.s       $f12, $f20, $f0
    ctx->pc = 0x52cec4u;
    ctx->f[12] = std::min(ctx->f[20], ctx->f[0]);
    // 0x52cec8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x52cec8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x52cecc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52ceccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52ced0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x52ced0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_52ced4:
    // 0x52ced4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52CED4u;
    {
        const bool branch_taken_0x52ced4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CED4u;
        // 0x52ced8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ced4) {
            ctx->pc = 0x52CEECu;
            goto label_52ceec;
        }
    }
    ctx->pc = 0x52CEDCu;
    // 0x52cedc: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x52CEDCu;
    SET_GPR_U32(ctx, 31, 0x52CEE4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x52CEDCu, 0x52CEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CEE4u;
label_52cee4:
    // 0x52cee4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52CEE4u;
    {
        const bool branch_taken_0x52cee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52CEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CEE4u;
        // 0x52cee8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52cee4) {
            ctx->pc = 0x52CEF0u;
            goto label_52cef0;
        }
    }
    ctx->pc = 0x52CEECu;
label_52ceec:
    // 0x52ceec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x52ceecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_52cef0:
    // 0x52cef0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52CEF0u;
    {
        const bool branch_taken_0x52cef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CEF0u;
        // 0x52cef4: 0x8f854fd0  lw          $a1, 0x4FD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52cef0) {
            ctx->pc = 0x52CF0Cu;
            goto label_52cf0c;
        }
    }
    ctx->pc = 0x52CEF8u;
    // 0x52cef8: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x52CEF8u;
    SET_GPR_U32(ctx, 31, 0x52CF00u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x52CEF8u, 0x52CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CF00u;
label_52cf00:
    // 0x52cf00: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x52CF00u;
    {
        const bool branch_taken_0x52cf00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CF00u;
        // 0x52cf04: 0x8f854fd0  lw          $a1, 0x4FD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52cf00) {
            ctx->pc = 0x52CF0Cu;
            goto label_52cf0c;
        }
    }
    ctx->pc = 0x52CF08u;
    // 0x52cf08: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x52cf08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_52cf0c:
    // 0x52cf0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52cf0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cf10: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x52cf10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x52cf14: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x52cf14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cf18: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52CF18u;
    SET_GPR_U32(ctx, 31, 0x52CF20u);
    ctx->pc = 0x52CF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CF18u;
    // 0x52cf1c: 0x24a5001c  addiu       $a1, $a1, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52CF18u, 0x52CF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CF20u;
label_52cf20:
    // 0x52cf20: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52cf20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52cf24: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52cf24u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52cf28: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x52cf28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52cf2c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x52cf2cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x52cf30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52cf30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cf34: 0x24a6000c  addiu       $a2, $a1, 0xC
    ctx->pc = 0x52cf34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x52cf38: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x52CF38u;
    SET_GPR_U32(ctx, 31, 0x52CF40u);
    ctx->pc = 0x52CF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CF38u;
    // 0x52cf3c: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x52CF38u, 0x52CF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CF40u;
label_52cf40:
    // 0x52cf40: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x52cf40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x52cf44: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x52cf44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x52cf48: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x52CF48u;
    {
        const bool branch_taken_0x52cf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CF48u;
        // 0x52cf4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52cf48) {
            ctx->pc = 0x52CF94u;
            goto label_52cf94;
        }
    }
    ctx->pc = 0x52CF50u;
    // 0x52cf50: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x52cf50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x52cf54: 0xc14b12c  jal         func_52C4B0
    ctx->pc = 0x52CF54u;
    SET_GPR_U32(ctx, 31, 0x52CF5Cu);
    ctx->pc = 0x52CF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CF54u;
    // 0x52cf58: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52C4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C4B0u, 0x52CF54u, 0x52CF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CF5Cu;
label_52cf5c:
    // 0x52cf5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x52cf5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cf60: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x52cf60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52cf64: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x52CF64u;
    {
        const bool branch_taken_0x52cf64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CF64u;
        // 0x52cf68: 0xaf838d78  sw          $v1, -0x7288($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937976), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52cf64) {
            ctx->pc = 0x52CF90u;
            goto label_52cf90;
        }
    }
    ctx->pc = 0x52CF6Cu;
    // 0x52cf6c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x52cf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x52cf70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52cf70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52cf74: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52cf74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52cf78: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x52cf78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52cf7c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x52cf7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x52cf80: 0xc441003c  lwc1        $f1, 0x3C($v0)
    ctx->pc = 0x52cf80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52cf84: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x52cf84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x52cf88: 0xc4400040  lwc1        $f0, 0x40($v0)
    ctx->pc = 0x52cf88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52cf8c: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x52cf8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_52cf90:
    // 0x52cf90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52cf90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_52cf94:
    // 0x52cf94: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52CF94u;
    SET_GPR_U32(ctx, 31, 0x52CF9Cu);
    ctx->pc = 0x52CF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CF94u;
    // 0x52cf98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52CF94u, 0x52CF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CF9Cu;
label_52cf9c:
    // 0x52cf9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52cf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52cfa0: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52cfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52cfa4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52cfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cfa8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52cfa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52cfac: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52CFACu;
    SET_GPR_U32(ctx, 31, 0x52CFB4u);
    ctx->pc = 0x52CFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52CFACu;
    // 0x52cfb0: 0x8c460018  lw          $a2, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52CFACu, 0x52CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52CFB4u;
label_52cfb4:
    // 0x52cfb4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x52cfb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x52cfb8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x52cfb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52cfbc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x52cfbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52cfc0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x52cfc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52cfc4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x52cfc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52cfc8: 0x3e00008  jr          $ra
    ctx->pc = 0x52CFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52CFC8u;
        // 0x52cfcc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52CFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52CFD0u;
}

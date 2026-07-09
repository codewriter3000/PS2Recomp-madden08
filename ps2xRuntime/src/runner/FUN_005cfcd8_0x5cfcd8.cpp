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

// Function: FUN_005cfcd8
// Address: 0x5cfcd8 - 0x5d0318
void FUN_005cfcd8_0x5cfcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cfcd8_0x5cfcd8");
#endif

    switch (ctx->pc) {
        case 0x5cfd20u: goto label_5cfd20;
        case 0x5cfd4cu: goto label_5cfd4c;
        case 0x5cfd80u: goto label_5cfd80;
        case 0x5cfd98u: goto label_5cfd98;
        case 0x5cfdacu: goto label_5cfdac;
        case 0x5cfdc4u: goto label_5cfdc4;
        case 0x5cfea0u: goto label_5cfea0;
        case 0x5cff44u: goto label_5cff44;
        case 0x5cff70u: goto label_5cff70;
        case 0x5cff84u: goto label_5cff84;
        case 0x5cff98u: goto label_5cff98;
        case 0x5cffacu: goto label_5cffac;
        case 0x5d00d0u: goto label_5d00d0;
        case 0x5d00ecu: goto label_5d00ec;
        case 0x5d00f8u: goto label_5d00f8;
        case 0x5d0124u: goto label_5d0124;
        case 0x5d0138u: goto label_5d0138;
        case 0x5d0144u: goto label_5d0144;
        case 0x5d0220u: goto label_5d0220;
        case 0x5d0238u: goto label_5d0238;
        default: break;
    }

    ctx->pc = 0x5cfcd8u;

    // 0x5cfcd8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x5cfcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x5cfcdc: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x5cfcdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x5cfce0: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x5cfce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x5cfce4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5cfce4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfce8: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x5cfce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x5cfcec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5cfcecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfcf0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x5cfcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x5cfcf4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5cfcf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfcf8: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x5cfcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x5cfcfc: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x5cfcfcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5cfd00: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x5cfd00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x5cfd04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5cfd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfd08: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x5cfd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x5cfd0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5cfd0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfd10: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x5cfd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x5cfd14: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5cfd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5cfd18: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5CFD18u;
    SET_GPR_U32(ctx, 31, 0x5CFD20u);
    ctx->pc = 0x5CFD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFD18u;
    // 0x5cfd1c: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5CFD18u, 0x5CFD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFD20u;
label_5cfd20:
    // 0x5cfd20: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5cfd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfd24: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5cfd24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cfd28: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5cfd28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5cfd2c: 0x1240016e  beqz        $s2, . + 4 + (0x16E << 2)
    ctx->pc = 0x5CFD2Cu;
    {
        const bool branch_taken_0x5cfd2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CFD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFD2Cu;
        // 0x5cfd30: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfd2c) {
            ctx->pc = 0x5D02E8u;
            goto label_5d02e8;
        }
    }
    ctx->pc = 0x5CFD34u;
    // 0x5cfd34: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x5cfd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5cfd38: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x5cfd38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5cfd3c: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x5cfd3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5cfd40: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x5cfd40u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5cfd44: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x5CFD44u;
    SET_GPR_U32(ctx, 31, 0x5CFD4Cu);
    ctx->pc = 0x5CFD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFD44u;
    // 0x5cfd48: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x5CFD44u, 0x5CFD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFD4Cu;
label_5cfd4c:
    // 0x5cfd4c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5cfd4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cfd50: 0xc64001b8  lwc1        $f0, 0x1B8($s2)
    ctx->pc = 0x5cfd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfd54: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5cfd54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfd58: 0x0  nop
    ctx->pc = 0x5cfd58u;
    // NOP
    // 0x5cfd5c: 0x4500015a  bc1f        . + 4 + (0x15A << 2)
    ctx->pc = 0x5CFD5Cu;
    {
        const bool branch_taken_0x5cfd5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFD5Cu;
        // 0x5cfd60: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfd5c) {
            ctx->pc = 0x5D02C8u;
            goto label_5d02c8;
        }
    }
    ctx->pc = 0x5CFD64u;
    // 0x5cfd64: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x5cfd64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5cfd68: 0x24a57100  addiu       $a1, $a1, 0x7100
    ctx->pc = 0x5cfd68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28928));
    // 0x5cfd6c: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x5cfd6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfd70: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x5cfd70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5cfd74: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x5cfd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5cfd78: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x5CFD78u;
    SET_GPR_U32(ctx, 31, 0x5CFD80u);
    ctx->pc = 0x5CFD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFD78u;
    // 0x5cfd7c: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x5CFD78u, 0x5CFD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFD80u;
label_5cfd80:
    // 0x5cfd80: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x5cfd80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5cfd84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5cfd84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfd88: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x5cfd88u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfd8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5cfd8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfd90: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x5CFD90u;
    SET_GPR_U32(ctx, 31, 0x5CFD98u);
    ctx->pc = 0x5CFD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFD90u;
    // 0x5cfd94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x5CFD90u, 0x5CFD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFD98u;
label_5cfd98:
    // 0x5cfd98: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x5cfd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5cfd9c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5cfd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5cfda0: 0x24a57108  addiu       $a1, $a1, 0x7108
    ctx->pc = 0x5cfda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28936));
    // 0x5cfda4: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x5CFDA4u;
    SET_GPR_U32(ctx, 31, 0x5CFDACu);
    ctx->pc = 0x5CFDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFDA4u;
    // 0x5cfda8: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x5CFDA4u, 0x5CFDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFDACu;
label_5cfdac:
    // 0x5cfdac: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x5cfdacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5cfdb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5cfdb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfdb4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x5cfdb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfdb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5cfdb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfdbc: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x5CFDBCu;
    SET_GPR_U32(ctx, 31, 0x5CFDC4u);
    ctx->pc = 0x5CFDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFDBCu;
    // 0x5cfdc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x5CFDBCu, 0x5CFDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFDC4u;
label_5cfdc4:
    // 0x5cfdc4: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CFDC4u;
    {
        const bool branch_taken_0x5cfdc4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cfdc4) {
            ctx->pc = 0x5CFDE4u;
            goto label_5cfde4;
        }
    }
    ctx->pc = 0x5CFDCCu;
    // 0x5cfdcc: 0xc6410310  lwc1        $f1, 0x310($s2)
    ctx->pc = 0x5cfdccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cfdd0: 0x3c013e02  lui         $at, 0x3E02
    ctx->pc = 0x5cfdd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15874 << 16));
    // 0x5cfdd4: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x5cfdd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x5cfdd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cfdd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cfddc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5CFDDCu;
    {
        const bool branch_taken_0x5cfddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFDDCu;
        // 0x5cfde0: 0x46000882  mul.s       $f2, $f1, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfddc) {
            ctx->pc = 0x5CFDECu;
            goto label_5cfdec;
        }
    }
    ctx->pc = 0x5CFDE4u;
label_5cfde4:
    // 0x5cfde4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5cfde4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5cfde8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5cfde8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5cfdec:
    // 0x5cfdec: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x5cfdecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfdf0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x5cfdf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfdf4: 0x0  nop
    ctx->pc = 0x5cfdf4u;
    // NOP
    // 0x5cfdf8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5CFDF8u;
    {
        const bool branch_taken_0x5cfdf8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFDF8u;
        // 0x5cfdfc: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfdf8) {
            ctx->pc = 0x5CFE14u;
            goto label_5cfe14;
        }
    }
    ctx->pc = 0x5CFE00u;
    // 0x5cfe00: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5cfe00u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cfe04: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5cfe04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfe08: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x5cfe08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5cfe0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5CFE0Cu;
    {
        const bool branch_taken_0x5cfe0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CFE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFE0Cu;
        // 0x5cfe10: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfe0c) {
            ctx->pc = 0x5CFE18u;
            goto label_5cfe18;
        }
    }
    ctx->pc = 0x5CFE14u;
label_5cfe14:
    // 0x5cfe14: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5cfe14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5cfe18:
    // 0x5cfe18: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x5cfe18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfe1c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x5cfe1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfe20: 0x0  nop
    ctx->pc = 0x5cfe20u;
    // NOP
    // 0x5cfe24: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x5CFE24u;
    {
        const bool branch_taken_0x5cfe24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CFE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFE24u;
        // 0x5cfe28: 0xc7a20030  lwc1        $f2, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfe24) {
            ctx->pc = 0x5CFE74u;
            goto label_5cfe74;
        }
    }
    ctx->pc = 0x5CFE2Cu;
    // 0x5cfe2c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5cfe2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfe30: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x5cfe30u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x5cfe34: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5cfe34u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5cfe38: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5cfe38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfe3c: 0x0  nop
    ctx->pc = 0x5cfe3cu;
    // NOP
    // 0x5cfe40: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5CFE40u;
    {
        const bool branch_taken_0x5cfe40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CFE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFE40u;
        // 0x5cfe44: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfe40) {
            ctx->pc = 0x5CFE4Cu;
            goto label_5cfe4c;
        }
    }
    ctx->pc = 0x5CFE48u;
    // 0x5cfe48: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x5cfe48u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_5cfe4c:
    // 0x5cfe4c: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x5cfe4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5cfe50: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x5cfe50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfe54: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x5cfe54u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x5cfe58: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5cfe58u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5cfe5c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5cfe5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfe60: 0x0  nop
    ctx->pc = 0x5cfe60u;
    // NOP
    // 0x5cfe64: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x5CFE64u;
    {
        const bool branch_taken_0x5cfe64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cfe64) {
            ctx->pc = 0x5CFE68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CFE64u;
            // 0x5cfe68: 0xe6020004  swc1        $f2, 0x4($s0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CFE78u;
            goto label_5cfe78;
        }
    }
    ctx->pc = 0x5CFE6Cu;
    // 0x5cfe6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5CFE6Cu;
    {
        const bool branch_taken_0x5cfe6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cfe6c) {
            ctx->pc = 0x5CFE78u;
            goto label_5cfe78;
        }
    }
    ctx->pc = 0x5CFE74u;
label_5cfe74:
    // 0x5cfe74: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5cfe74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5cfe78:
    // 0x5cfe78: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CFE78u;
    {
        const bool branch_taken_0x5cfe78 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cfe78) {
            ctx->pc = 0x5CFE98u;
            goto label_5cfe98;
        }
    }
    ctx->pc = 0x5CFE80u;
    // 0x5cfe80: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CFE80u;
    {
        const bool branch_taken_0x5cfe80 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cfe80) {
            ctx->pc = 0x5CFE98u;
            goto label_5cfe98;
        }
    }
    ctx->pc = 0x5CFE88u;
    // 0x5cfe88: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x5cfe88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfe8c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5cfe8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5cfe90: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x5cfe90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cfe94: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5cfe94u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_5cfe98:
    // 0x5cfe98: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5CFE98u;
    SET_GPR_U32(ctx, 31, 0x5CFEA0u);
    ctx->pc = 0x5CFE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFE98u;
    // 0x5cfe9c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5CFE98u, 0x5CFEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFEA0u;
label_5cfea0:
    // 0x5cfea0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5cfea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cfea4: 0x122000b3  beqz        $s1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x5CFEA4u;
    {
        const bool branch_taken_0x5cfea4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CFEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFEA4u;
        // 0x5cfea8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfea4) {
            ctx->pc = 0x5D0174u;
            goto label_5d0174;
        }
    }
    ctx->pc = 0x5CFEACu;
    // 0x5cfeac: 0x522200b2  beql        $s1, $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x5CFEACu;
    {
        const bool branch_taken_0x5cfeac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x5cfeac) {
            ctx->pc = 0x5CFEB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CFEACu;
            // 0x5cfeb0: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0178u;
            goto label_5d0178;
        }
    }
    ctx->pc = 0x5CFEB4u;
    // 0x5cfeb4: 0x16800015  bnez        $s4, . + 4 + (0x15 << 2)
    ctx->pc = 0x5CFEB4u;
    {
        const bool branch_taken_0x5cfeb4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CFEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFEB4u;
        // 0x5cfeb8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfeb4) {
            ctx->pc = 0x5CFF0Cu;
            goto label_5cff0c;
        }
    }
    ctx->pc = 0x5CFEBCu;
    // 0x5cfebc: 0x1660000e  bnez        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x5CFEBCu;
    {
        const bool branch_taken_0x5cfebc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cfebc) {
            ctx->pc = 0x5CFEF8u;
            goto label_5cfef8;
        }
    }
    ctx->pc = 0x5CFEC4u;
    // 0x5cfec4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x5cfec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cfec8: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x5cfec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x5cfecc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cfeccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cfed0: 0x0  nop
    ctx->pc = 0x5cfed0u;
    // NOP
    // 0x5cfed4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5cfed4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cfed8: 0x0  nop
    ctx->pc = 0x5cfed8u;
    // NOP
    // 0x5cfedc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5CFEDCu;
    {
        const bool branch_taken_0x5cfedc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CFEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFEDCu;
        // 0x5cfee0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfedc) {
            ctx->pc = 0x5CFEF4u;
            goto label_5cfef4;
        }
    }
    ctx->pc = 0x5CFEE4u;
    // 0x5cfee4: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5cfee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5cfee8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cfee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cfeec: 0x0  nop
    ctx->pc = 0x5cfeecu;
    // NOP
    // 0x5cfef0: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x5cfef0u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_5cfef4:
    // 0x5cfef4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x5cfef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_5cfef8:
    // 0x5cfef8: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CFEF8u;
    {
        const bool branch_taken_0x5cfef8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFEF8u;
        // 0x5cfefc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cfef8) {
            ctx->pc = 0x5CFF0Cu;
            goto label_5cff0c;
        }
    }
    ctx->pc = 0x5CFF00u;
    // 0x5cff00: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5cff00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5cff04: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5CFF04u;
    {
        const bool branch_taken_0x5cff04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5cff04) {
            ctx->pc = 0x5CFF10u;
            goto label_5cff10;
        }
    }
    ctx->pc = 0x5CFF0Cu;
label_5cff0c:
    // 0x5cff0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5cff0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cff10:
    // 0x5cff10: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CFF10u;
    {
        const bool branch_taken_0x5cff10 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CFF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFF10u;
        // 0x5cff14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cff10) {
            ctx->pc = 0x5CFF24u;
            goto label_5cff24;
        }
    }
    ctx->pc = 0x5CFF18u;
    // 0x5cff18: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5cff18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5cff1c: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5CFF1Cu;
    {
        const bool branch_taken_0x5cff1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5cff1c) {
            ctx->pc = 0x5CFF28u;
            goto label_5cff28;
        }
    }
    ctx->pc = 0x5CFF24u;
label_5cff24:
    // 0x5cff24: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5cff24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cff28:
    // 0x5cff28: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CFF28u;
    {
        const bool branch_taken_0x5cff28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CFF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFF28u;
        // 0x5cff2c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cff28) {
            ctx->pc = 0x5CFF4Cu;
            goto label_5cff4c;
        }
    }
    ctx->pc = 0x5CFF30u;
    // 0x5cff30: 0x52600007  beql        $s3, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CFF30u;
    {
        const bool branch_taken_0x5cff30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cff30) {
            ctx->pc = 0x5CFF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CFF30u;
            // 0x5cff34: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CFF50u;
            goto label_5cff50;
        }
    }
    ctx->pc = 0x5CFF38u;
    // 0x5cff38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5cff38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cff3c: 0xc155e16  jal         func_557858
    ctx->pc = 0x5CFF3Cu;
    SET_GPR_U32(ctx, 31, 0x5CFF44u);
    ctx->pc = 0x5CFF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFF3Cu;
    // 0x5cff40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557858u, 0x5CFF3Cu, 0x5CFF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFF44u;
label_5cff44:
    // 0x5cff44: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x5CFF44u;
    {
        const bool branch_taken_0x5cff44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CFF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFF44u;
        // 0x5cff48: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cff44) {
            ctx->pc = 0x5D0078u;
            goto label_5d0078;
        }
    }
    ctx->pc = 0x5CFF4Cu;
label_5cff4c:
    // 0x5cff4c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x5cff4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_5cff50:
    // 0x5cff50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5cff50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5cff54: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x5cff54u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x5cff58: 0x8ca40064  lw          $a0, 0x64($a1)
    ctx->pc = 0x5cff58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 100)));
    // 0x5cff5c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5cff5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5cff60: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5cff60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5cff64: 0x66880b  movn        $s1, $v1, $a2
    ctx->pc = 0x5cff64u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x5cff68: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x5CFF68u;
    SET_GPR_U32(ctx, 31, 0x5CFF70u);
    ctx->pc = 0x5CFF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFF68u;
    // 0x5cff6c: 0x24a57110  addiu       $a1, $a1, 0x7110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x5CFF68u, 0x5CFF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFF70u;
label_5cff70:
    // 0x5cff70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5cff70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cff74: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x5cff74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cff78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5cff78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cff7c: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x5CFF7Cu;
    SET_GPR_U32(ctx, 31, 0x5CFF84u);
    ctx->pc = 0x5CFF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFF7Cu;
    // 0x5cff80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x5CFF7Cu, 0x5CFF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFF84u;
label_5cff84:
    // 0x5cff84: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x5cff84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5cff88: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5cff88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5cff8c: 0x24a57118  addiu       $a1, $a1, 0x7118
    ctx->pc = 0x5cff8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28952));
    // 0x5cff90: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x5CFF90u;
    SET_GPR_U32(ctx, 31, 0x5CFF98u);
    ctx->pc = 0x5CFF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFF90u;
    // 0x5cff94: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x5CFF90u, 0x5CFF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFF98u;
label_5cff98:
    // 0x5cff98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5cff98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cff9c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x5cff9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cffa0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5cffa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cffa4: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x5CFFA4u;
    SET_GPR_U32(ctx, 31, 0x5CFFACu);
    ctx->pc = 0x5CFFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CFFA4u;
    // 0x5cffa8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x5CFFA4u, 0x5CFFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFFACu;
label_5cffac:
    // 0x5cffac: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x5cffacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cffb0: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x5cffb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x5cffb4: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x5cffb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x5cffb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cffb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cffbc: 0x0  nop
    ctx->pc = 0x5cffbcu;
    // NOP
    // 0x5cffc0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5cffc0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cffc4: 0x0  nop
    ctx->pc = 0x5cffc4u;
    // NOP
    // 0x5cffc8: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x5CFFC8u;
    {
        const bool branch_taken_0x5cffc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CFFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFFC8u;
        // 0x5cffcc: 0xc7a10038  lwc1        $f1, 0x38($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cffc8) {
            ctx->pc = 0x5D0024u;
            goto label_5d0024;
        }
    }
    ctx->pc = 0x5CFFD0u;
    // 0x5cffd0: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x5cffd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5cffd4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5cffd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cffd8: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x5cffd8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x5cffdc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5cffdcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5cffe0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5cffe0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cffe4: 0x0  nop
    ctx->pc = 0x5cffe4u;
    // NOP
    // 0x5cffe8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5CFFE8u;
    {
        const bool branch_taken_0x5cffe8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CFFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFFE8u;
        // 0x5cffec: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cffe8) {
            ctx->pc = 0x5CFFF4u;
            goto label_5cfff4;
        }
    }
    ctx->pc = 0x5CFFF0u;
    // 0x5cfff0: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x5cfff0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_5cfff4:
    // 0x5cfff4: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x5cfff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5cfff8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x5cfff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfffc: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x5cfffcu;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x5d0000: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d0000u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d0004: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d0004u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0008: 0x0  nop
    ctx->pc = 0x5d0008u;
    // NOP
    // 0x5d000c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5D000Cu;
    {
        const bool branch_taken_0x5d000c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d000c) {
            ctx->pc = 0x5D0010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D000Cu;
            // 0x5d0010: 0xe6020004  swc1        $f2, 0x4($s0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0014u;
            goto label_5d0014;
        }
    }
    ctx->pc = 0x5D0014u;
label_5d0014:
    // 0x5d0014: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x5d0014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d0018: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x5d0018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x5d001c: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x5d001cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x5d0020: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d0020u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5d0024:
    // 0x5d0024: 0x0  nop
    ctx->pc = 0x5d0024u;
    // NOP
    // 0x5d0028: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5d0028u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d002c: 0x0  nop
    ctx->pc = 0x5d002cu;
    // NOP
    // 0x5d0030: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x5D0030u;
    {
        const bool branch_taken_0x5d0030 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D0034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0030u;
        // 0x5d0034: 0xc7a20030  lwc1        $f2, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0030) {
            ctx->pc = 0x5D0078u;
            goto label_5d0078;
        }
    }
    ctx->pc = 0x5D0038u;
    // 0x5d0038: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5d0038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d003c: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x5d003cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x5d0040: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d0040u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d0044: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d0044u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0048: 0x0  nop
    ctx->pc = 0x5d0048u;
    // NOP
    // 0x5d004c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5D004Cu;
    {
        const bool branch_taken_0x5d004c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D0050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D004Cu;
        // 0x5d0050: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d004c) {
            ctx->pc = 0x5D0058u;
            goto label_5d0058;
        }
    }
    ctx->pc = 0x5D0054u;
    // 0x5d0054: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x5d0054u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_5d0058:
    // 0x5d0058: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x5d0058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5d005c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x5d005cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d0060: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x5d0060u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x5d0064: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d0064u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d0068: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d0068u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d006c: 0x0  nop
    ctx->pc = 0x5d006cu;
    // NOP
    // 0x5d0070: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5D0070u;
    {
        const bool branch_taken_0x5d0070 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d0070) {
            ctx->pc = 0x5D0074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0070u;
            // 0x5d0074: 0xe6020004  swc1        $f2, 0x4($s0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0078u;
            goto label_5d0078;
        }
    }
    ctx->pc = 0x5D0078u;
label_5d0078:
    // 0x5d0078: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5d0078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d007c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5d007cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0080: 0x0  nop
    ctx->pc = 0x5d0080u;
    // NOP
    // 0x5d0084: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5d0084u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0088: 0x0  nop
    ctx->pc = 0x5d0088u;
    // NOP
    // 0x5d008c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5D008Cu;
    {
        const bool branch_taken_0x5d008c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d008c) {
            ctx->pc = 0x5D00A8u;
            goto label_5d00a8;
        }
    }
    ctx->pc = 0x5D0094u;
    // 0x5d0094: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5d0094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5d0098: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d0098u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d009c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d009cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d00a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5D00A0u;
    {
        const bool branch_taken_0x5d00a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D00A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D00A0u;
        // 0x5d00a4: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d00a0) {
            ctx->pc = 0x5D00BCu;
            goto label_5d00bc;
        }
    }
    ctx->pc = 0x5D00A8u;
label_5d00a8:
    // 0x5d00a8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5d00a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5d00ac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d00acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d00b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d00b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d00b4: 0x0  nop
    ctx->pc = 0x5d00b4u;
    // NOP
    // 0x5d00b8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5d00b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_5d00bc:
    // 0x5d00bc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5d00bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5d00c0: 0x27b30064  addiu       $s3, $sp, 0x64
    ctx->pc = 0x5d00c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x5d00c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d00c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d00c8: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x5D00C8u;
    SET_GPR_U32(ctx, 31, 0x5D00D0u);
    ctx->pc = 0x5D00CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D00C8u;
    // 0x5d00cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x5D00C8u, 0x5D00D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D00D0u;
label_5d00d0:
    // 0x5d00d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5d00d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d00d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5d00d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d00d8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D00D8u;
    {
        const bool branch_taken_0x5d00d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D00DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D00D8u;
        // 0x5d00dc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d00d8) {
            ctx->pc = 0x5D0100u;
            goto label_5d0100;
        }
    }
    ctx->pc = 0x5D00E0u;
    // 0x5d00e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d00e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d00e4: 0xc155e16  jal         func_557858
    ctx->pc = 0x5D00E4u;
    SET_GPR_U32(ctx, 31, 0x5D00ECu);
    ctx->pc = 0x5D00E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D00E4u;
    // 0x5d00e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557858u, 0x5D00E4u, 0x5D00ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D00ECu;
label_5d00ec:
    // 0x5d00ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d00ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d00f0: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x5D00F0u;
    SET_GPR_U32(ctx, 31, 0x5D00F8u);
    ctx->pc = 0x5D00F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D00F0u;
    // 0x5d00f4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x5D00F0u, 0x5D00F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D00F8u;
label_5d00f8:
    // 0x5d00f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5d00f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d00fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d00fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5d0100:
    // 0x5d0100: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D0100u;
    {
        const bool branch_taken_0x5d0100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D0104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0100u;
        // 0x5d0104: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0100) {
            ctx->pc = 0x5D011Cu;
            goto label_5d011c;
        }
    }
    ctx->pc = 0x5D0108u;
    // 0x5d0108: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D0108u;
    {
        const bool branch_taken_0x5d0108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0108u;
        // 0x5d010c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0108) {
            ctx->pc = 0x5D011Cu;
            goto label_5d011c;
        }
    }
    ctx->pc = 0x5D0110u;
    // 0x5d0110: 0x14620076  bne         $v1, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x5D0110u;
    {
        const bool branch_taken_0x5d0110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D0114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0110u;
        // 0x5d0114: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0110) {
            ctx->pc = 0x5D02ECu;
            goto label_5d02ec;
        }
    }
    ctx->pc = 0x5D0118u;
    // 0x5d0118: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5d0118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5d011c:
    // 0x5d011c: 0xc14768e  jal         func_51DA38
    ctx->pc = 0x5D011Cu;
    SET_GPR_U32(ctx, 31, 0x5D0124u);
    ctx->pc = 0x5D0120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D011Cu;
    // 0x5d0120: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA38u, 0x5D011Cu, 0x5D0124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0124u;
label_5d0124:
    // 0x5d0124: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5d0124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d0128: 0x16220070  bne         $s1, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x5D0128u;
    {
        const bool branch_taken_0x5d0128 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0128u;
        // 0x5d012c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0128) {
            ctx->pc = 0x5D02ECu;
            goto label_5d02ec;
        }
    }
    ctx->pc = 0x5D0130u;
    // 0x5d0130: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D0130u;
    SET_GPR_U32(ctx, 31, 0x5D0138u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D0130u, 0x5D0138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0138u;
label_5d0138:
    // 0x5d0138: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d0138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d013c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5D013Cu;
    SET_GPR_U32(ctx, 31, 0x5D0144u);
    ctx->pc = 0x5D0140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D013Cu;
    // 0x5d0140: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5D013Cu, 0x5D0144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0144u;
label_5d0144:
    // 0x5d0144: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x5d0144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d0148: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5d0148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5d014c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d014cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d0150: 0x0  nop
    ctx->pc = 0x5d0150u;
    // NOP
    // 0x5d0154: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d0154u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0158: 0x0  nop
    ctx->pc = 0x5d0158u;
    // NOP
    // 0x5d015c: 0x45000062  bc1f        . + 4 + (0x62 << 2)
    ctx->pc = 0x5D015Cu;
    {
        const bool branch_taken_0x5d015c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D0160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D015Cu;
        // 0x5d0160: 0x3c030100  lui         $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d015c) {
            ctx->pc = 0x5D02E8u;
            goto label_5d02e8;
        }
    }
    ctx->pc = 0x5D0164u;
    // 0x5d0164: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5d0164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5d0168: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5d0168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5d016c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x5D016Cu;
    {
        const bool branch_taken_0x5d016c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D016Cu;
        // 0x5d0170: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d016c) {
            ctx->pc = 0x5D02E8u;
            goto label_5d02e8;
        }
    }
    ctx->pc = 0x5D0174u;
label_5d0174:
    // 0x5d0174: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5d0174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5d0178:
    // 0x5d0178: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5d0178u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d017c: 0x0  nop
    ctx->pc = 0x5d017cu;
    // NOP
    // 0x5d0180: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5d0180u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0184: 0x0  nop
    ctx->pc = 0x5d0184u;
    // NOP
    // 0x5d0188: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5D0188u;
    {
        const bool branch_taken_0x5d0188 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d0188) {
            ctx->pc = 0x5D01A4u;
            goto label_5d01a4;
        }
    }
    ctx->pc = 0x5D0190u;
    // 0x5d0190: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5d0190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5d0194: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d0194u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d0198: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d0198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d019c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5D019Cu;
    {
        const bool branch_taken_0x5d019c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D01A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D019Cu;
        // 0x5d01a0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d019c) {
            ctx->pc = 0x5D01B8u;
            goto label_5d01b8;
        }
    }
    ctx->pc = 0x5D01A4u;
label_5d01a4:
    // 0x5d01a4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5d01a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5d01a8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d01a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d01ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d01acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d01b0: 0x0  nop
    ctx->pc = 0x5d01b0u;
    // NOP
    // 0x5d01b4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5d01b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_5d01b8:
    // 0x5d01b8: 0x1680004b  bnez        $s4, . + 4 + (0x4B << 2)
    ctx->pc = 0x5D01B8u;
    {
        const bool branch_taken_0x5d01b8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D01BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D01B8u;
        // 0x5d01bc: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d01b8) {
            ctx->pc = 0x5D02E8u;
            goto label_5d02e8;
        }
    }
    ctx->pc = 0x5D01C0u;
    // 0x5d01c0: 0x5660004a  bnel        $s3, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x5D01C0u;
    {
        const bool branch_taken_0x5d01c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d01c0) {
            ctx->pc = 0x5D01C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D01C0u;
            // 0x5d01c4: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D02ECu;
            goto label_5d02ec;
        }
    }
    ctx->pc = 0x5D01C8u;
    // 0x5d01c8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5d01c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d01cc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5d01ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5d01d0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5d01d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5d01d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d01d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d01d8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d01d8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d01dc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5d01dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d01e0: 0x0  nop
    ctx->pc = 0x5d01e0u;
    // NOP
    // 0x5d01e4: 0x45000040  bc1f        . + 4 + (0x40 << 2)
    ctx->pc = 0x5D01E4u;
    {
        const bool branch_taken_0x5d01e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D01E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D01E4u;
        // 0x5d01e8: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d01e4) {
            ctx->pc = 0x5D02E8u;
            goto label_5d02e8;
        }
    }
    ctx->pc = 0x5D01ECu;
    // 0x5d01ec: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d01ecu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d01f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d01f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d01f4: 0x0  nop
    ctx->pc = 0x5d01f4u;
    // NOP
    // 0x5d01f8: 0x4500003b  bc1f        . + 4 + (0x3B << 2)
    ctx->pc = 0x5D01F8u;
    {
        const bool branch_taken_0x5d01f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D01FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D01F8u;
        // 0x5d01fc: 0xc7a00038  lwc1        $f0, 0x38($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d01f8) {
            ctx->pc = 0x5D02E8u;
            goto label_5d02e8;
        }
    }
    ctx->pc = 0x5D0200u;
    // 0x5d0200: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5d0200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5d0204: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x5d0204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d0208: 0x24555970  addiu       $s5, $v0, 0x5970
    ctx->pc = 0x5d0208u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 22896));
    // 0x5d020c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d020cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0210: 0x27b40040  addiu       $s4, $sp, 0x40
    ctx->pc = 0x5d0210u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5d0214: 0x46010529  min.s       $f20, $f0, $f1
    ctx->pc = 0x5d0214u;
    ctx->f[20] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5d0218: 0x27b30050  addiu       $s3, $sp, 0x50
    ctx->pc = 0x5d0218u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x5d021c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x5d021cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5d0220:
    // 0x5d0220: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d0220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0224: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x5d0224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x5d0228: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5d0228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d022c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x5d022cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5d0230: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x5D0230u;
    SET_GPR_U32(ctx, 31, 0x5D0238u);
    ctx->pc = 0x5D0234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0230u;
    // 0x5d0234: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x5D0230u, 0x5D0238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0238u;
label_5d0238:
    // 0x5d0238: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x5d0238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d023c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5d023cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d0240: 0x0  nop
    ctx->pc = 0x5d0240u;
    // NOP
    // 0x5d0244: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5D0244u;
    {
        const bool branch_taken_0x5d0244 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d0244) {
            ctx->pc = 0x5D0248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0244u;
            // 0x5d0248: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D024Cu;
            goto label_5d024c;
        }
    }
    ctx->pc = 0x5D024Cu;
label_5d024c:
    // 0x5d024c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5d024cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5d0250: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5d0250u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5d0254: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5d0254u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5d0258: 0x5460fff1  bnel        $v1, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x5D0258u;
    {
        const bool branch_taken_0x5d0258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d0258) {
            ctx->pc = 0x5D025Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0258u;
            // 0x5d025c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d0220;
        }
    }
    ctx->pc = 0x5D0260u;
    // 0x5d0260: 0xc6400310  lwc1        $f0, 0x310($s2)
    ctx->pc = 0x5d0260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d0264: 0x3c013e28  lui         $at, 0x3E28
    ctx->pc = 0x5d0264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15912 << 16));
    // 0x5d0268: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x5d0268u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x5d026c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d026cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d0270: 0x0  nop
    ctx->pc = 0x5d0270u;
    // NOP
    // 0x5d0274: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5d0274u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5d0278: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5d0278u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d027c: 0x0  nop
    ctx->pc = 0x5d027cu;
    // NOP
    // 0x5d0280: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x5D0280u;
    {
        const bool branch_taken_0x5d0280 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d0280) {
            ctx->pc = 0x5D0284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0280u;
            // 0x5d0284: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D02ECu;
            goto label_5d02ec;
        }
    }
    ctx->pc = 0x5D0288u;
    // 0x5d0288: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x5d0288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5d028c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5d028cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d0290: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x5d0290u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x5d0294: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d0294u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d0298: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5d0298u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d029c: 0x0  nop
    ctx->pc = 0x5d029cu;
    // NOP
    // 0x5d02a0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5D02A0u;
    {
        const bool branch_taken_0x5d02a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d02a0) {
            ctx->pc = 0x5D02A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D02A0u;
            // 0x5d02a4: 0xe6020000  swc1        $f2, 0x0($s0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D02A8u;
            goto label_5d02a8;
        }
    }
    ctx->pc = 0x5D02A8u;
label_5d02a8:
    // 0x5d02a8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5d02a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d02ac: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x5d02acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d02b0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5d02b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d02b4: 0x0  nop
    ctx->pc = 0x5d02b4u;
    // NOP
    // 0x5d02b8: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x5D02B8u;
    {
        const bool branch_taken_0x5d02b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d02b8) {
            ctx->pc = 0x5D02BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D02B8u;
            // 0x5d02bc: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D02E8u;
            goto label_5d02e8;
        }
    }
    ctx->pc = 0x5D02C0u;
    // 0x5d02c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5D02C0u;
    {
        const bool branch_taken_0x5d02c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D02C0u;
        // 0x5d02c4: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d02c0) {
            ctx->pc = 0x5D02ECu;
            goto label_5d02ec;
        }
    }
    ctx->pc = 0x5D02C8u;
label_5d02c8:
    // 0x5d02c8: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
    ctx->pc = 0x5d02c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5d02cc: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5d02ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d02d0: 0x46001045  abs.s       $f1, $f2
    ctx->pc = 0x5d02d0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[2]);
    // 0x5d02d4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d02d4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d02d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5d02d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d02dc: 0x0  nop
    ctx->pc = 0x5d02dcu;
    // NOP
    // 0x5d02e0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5D02E0u;
    {
        const bool branch_taken_0x5d02e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d02e0) {
            ctx->pc = 0x5D02E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D02E0u;
            // 0x5d02e4: 0xe6020000  swc1        $f2, 0x0($s0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D02E8u;
            goto label_5d02e8;
        }
    }
    ctx->pc = 0x5D02E8u;
label_5d02e8:
    // 0x5d02e8: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x5d02e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_5d02ec:
    // 0x5d02ec: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x5d02ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5d02f0: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x5d02f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5d02f4: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x5d02f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5d02f8: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x5d02f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5d02fc: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x5d02fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5d0300: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x5d0300u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5d0304: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x5d0304u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5d0308: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5d0308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d030c: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x5d030cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d0310: 0x3e00008  jr          $ra
    ctx->pc = 0x5D0310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D0314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0310u;
        // 0x5d0314: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D0310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D0318u;
}

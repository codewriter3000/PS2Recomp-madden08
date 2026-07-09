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

// Function: sub_004D8B68
// Address: 0x4d8b68 - 0x4d8fc8
void sub_004D8B68_0x4d8b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D8B68_0x4d8b68");
#endif

    switch (ctx->pc) {
        case 0x4d8be4u: goto label_4d8be4;
        case 0x4d8c4cu: goto label_4d8c4c;
        case 0x4d8c5cu: goto label_4d8c5c;
        case 0x4d8c78u: goto label_4d8c78;
        case 0x4d8d30u: goto label_4d8d30;
        case 0x4d8d40u: goto label_4d8d40;
        case 0x4d8da8u: goto label_4d8da8;
        case 0x4d8db8u: goto label_4d8db8;
        case 0x4d8dc0u: goto label_4d8dc0;
        case 0x4d8df4u: goto label_4d8df4;
        case 0x4d8e30u: goto label_4d8e30;
        case 0x4d8efcu: goto label_4d8efc;
        case 0x4d8f24u: goto label_4d8f24;
        case 0x4d8f34u: goto label_4d8f34;
        case 0x4d8f88u: goto label_4d8f88;
        case 0x4d8f98u: goto label_4d8f98;
        default: break;
    }

    ctx->pc = 0x4d8b68u;

    // 0x4d8b68: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4d8b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4d8b6c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4d8b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4d8b70: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d8b70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d8b74: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4d8b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4d8b78: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4d8b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4d8b7c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4d8b7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8b80: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4d8b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4d8b84: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4d8b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8b88: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4d8b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4d8b8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4d8b8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8b90: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4d8b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4d8b94: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4d8b94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8b98: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4d8b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4d8b9c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4d8b9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8ba0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4d8ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4d8ba4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x4d8ba4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8ba8: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4d8ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4d8bac: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4d8bacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8bb0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4d8bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4d8bb4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4d8bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8bb8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4d8bb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4d8bbc: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x4d8bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d8bc0: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x4d8bc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4d8bc4: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x4d8bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8bc8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d8bc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8bcc: 0x0  nop
    ctx->pc = 0x4d8bccu;
    // NOP
    // 0x4d8bd0: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x4D8BD0u;
    {
        const bool branch_taken_0x4d8bd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D8BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8BD0u;
        // 0x4d8bd4: 0x26770150  addiu       $s7, $s3, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8bd0) {
            ctx->pc = 0x4D8C5Cu;
            goto label_4d8c5c;
        }
    }
    ctx->pc = 0x4D8BD8u;
    // 0x4d8bd8: 0x8ea40018  lw          $a0, 0x18($s5)
    ctx->pc = 0x4d8bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x4d8bdc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D8BDCu;
    SET_GPR_U32(ctx, 31, 0x4D8BE4u);
    ctx->pc = 0x4D8BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8BDCu;
    // 0x4d8be0: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D8BDCu, 0x4D8BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8BE4u;
label_4d8be4:
    // 0x4d8be4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4d8be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4d8be8: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4d8be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4d8bec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d8becu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d8bf0: 0x5460001b  bnel        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x4D8BF0u;
    {
        const bool branch_taken_0x4d8bf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d8bf0) {
            ctx->pc = 0x4D8BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D8BF0u;
            // 0x4d8bf4: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D8C60u;
            goto label_4d8c60;
        }
    }
    ctx->pc = 0x4D8BF8u;
    // 0x4d8bf8: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4d8bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d8bfc: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x4d8bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8c00: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d8c00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8c04: 0x0  nop
    ctx->pc = 0x4d8c04u;
    // NOP
    // 0x4d8c08: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4D8C08u;
    {
        const bool branch_taken_0x4d8c08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d8c08) {
            ctx->pc = 0x4D8C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D8C08u;
            // 0x4d8c0c: 0xc6000028  lwc1        $f0, 0x28($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D8C28u;
            goto label_4d8c28;
        }
    }
    ctx->pc = 0x4D8C10u;
    // 0x4d8c10: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x4d8c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8c14: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d8c14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8c18: 0x0  nop
    ctx->pc = 0x4d8c18u;
    // NOP
    // 0x4d8c1c: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4D8C1Cu;
    {
        const bool branch_taken_0x4d8c1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d8c1c) {
            ctx->pc = 0x4D8C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D8C1Cu;
            // 0x4d8c20: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D8C60u;
            goto label_4d8c60;
        }
    }
    ctx->pc = 0x4D8C24u;
    // 0x4d8c24: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x4d8c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d8c28:
    // 0x4d8c28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d8c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8c2c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d8c2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d8c30: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d8c30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d8c34: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4d8c34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4d8c38: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4d8c38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4d8c3c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4d8c3cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d8c40: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x4d8c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8c44: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D8C44u;
    SET_GPR_U32(ctx, 31, 0x4D8C4Cu);
    ctx->pc = 0x4D8C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8C44u;
    // 0x4d8c48: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D8C44u, 0x4D8C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8C4Cu;
label_4d8c4c:
    // 0x4d8c4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d8c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8c50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d8c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8c54: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D8C54u;
    SET_GPR_U32(ctx, 31, 0x4D8C5Cu);
    ctx->pc = 0x4D8C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8C54u;
    // 0x4d8c58: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D8C54u, 0x4D8C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8C5Cu;
label_4d8c5c:
    // 0x4d8c5c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d8c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
label_4d8c60:
    // 0x4d8c60: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4d8c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4d8c64: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d8c64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d8c68: 0x14640053  bne         $v1, $a0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4D8C68u;
    {
        const bool branch_taken_0x4d8c68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4d8c68) {
            ctx->pc = 0x4D8DB8u;
            goto label_4d8db8;
        }
    }
    ctx->pc = 0x4D8C70u;
    // 0x4d8c70: 0xc147480  jal         func_51D200
    ctx->pc = 0x4D8C70u;
    SET_GPR_U32(ctx, 31, 0x4D8C78u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4D8C70u, 0x4D8C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8C78u;
label_4d8c78:
    // 0x4d8c78: 0x1052004f  beq         $v0, $s2, . + 4 + (0x4F << 2)
    ctx->pc = 0x4D8C78u;
    {
        const bool branch_taken_0x4d8c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4D8C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8C78u;
        // 0x4d8c7c: 0x26440150  addiu       $a0, $s2, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8c78) {
            ctx->pc = 0x4D8DB8u;
            goto label_4d8db8;
        }
    }
    ctx->pc = 0x4D8C80u;
    // 0x4d8c80: 0x96420150  lhu         $v0, 0x150($s2)
    ctx->pc = 0x4d8c80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 336)));
    // 0x4d8c84: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x4d8c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x4d8c88: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4d8c88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4d8c8c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4D8C8Cu;
    {
        const bool branch_taken_0x4d8c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D8C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8C8Cu;
        // 0x4d8c90: 0x3c020038  lui         $v0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8c8c) {
            ctx->pc = 0x4D8D48u;
            goto label_4d8d48;
        }
    }
    ctx->pc = 0x4D8C94u;
    // 0x4d8c94: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x4d8c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d8c98: 0x3442e38d  ori         $v0, $v0, 0xE38D
    ctx->pc = 0x4d8c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58253);
    // 0x4d8c9c: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x4d8c9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4d8ca0: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x4d8ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8ca4: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x4d8ca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4d8ca8: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x4d8ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4d8cac: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x4d8cacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4d8cb0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D8CB0u;
    {
        const bool branch_taken_0x4d8cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d8cb0) {
            ctx->pc = 0x4D8CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D8CB0u;
            // 0x4d8cb4: 0x3c020047  lui         $v0, 0x47 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)71 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D8CC4u;
            goto label_4d8cc4;
        }
    }
    ctx->pc = 0x4D8CB8u;
    // 0x4d8cb8: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x4d8cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x4d8cbc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D8CBCu;
    {
        const bool branch_taken_0x4d8cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D8CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8CBCu;
        // 0x4d8cc0: 0x34421c71  ori         $v0, $v0, 0x1C71 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7281);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8cbc) {
            ctx->pc = 0x4D8CDCu;
            goto label_4d8cdc;
        }
    }
    ctx->pc = 0x4D8CC4u;
label_4d8cc4:
    // 0x4d8cc4: 0x34421c72  ori         $v0, $v0, 0x1C72
    ctx->pc = 0x4d8cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7282);
    // 0x4d8cc8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x4d8cc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4d8ccc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D8CCCu;
    {
        const bool branch_taken_0x4d8ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D8CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8CCCu;
        // 0x4d8cd0: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8ccc) {
            ctx->pc = 0x4D8CE8u;
            goto label_4d8ce8;
        }
    }
    ctx->pc = 0x4D8CD4u;
    // 0x4d8cd4: 0x3c02fff8  lui         $v0, 0xFFF8
    ctx->pc = 0x4d8cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65528 << 16));
    // 0x4d8cd8: 0x3442e38f  ori         $v0, $v0, 0xE38F
    ctx->pc = 0x4d8cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58255);
label_4d8cdc:
    // 0x4d8cdc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4d8cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4d8ce0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d8ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4d8ce4: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4d8ce4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d8ce8:
    // 0x4d8ce8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d8ce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4d8cec: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d8cecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4d8cf0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d8cf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d8cf4: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x4d8cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8cf8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4d8cf8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4d8cfc: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4d8cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4d8d00: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4d8d00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4d8d04: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d8d04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d8d08: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4d8d08u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4d8d0c: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4d8d0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8d10: 0x0  nop
    ctx->pc = 0x4d8d10u;
    // NOP
    // 0x4d8d14: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D8D14u;
    {
        const bool branch_taken_0x4d8d14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d8d14) {
            ctx->pc = 0x4D8D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D8D14u;
            // 0x4d8d18: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D8D1Cu;
            goto label_4d8d1c;
        }
    }
    ctx->pc = 0x4D8D1Cu;
label_4d8d1c:
    // 0x4d8d1c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d8d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d8d20: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d8d20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d8d24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d8d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8d28: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D8D28u;
    SET_GPR_U32(ctx, 31, 0x4D8D30u);
    ctx->pc = 0x4D8D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8D28u;
    // 0x4d8d2c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D8D28u, 0x4D8D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8D30u;
label_4d8d30:
    // 0x4d8d30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d8d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8d34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d8d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8d38: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D8D38u;
    SET_GPR_U32(ctx, 31, 0x4D8D40u);
    ctx->pc = 0x4D8D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8D38u;
    // 0x4d8d3c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D8D38u, 0x4D8D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8D40u;
label_4d8d40:
    // 0x4d8d40: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4D8D40u;
    {
        const bool branch_taken_0x4d8d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d8d40) {
            ctx->pc = 0x4D8DB8u;
            goto label_4d8db8;
        }
    }
    ctx->pc = 0x4D8D48u;
label_4d8d48:
    // 0x4d8d48: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4d8d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d8d4c: 0x3442e38d  ori         $v0, $v0, 0xE38D
    ctx->pc = 0x4d8d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58253);
    // 0x4d8d50: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x4d8d50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4d8d54: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4d8d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8d58: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x4d8d58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4d8d5c: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x4d8d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4d8d60: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x4d8d60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4d8d64: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D8D64u;
    {
        const bool branch_taken_0x4d8d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d8d64) {
            ctx->pc = 0x4D8D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D8D64u;
            // 0x4d8d68: 0x3c020047  lui         $v0, 0x47 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)71 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D8D78u;
            goto label_4d8d78;
        }
    }
    ctx->pc = 0x4D8D6Cu;
    // 0x4d8d6c: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x4d8d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x4d8d70: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D8D70u;
    {
        const bool branch_taken_0x4d8d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D8D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8D70u;
        // 0x4d8d74: 0x34421c71  ori         $v0, $v0, 0x1C71 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7281);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8d70) {
            ctx->pc = 0x4D8D90u;
            goto label_4d8d90;
        }
    }
    ctx->pc = 0x4D8D78u;
label_4d8d78:
    // 0x4d8d78: 0x34421c72  ori         $v0, $v0, 0x1C72
    ctx->pc = 0x4d8d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7282);
    // 0x4d8d7c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x4d8d7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4d8d80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D8D80u;
    {
        const bool branch_taken_0x4d8d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d8d80) {
            ctx->pc = 0x4D8D94u;
            goto label_4d8d94;
        }
    }
    ctx->pc = 0x4D8D88u;
    // 0x4d8d88: 0x3c02fff8  lui         $v0, 0xFFF8
    ctx->pc = 0x4d8d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65528 << 16));
    // 0x4d8d8c: 0x3442e38f  ori         $v0, $v0, 0xE38F
    ctx->pc = 0x4d8d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58255);
label_4d8d90:
    // 0x4d8d90: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4d8d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_4d8d94:
    // 0x4d8d94: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d8d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d8d98: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d8d98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d8d9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d8d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8da0: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D8DA0u;
    SET_GPR_U32(ctx, 31, 0x4D8DA8u);
    ctx->pc = 0x4D8DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8DA0u;
    // 0x4d8da4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D8DA0u, 0x4D8DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8DA8u;
label_4d8da8:
    // 0x4d8da8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d8da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8dac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d8dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8db0: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D8DB0u;
    SET_GPR_U32(ctx, 31, 0x4D8DB8u);
    ctx->pc = 0x4D8DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8DB0u;
    // 0x4d8db4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D8DB0u, 0x4D8DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8DB8u;
label_4d8db8:
    // 0x4d8db8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D8DB8u;
    SET_GPR_U32(ctx, 31, 0x4D8DC0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D8DB8u, 0x4D8DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8DC0u;
label_4d8dc0:
    // 0x4d8dc0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d8dc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d8dc4: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x4d8dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d8dc8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d8dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d8dcc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d8dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d8dd0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4d8dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4d8dd4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4d8dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4d8dd8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4d8dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8ddc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4d8ddcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8de0: 0x0  nop
    ctx->pc = 0x4d8de0u;
    // NOP
    // 0x4d8de4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x4D8DE4u;
    {
        const bool branch_taken_0x4d8de4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D8DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8DE4u;
        // 0x4d8de8: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8de4) {
            ctx->pc = 0x4D8E0Cu;
            goto label_4d8e0c;
        }
    }
    ctx->pc = 0x4D8DECu;
    // 0x4d8dec: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D8DECu;
    SET_GPR_U32(ctx, 31, 0x4D8DF4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D8DECu, 0x4D8DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8DF4u;
label_4d8df4:
    // 0x4d8df4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d8df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d8df8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d8df8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d8dfc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d8dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d8e00: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4d8e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4d8e04: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4d8e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4d8e08: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4d8e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d8e0c:
    // 0x4d8e0c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x4d8e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d8e10: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x4d8e10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4d8e14: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x4d8e14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x4d8e18: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4d8e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8e1c: 0x1240005e  beqz        $s2, . + 4 + (0x5E << 2)
    ctx->pc = 0x4D8E1Cu;
    {
        const bool branch_taken_0x4d8e1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D8E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8E1Cu;
        // 0x4d8e20: 0xe6800004  swc1        $f0, 0x4($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8e1c) {
            ctx->pc = 0x4D8F98u;
            goto label_4d8f98;
        }
    }
    ctx->pc = 0x4D8E24u;
    // 0x4d8e24: 0x8e6401d0  lw          $a0, 0x1D0($s3)
    ctx->pc = 0x4d8e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4d8e28: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D8E28u;
    SET_GPR_U32(ctx, 31, 0x4D8E30u);
    ctx->pc = 0x4D8E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8E28u;
    // 0x4d8e2c: 0x8e4501d0  lw          $a1, 0x1D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D8E28u, 0x4D8E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8E30u;
label_4d8e30:
    // 0x4d8e30: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d8e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d8e34: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4d8e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4d8e38: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d8e38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d8e3c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D8E3Cu;
    {
        const bool branch_taken_0x4d8e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d8e3c) {
            ctx->pc = 0x4D8E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D8E3Cu;
            // 0x4d8e40: 0xc6a10020  lwc1        $f1, 0x20($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D8E50u;
            goto label_4d8e50;
        }
    }
    ctx->pc = 0x4D8E44u;
    // 0x4d8e44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d8e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d8e48: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x4D8E48u;
    {
        const bool branch_taken_0x4d8e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D8E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8E48u;
        // 0x4d8e4c: 0xa2e20039  sb          $v0, 0x39($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 57), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8e48) {
            ctx->pc = 0x4D8F34u;
            goto label_4d8f34;
        }
    }
    ctx->pc = 0x4D8E50u;
label_4d8e50:
    // 0x4d8e50: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4d8e50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4d8e54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d8e54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d8e58: 0x0  nop
    ctx->pc = 0x4d8e58u;
    // NOP
    // 0x4d8e5c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d8e5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8e60: 0x0  nop
    ctx->pc = 0x4d8e60u;
    // NOP
    // 0x4d8e64: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    ctx->pc = 0x4D8E64u;
    {
        const bool branch_taken_0x4d8e64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D8E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8E64u;
        // 0x4d8e68: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8e64) {
            ctx->pc = 0x4D8F34u;
            goto label_4d8f34;
        }
    }
    ctx->pc = 0x4D8E6Cu;
    // 0x4d8e6c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d8e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d8e70: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d8e70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d8e74: 0x1064002f  beq         $v1, $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4D8E74u;
    {
        const bool branch_taken_0x4d8e74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4d8e74) {
            ctx->pc = 0x4D8F34u;
            goto label_4d8f34;
        }
    }
    ctx->pc = 0x4D8E7Cu;
    // 0x4d8e7c: 0xc6a10024  lwc1        $f1, 0x24($s5)
    ctx->pc = 0x4d8e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d8e80: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d8e80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d8e84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d8e84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d8e88: 0x0  nop
    ctx->pc = 0x4d8e88u;
    // NOP
    // 0x4d8e8c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d8e8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8e90: 0x0  nop
    ctx->pc = 0x4d8e90u;
    // NOP
    // 0x4d8e94: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x4D8E94u;
    {
        const bool branch_taken_0x4d8e94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D8E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8E94u;
        // 0x4d8e98: 0x265101b0  addiu       $s1, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8e94) {
            ctx->pc = 0x4D8F34u;
            goto label_4d8f34;
        }
    }
    ctx->pc = 0x4D8E9Cu;
    // 0x4d8e9c: 0x86620b9c  lh          $v0, 0xB9C($s3)
    ctx->pc = 0x4d8e9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2972)));
    // 0x4d8ea0: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x4d8ea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
    // 0x4d8ea4: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x4d8ea4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
    // 0x4d8ea8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d8ea8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d8eac: 0x265001d8  addiu       $s0, $s2, 0x1D8
    ctx->pc = 0x4d8eacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 472));
    // 0x4d8eb0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4d8eb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d8eb4: 0x0  nop
    ctx->pc = 0x4d8eb4u;
    // NOP
    // 0x4d8eb8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4d8eb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4d8ebc: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4d8ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4d8ec0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d8ec0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4d8ec4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d8ec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d8ec8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d8ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4d8ecc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d8eccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4d8ed0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d8ed0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d8ed4: 0x266601b0  addiu       $a2, $s3, 0x1B0
    ctx->pc = 0x4d8ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4d8ed8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d8ed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4d8edc: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4d8edcu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8ee0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d8ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8ee4: 0x46036302  mul.s       $f12, $f12, $f3
    ctx->pc = 0x4d8ee4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x4d8ee8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d8ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8eec: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x4d8eecu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x4d8ef0: 0x46026302  mul.s       $f12, $f12, $f2
    ctx->pc = 0x4d8ef0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x4d8ef4: 0xc183d54  jal         func_60F550
    ctx->pc = 0x4D8EF4u;
    SET_GPR_U32(ctx, 31, 0x4D8EFCu);
    ctx->pc = 0x4D8EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8EF4u;
    // 0x4d8ef8: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F550u, 0x4D8EF4u, 0x4D8EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8EFCu;
label_4d8efc:
    // 0x4d8efc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4d8efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4d8f00: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d8f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d8f04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d8f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8f08: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4d8f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4d8f0c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d8f0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4d8f10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d8f10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d8f14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4d8f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8f18: 0x46020301  sub.s       $f12, $f0, $f2
    ctx->pc = 0x4d8f18u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4d8f1c: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4D8F1Cu;
    SET_GPR_U32(ctx, 31, 0x4D8F24u);
    ctx->pc = 0x4D8F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8F1Cu;
    // 0x4d8f20: 0x46016328  max.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = std::max(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4D8F1Cu, 0x4D8F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8F24u;
label_4d8f24:
    // 0x4d8f24: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4d8f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8f28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4d8f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8f2c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D8F2Cu;
    SET_GPR_U32(ctx, 31, 0x4D8F34u);
    ctx->pc = 0x4D8F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8F2Cu;
    // 0x4d8f30: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D8F2Cu, 0x4D8F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8F34u;
label_4d8f34:
    // 0x4d8f34: 0x16c00019  bnez        $s6, . + 4 + (0x19 << 2)
    ctx->pc = 0x4D8F34u;
    {
        const bool branch_taken_0x4d8f34 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D8F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8F34u;
        // 0x4d8f38: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8f34) {
            ctx->pc = 0x4D8F9Cu;
            goto label_4d8f9c;
        }
    }
    ctx->pc = 0x4D8F3Cu;
    // 0x4d8f3c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d8f3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4d8f40: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4d8f40u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d8f44: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d8f44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4d8f48: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d8f48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4d8f4c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d8f4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d8f50: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x4d8f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8f54: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4d8f54u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4d8f58: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4d8f58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4d8f5c: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4d8f5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4d8f60: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d8f60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d8f64: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4d8f64u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4d8f68: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4d8f68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8f6c: 0x0  nop
    ctx->pc = 0x4d8f6cu;
    // NOP
    // 0x4d8f70: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4D8F70u;
    {
        const bool branch_taken_0x4d8f70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D8F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8F70u;
        // 0x4d8f74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8f70) {
            ctx->pc = 0x4D8F9Cu;
            goto label_4d8f9c;
        }
    }
    ctx->pc = 0x4D8F78u;
    // 0x4d8f78: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d8f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d8f7c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d8f7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d8f80: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D8F80u;
    SET_GPR_U32(ctx, 31, 0x4D8F88u);
    ctx->pc = 0x4D8F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8F80u;
    // 0x4d8f84: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D8F80u, 0x4D8F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8F88u;
label_4d8f88:
    // 0x4d8f88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4d8f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8f8c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4d8f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8f90: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D8F90u;
    SET_GPR_U32(ctx, 31, 0x4D8F98u);
    ctx->pc = 0x4D8F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8F90u;
    // 0x4d8f94: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D8F90u, 0x4D8F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8F98u;
label_4d8f98:
    // 0x4d8f98: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4d8f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4d8f9c:
    // 0x4d8f9c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4d8f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d8fa0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4d8fa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d8fa4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4d8fa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d8fa8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4d8fa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d8fac: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4d8facu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d8fb0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4d8fb0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d8fb4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4d8fb4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d8fb8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4d8fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d8fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x4D8FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D8FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8FBCu;
        // 0x4d8fc0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D8FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D8FC4u;
    // 0x4d8fc4: 0x0  nop
    ctx->pc = 0x4d8fc4u;
    // NOP
}

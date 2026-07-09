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

// Function: FUN_0059dd58
// Address: 0x59dd58 - 0x59df00
void FUN_0059dd58_0x59dd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059dd58_0x59dd58");
#endif

    switch (ctx->pc) {
        case 0x59dd78u: goto label_59dd78;
        case 0x59dda4u: goto label_59dda4;
        case 0x59ddc0u: goto label_59ddc0;
        case 0x59ddecu: goto label_59ddec;
        case 0x59de20u: goto label_59de20;
        case 0x59de28u: goto label_59de28;
        case 0x59de84u: goto label_59de84;
        case 0x59deacu: goto label_59deac;
        case 0x59dee0u: goto label_59dee0;
        default: break;
    }

    ctx->pc = 0x59dd58u;

    // 0x59dd58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x59dd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x59dd5c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x59dd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x59dd60: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x59dd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x59dd64: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x59dd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x59dd68: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x59dd68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x59dd6c: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x59dd6cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x59dd70: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59DD70u;
    SET_GPR_U32(ctx, 31, 0x59DD78u);
    ctx->pc = 0x59DD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DD70u;
    // 0x59dd74: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59DD70u, 0x59DD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DD78u;
label_59dd78:
    // 0x59dd78: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59dd78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59dd7c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59dd7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59dd80: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59dd80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59dd84: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x59dd84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x59dd88: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x59dd88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x59dd8c: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x59dd8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x59dd90: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x59dd90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x59dd94: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x59dd94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59dd98: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x59dd98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59dd9c: 0xc16dc3a  jal         func_5B70E8
    ctx->pc = 0x59DD9Cu;
    SET_GPR_U32(ctx, 31, 0x59DDA4u);
    ctx->pc = 0x5B70E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70E8u, 0x59DD9Cu, 0x59DDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DDA4u;
label_59dda4:
    // 0x59dda4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59dda4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dda8: 0x1240004d  beqz        $s2, . + 4 + (0x4D << 2)
    ctx->pc = 0x59DDA8u;
    {
        const bool branch_taken_0x59dda8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x59DDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DDA8u;
        // 0x59ddac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59dda8) {
            ctx->pc = 0x59DEE0u;
            goto label_59dee0;
        }
    }
    ctx->pc = 0x59DDB0u;
    // 0x59ddb0: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x59ddb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x59ddb4: 0x24060034  addiu       $a2, $zero, 0x34
    ctx->pc = 0x59ddb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x59ddb8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59DDB8u;
    SET_GPR_U32(ctx, 31, 0x59DDC0u);
    ctx->pc = 0x59DDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DDB8u;
    // 0x59ddbc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59DDB8u, 0x59DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DDC0u;
label_59ddc0:
    // 0x59ddc0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x59ddc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x59ddc4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59ddc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59ddc8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59ddc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ddcc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x59ddccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x59ddd0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x59DDD0u;
    {
        const bool branch_taken_0x59ddd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x59DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DDD0u;
        // 0x59ddd4: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ddd0) {
            ctx->pc = 0x59DE00u;
            goto label_59de00;
        }
    }
    ctx->pc = 0x59DDD8u;
    // 0x59ddd8: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x59ddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x59dddc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x59dddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x59dde0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x59dde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x59dde4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x59DDE4u;
    {
        const bool branch_taken_0x59dde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DDE4u;
        // 0x59dde8: 0xa0640001  sb          $a0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59dde4) {
            ctx->pc = 0x59DE0Cu;
            goto label_59de0c;
        }
    }
    ctx->pc = 0x59DDECu;
label_59ddec:
    // 0x59ddec: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x59ddecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x59ddf0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x59ddf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x59ddf4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59ddf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59ddf8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x59DDF8u;
    {
        const bool branch_taken_0x59ddf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DDF8u;
        // 0x59ddfc: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ddf8) {
            ctx->pc = 0x59DE9Cu;
            goto label_59de9c;
        }
    }
    ctx->pc = 0x59DE00u;
label_59de00:
    // 0x59de00: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x59de00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x59de04: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x59de04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x59de08: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59de08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_59de0c:
    // 0x59de0c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x59de0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x59de10: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x59de10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x59de14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x59de14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59de18: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x59de18u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x59de1c: 0x0  nop
    ctx->pc = 0x59de1cu;
    // NOP
label_59de20:
    // 0x59de20: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x59DE20u;
    SET_GPR_U32(ctx, 31, 0x59DE28u);
    ctx->pc = 0x59DE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DE20u;
    // 0x59de24: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x59DE20u, 0x59DE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DE28u;
label_59de28:
    // 0x59de28: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x59de28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59de2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59de2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59de30: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x59de30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59de34: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x59de34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x59de38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x59de38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59de3c: 0x0  nop
    ctx->pc = 0x59de3cu;
    // NOP
    // 0x59de40: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x59DE40u;
    {
        const bool branch_taken_0x59de40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59DE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DE40u;
        // 0x59de44: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59de40) {
            ctx->pc = 0x59DE8Cu;
            goto label_59de8c;
        }
    }
    ctx->pc = 0x59DE48u;
    // 0x59de48: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x59de48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x59de4c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x59de4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x59de50: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x59de50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59de54: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x59de54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x59de58: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x59de58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59de5c: 0x0  nop
    ctx->pc = 0x59de5cu;
    // NOP
    // 0x59de60: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x59DE60u;
    {
        const bool branch_taken_0x59de60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59de60) {
            ctx->pc = 0x59DE64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59DE60u;
            // 0x59de64: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59DE90u;
            goto label_59de90;
        }
    }
    ctx->pc = 0x59DE68u;
    // 0x59de68: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x59de68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x59de6c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x59de6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59de70: 0x0  nop
    ctx->pc = 0x59de70u;
    // NOP
    // 0x59de74: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x59DE74u;
    {
        const bool branch_taken_0x59de74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59de74) {
            ctx->pc = 0x59DE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59DE74u;
            // 0x59de78: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59DE90u;
            goto label_59de90;
        }
    }
    ctx->pc = 0x59DE7Cu;
    // 0x59de7c: 0xc16dc2a  jal         func_5B70A8
    ctx->pc = 0x59DE7Cu;
    SET_GPR_U32(ctx, 31, 0x59DE84u);
    ctx->pc = 0x5B70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70A8u, 0x59DE7Cu, 0x59DE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DE84u;
label_59de84:
    // 0x59de84: 0x1602ffd9  bne         $s0, $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x59DE84u;
    {
        const bool branch_taken_0x59de84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x59de84) {
            ctx->pc = 0x59DDECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59ddec;
        }
    }
    ctx->pc = 0x59DE8Cu;
label_59de8c:
    // 0x59de8c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x59de8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_59de90:
    // 0x59de90: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x59de90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x59de94: 0x5440ffe2  bnel        $v0, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x59DE94u;
    {
        const bool branch_taken_0x59de94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59de94) {
            ctx->pc = 0x59DE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59DE94u;
            // 0x59de98: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59DE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59de20;
        }
    }
    ctx->pc = 0x59DE9Cu;
label_59de9c:
    // 0x59de9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x59de9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dea0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59dea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dea4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x59DEA4u;
    SET_GPR_U32(ctx, 31, 0x59DEACu);
    ctx->pc = 0x59DEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DEA4u;
    // 0x59dea8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x59DEA4u, 0x59DEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DEACu;
label_59deac:
    // 0x59deac: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x59deacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x59deb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59deb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59deb4: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x59deb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x59deb8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x59deb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x59debc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x59debcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dec0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x59dec0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x59dec4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59dec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dec8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59dec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59decc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x59deccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x59ded0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x59ded0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x59ded4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x59ded4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x59ded8: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x59DED8u;
    SET_GPR_U32(ctx, 31, 0x59DEE0u);
    ctx->pc = 0x59DEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DED8u;
    // 0x59dedc: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x59DED8u, 0x59DEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DEE0u;
label_59dee0:
    // 0x59dee0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x59dee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59dee4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x59dee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59dee8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x59dee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59deec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x59deecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59def0: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x59def0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x59def4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x59def4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59def8: 0x3e00008  jr          $ra
    ctx->pc = 0x59DEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59DEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DEF8u;
        // 0x59defc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59DEF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59DF00u;
}

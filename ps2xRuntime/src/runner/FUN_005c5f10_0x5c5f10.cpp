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

// Function: FUN_005c5f10
// Address: 0x5c5f10 - 0x5c60c8
void FUN_005c5f10_0x5c5f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c5f10_0x5c5f10");
#endif

    switch (ctx->pc) {
        case 0x5c5f50u: goto label_5c5f50;
        case 0x5c5f8cu: goto label_5c5f8c;
        case 0x5c5f98u: goto label_5c5f98;
        case 0x5c5fa0u: goto label_5c5fa0;
        default: break;
    }

    ctx->pc = 0x5c5f10u;

    // 0x5c5f10: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5c5f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5c5f14: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5c5f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5c5f18: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5c5f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5c5f1c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c5f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5f20: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5c5f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5c5f24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c5f24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5f28: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5c5f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5c5f2c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c5f2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5f30: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5c5f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5c5f34: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5c5f34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5f38: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5c5f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5c5f3c: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x5c5f3cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x5c5f40: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x5c5f40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x5c5f44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5c5f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5c5f48: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C5F48u;
    SET_GPR_U32(ctx, 31, 0x5C5F50u);
    ctx->pc = 0x5C5F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5F48u;
    // 0x5c5f4c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C5F48u, 0x5C5F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5F50u;
label_5c5f50:
    // 0x5c5f50: 0x3c0140e8  lui         $at, 0x40E8
    ctx->pc = 0x5c5f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16616 << 16));
    // 0x5c5f54: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5c5f54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5c5f58: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c5f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c5f5c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5c5f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5c5f60: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5c5f60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5c5f64: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c5f64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c5f68: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c5f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c5f6c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5c5f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5c5f70: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5c5f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5c5f74: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5c5f74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c5f78: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5c5f78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c5f7c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5c5f7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c5f80: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5c5f80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c5f84: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C5F84u;
    SET_GPR_U32(ctx, 31, 0x5C5F8Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C5F84u, 0x5C5F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5F8Cu;
label_5c5f8c:
    // 0x5c5f8c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5c5f8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5f90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5c5f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5f94: 0x0  nop
    ctx->pc = 0x5c5f94u;
    // NOP
label_5c5f98:
    // 0x5c5f98: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C5F98u;
    SET_GPR_U32(ctx, 31, 0x5C5FA0u);
    ctx->pc = 0x5C5F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C5F98u;
    // 0x5c5f9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C5F98u, 0x5C5FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C5FA0u;
label_5c5fa0:
    // 0x5c5fa0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c5fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c5fa4: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x5c5fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x5c5fa8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c5fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c5fac: 0x90830b30  lbu         $v1, 0xB30($a0)
    ctx->pc = 0x5c5facu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x5c5fb0: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x5c5fb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x5c5fb4: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5C5FB4u;
    {
        const bool branch_taken_0x5c5fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C5FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5FB4u;
        // 0x5c5fb8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5fb4) {
            ctx->pc = 0x5C604Cu;
            goto label_5c604c;
        }
    }
    ctx->pc = 0x5C5FBCu;
    // 0x5c5fbc: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x5c5fbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x5c5fc0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C5FC0u;
    {
        const bool branch_taken_0x5c5fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c5fc0) {
            ctx->pc = 0x5C5FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C5FC0u;
            // 0x5c5fc4: 0xc48001b4  lwc1        $f0, 0x1B4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C5FE0u;
            goto label_5c5fe0;
        }
    }
    ctx->pc = 0x5C5FC8u;
    // 0x5c5fc8: 0x28620013  slti        $v0, $v1, 0x13
    ctx->pc = 0x5c5fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x5c5fcc: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5C5FCCu;
    {
        const bool branch_taken_0x5c5fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C5FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5FCCu;
        // 0x5c5fd0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5fcc) {
            ctx->pc = 0x5C604Cu;
            goto label_5c604c;
        }
    }
    ctx->pc = 0x5C5FD4u;
    // 0x5c5fd4: 0x3c014088  lui         $at, 0x4088
    ctx->pc = 0x5c5fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16520 << 16));
    // 0x5c5fd8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5c5fd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5c5fdc: 0xc48001b4  lwc1        $f0, 0x1B4($a0)
    ctx->pc = 0x5c5fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5c5fe0:
    // 0x5c5fe0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5c5fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c5fe4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5c5fe4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5c5fe8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5c5fe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c5fec: 0x0  nop
    ctx->pc = 0x5c5fecu;
    // NOP
    // 0x5c5ff0: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x5C5FF0u;
    {
        const bool branch_taken_0x5c5ff0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C5FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C5FF0u;
        // 0x5c5ff4: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c5ff0) {
            ctx->pc = 0x5C6048u;
            goto label_5c6048;
        }
    }
    ctx->pc = 0x5C5FF8u;
    // 0x5c5ff8: 0xc48301b0  lwc1        $f3, 0x1B0($a0)
    ctx->pc = 0x5c5ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5c5ffc: 0x46011801  sub.s       $f0, $f3, $f1
    ctx->pc = 0x5c5ffcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x5c6000: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x5c6000u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x5c6004: 0x46151034  c.lt.s      $f2, $f21
    ctx->pc = 0x5c6004u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c6008: 0x0  nop
    ctx->pc = 0x5c6008u;
    // NOP
    // 0x5c600c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x5C600Cu;
    {
        const bool branch_taken_0x5c600c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C6010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C600Cu;
        // 0x5c6010: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c600c) {
            ctx->pc = 0x5C604Cu;
            goto label_5c604c;
        }
    }
    ctx->pc = 0x5C6014u;
    // 0x5c6014: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x5c6014u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c6018: 0x0  nop
    ctx->pc = 0x5c6018u;
    // NOP
    // 0x5c601c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5C601Cu;
    {
        const bool branch_taken_0x5c601c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C6020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C601Cu;
        // 0x5c6020: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c601c) {
            ctx->pc = 0x5C6028u;
            goto label_5c6028;
        }
    }
    ctx->pc = 0x5C6024u;
    // 0x5c6024: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5c6024u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5c6028:
    // 0x5c6028: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x5c6028u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c602c: 0x0  nop
    ctx->pc = 0x5c602cu;
    // NOP
    // 0x5c6030: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5C6030u;
    {
        const bool branch_taken_0x5c6030 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C6034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6030u;
        // 0x5c6034: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6030) {
            ctx->pc = 0x5C6040u;
            goto label_5c6040;
        }
    }
    ctx->pc = 0x5C6038u;
    // 0x5c6038: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5C6038u;
    {
        const bool branch_taken_0x5c6038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6038u;
        // 0x5c603c: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6038) {
            ctx->pc = 0x5C6048u;
            goto label_5c6048;
        }
    }
    ctx->pc = 0x5C6040u;
label_5c6040:
    // 0x5c6040: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5c6040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5c6044: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5c6044u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5c6048:
    // 0x5c6048: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5c6048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5c604c:
    // 0x5c604c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5c604cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c6050: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5c6050u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c6054: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x5C6054u;
    {
        const bool branch_taken_0x5c6054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C6058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6054u;
        // 0x5c6058: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6054) {
            ctx->pc = 0x5C5F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c5f98;
        }
    }
    ctx->pc = 0x5C605Cu;
    // 0x5c605c: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C605Cu;
    {
        const bool branch_taken_0x5c605c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c605c) {
            ctx->pc = 0x5C606Cu;
            goto label_5c606c;
        }
    }
    ctx->pc = 0x5C6064u;
    // 0x5c6064: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x5C6064u;
    {
        const bool branch_taken_0x5c6064 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6064u;
        // 0x5c6068: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6064) {
            ctx->pc = 0x5C609Cu;
            goto label_5c609c;
        }
    }
    ctx->pc = 0x5C606Cu;
label_5c606c:
    // 0x5c606c: 0x16320003  bne         $s1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C606Cu;
    {
        const bool branch_taken_0x5c606c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x5C6070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C606Cu;
        // 0x5c6070: 0x251102b  sltu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c606c) {
            ctx->pc = 0x5C607Cu;
            goto label_5c607c;
        }
    }
    ctx->pc = 0x5C6074u;
    // 0x5c6074: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5C6074u;
    {
        const bool branch_taken_0x5c6074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6074u;
        // 0x5c6078: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6074) {
            ctx->pc = 0x5C6098u;
            goto label_5c6098;
        }
    }
    ctx->pc = 0x5C607Cu;
label_5c607c:
    // 0x5c607c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C607Cu;
    {
        const bool branch_taken_0x5c607c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C607Cu;
        // 0x5c6080: 0x2711026  xor         $v0, $s3, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c607c) {
            ctx->pc = 0x5C608Cu;
            goto label_5c608c;
        }
    }
    ctx->pc = 0x5C6084u;
    // 0x5c6084: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5C6084u;
    {
        const bool branch_taken_0x5c6084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6084u;
        // 0x5c6088: 0x2a02b  sltu        $s4, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6084) {
            ctx->pc = 0x5C6098u;
            goto label_5c6098;
        }
    }
    ctx->pc = 0x5C608Cu;
label_5c608c:
    // 0x5c608c: 0x2721026  xor         $v0, $s3, $s2
    ctx->pc = 0x5c608cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 18));
    // 0x5c6090: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x5c6090u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c6094: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x5c6094u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_5c6098:
    // 0x5c6098: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5c6098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5c609c:
    // 0x5c609c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5c609cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c60a0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5c60a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c60a4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5c60a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c60a8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5c60a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c60ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5c60acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c60b0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5c60b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c60b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5c60b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c60b8: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x5c60b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5c60bc: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5c60bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5c60c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C60C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C60C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C60C0u;
        // 0x5c60c4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C60C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C60C8u;
}

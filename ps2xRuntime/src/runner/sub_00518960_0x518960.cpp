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

// Function: sub_00518960
// Address: 0x518960 - 0x518b48
void sub_00518960_0x518960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00518960_0x518960");
#endif

    switch (ctx->pc) {
        case 0x518984u: goto label_518984;
        case 0x5189b0u: goto label_5189b0;
        case 0x5189d0u: goto label_5189d0;
        case 0x5189d8u: goto label_5189d8;
        case 0x518a38u: goto label_518a38;
        case 0x518a48u: goto label_518a48;
        case 0x518a5cu: goto label_518a5c;
        case 0x518aa8u: goto label_518aa8;
        case 0x518ad8u: goto label_518ad8;
        case 0x518b18u: goto label_518b18;
        case 0x518b24u: goto label_518b24;
        default: break;
    }

    ctx->pc = 0x518960u;

    // 0x518960: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x518960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x518964: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x518964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x518968: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x518968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x51896c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x51896cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518970: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x518970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x518974: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x518974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x518978: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x518978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x51897c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x51897Cu;
    SET_GPR_U32(ctx, 31, 0x518984u);
    ctx->pc = 0x518980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51897Cu;
    // 0x518980: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x51897Cu, 0x518984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518984u;
label_518984:
    // 0x518984: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x518984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x518988: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x518988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x51898c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x51898cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x518990: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x518990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x518994: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x518994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x518998: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x518998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51899c: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x51899cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5189a0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5189a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5189a4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5189a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5189a8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5189A8u;
    SET_GPR_U32(ctx, 31, 0x5189B0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5189A8u, 0x5189B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5189B0u;
label_5189b0:
    // 0x5189b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5189b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5189b4: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x5189b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x5189b8: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5189B8u;
    {
        const bool branch_taken_0x5189b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5189BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5189B8u;
        // 0x5189bc: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5189b8) {
            ctx->pc = 0x518AA0u;
            goto label_518aa0;
        }
    }
    ctx->pc = 0x5189C0u;
    // 0x5189c0: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5189C0u;
    {
        const bool branch_taken_0x5189c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5189c0) {
            ctx->pc = 0x518AA0u;
            goto label_518aa0;
        }
    }
    ctx->pc = 0x5189C8u;
    // 0x5189c8: 0xc147480  jal         func_51D200
    ctx->pc = 0x5189C8u;
    SET_GPR_U32(ctx, 31, 0x5189D0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5189C8u, 0x5189D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5189D0u;
label_5189d0:
    // 0x5189d0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5189D0u;
    SET_GPR_U32(ctx, 31, 0x5189D8u);
    ctx->pc = 0x5189D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5189D0u;
    // 0x5189d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5189D0u, 0x5189D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5189D8u;
label_5189d8:
    // 0x5189d8: 0x3c0141d9  lui         $at, 0x41D9
    ctx->pc = 0x5189d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16857 << 16));
    // 0x5189dc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5189dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5189e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5189e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5189e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5189E4u;
    {
        const bool branch_taken_0x5189e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5189e4) {
            ctx->pc = 0x5189F8u;
            goto label_5189f8;
        }
    }
    ctx->pc = 0x5189ECu;
    // 0x5189ec: 0x3c01c1d9  lui         $at, 0xC1D9
    ctx->pc = 0x5189ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49625 << 16));
    // 0x5189f0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5189f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5189f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5189f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5189f8:
    // 0x5189f8: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x5189F8u;
    {
        const bool branch_taken_0x5189f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5189FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5189F8u;
        // 0x5189fc: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5189f8) {
            ctx->pc = 0x518A30u;
            goto label_518a30;
        }
    }
    ctx->pc = 0x518A00u;
    // 0x518a00: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x518a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x518a04: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x518a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518a08: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x518a08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x518a0c: 0x0  nop
    ctx->pc = 0x518a0cu;
    // NOP
    // 0x518a10: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x518A10u;
    {
        const bool branch_taken_0x518a10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x518a10) {
            ctx->pc = 0x518A30u;
            goto label_518a30;
        }
    }
    ctx->pc = 0x518A18u;
    // 0x518a18: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x518a18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x518a1c: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x518a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518a20: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x518a20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x518a24: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x518a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x518a28: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x518A28u;
    {
        const bool branch_taken_0x518a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518A28u;
        // 0x518a2c: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518a28) {
            ctx->pc = 0x518B08u;
            goto label_518b08;
        }
    }
    ctx->pc = 0x518A30u;
label_518a30:
    // 0x518a30: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x518A30u;
    SET_GPR_U32(ctx, 31, 0x518A38u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x518A30u, 0x518A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518A38u;
label_518a38:
    // 0x518a38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x518a38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518a3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x518a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518a40: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x518A40u;
    SET_GPR_U32(ctx, 31, 0x518A48u);
    ctx->pc = 0x518A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518A40u;
    // 0x518a44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x518A40u, 0x518A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518A48u;
label_518a48:
    // 0x518a48: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x518a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x518a4c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x518A4Cu;
    {
        const bool branch_taken_0x518a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x518A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518A4Cu;
        // 0x518a50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518a4c) {
            ctx->pc = 0x518A68u;
            goto label_518a68;
        }
    }
    ctx->pc = 0x518A54u;
    // 0x518a54: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x518A54u;
    SET_GPR_U32(ctx, 31, 0x518A5Cu);
    ctx->pc = 0x518A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518A54u;
    // 0x518a58: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x518A54u, 0x518A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518A5Cu;
label_518a5c:
    // 0x518a5c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x518a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x518a60: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x518A60u;
    {
        const bool branch_taken_0x518a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518A60u;
        // 0x518a64: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518a60) {
            ctx->pc = 0x518A90u;
            goto label_518a90;
        }
    }
    ctx->pc = 0x518A68u;
label_518a68:
    // 0x518a68: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x518A68u;
    {
        const bool branch_taken_0x518a68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x518A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518A68u;
        // 0x518a6c: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518a68) {
            ctx->pc = 0x518A8Cu;
            goto label_518a8c;
        }
    }
    ctx->pc = 0x518A70u;
    // 0x518a70: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x518a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518a74: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x518a74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x518a78: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x518a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x518a7c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x518a7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x518a80: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x518a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518a84: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x518A84u;
    {
        const bool branch_taken_0x518a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518A84u;
        // 0x518a88: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518a84) {
            ctx->pc = 0x518B08u;
            goto label_518b08;
        }
    }
    ctx->pc = 0x518A8Cu;
label_518a8c:
    // 0x518a8c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x518a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_518a90:
    // 0x518a90: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x518a90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x518a94: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x518a94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x518a98: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x518A98u;
    {
        const bool branch_taken_0x518a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518A98u;
        // 0x518a9c: 0xe6410004  swc1        $f1, 0x4($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518a98) {
            ctx->pc = 0x518B08u;
            goto label_518b08;
        }
    }
    ctx->pc = 0x518AA0u;
label_518aa0:
    // 0x518aa0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x518AA0u;
    SET_GPR_U32(ctx, 31, 0x518AA8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x518AA0u, 0x518AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518AA8u;
label_518aa8:
    // 0x518aa8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x518aa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x518aac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x518aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x518ab0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x518ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x518ab4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x518ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x518ab8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x518ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x518abc: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x518abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x518ac0: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x518ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x518ac4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x518ac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x518ac8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x518ac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x518acc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x518accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518ad0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x518AD0u;
    SET_GPR_U32(ctx, 31, 0x518AD8u);
    ctx->pc = 0x518AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518AD0u;
    // 0x518ad4: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x518AD0u, 0x518AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518AD8u;
label_518ad8:
    // 0x518ad8: 0x3c0141d9  lui         $at, 0x41D9
    ctx->pc = 0x518ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16857 << 16));
    // 0x518adc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x518adcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x518ae0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x518ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x518ae4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x518AE4u;
    {
        const bool branch_taken_0x518ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x518AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518AE4u;
        // 0x518ae8: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518ae4) {
            ctx->pc = 0x518AF8u;
            goto label_518af8;
        }
    }
    ctx->pc = 0x518AECu;
    // 0x518aec: 0x3c01c1d9  lui         $at, 0xC1D9
    ctx->pc = 0x518aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49625 << 16));
    // 0x518af0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x518af0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x518af4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x518af4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_518af8:
    // 0x518af8: 0x0  nop
    ctx->pc = 0x518af8u;
    // NOP
    // 0x518afc: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x518afcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x518b00: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x518b00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x518b04: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x518b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_518b08:
    // 0x518b08: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x518b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x518b0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x518b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518b10: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x518B10u;
    SET_GPR_U32(ctx, 31, 0x518B18u);
    ctx->pc = 0x518B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518B10u;
    // 0x518b14: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x518B10u, 0x518B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518B18u;
label_518b18:
    // 0x518b18: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x518b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x518b1c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x518B1Cu;
    SET_GPR_U32(ctx, 31, 0x518B24u);
    ctx->pc = 0x518B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518B1Cu;
    // 0x518b20: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x518B1Cu, 0x518B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518B24u;
label_518b24:
    // 0x518b24: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x518b24u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x518b28: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x518b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x518b2c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x518b2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x518b30: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x518b30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x518b34: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x518b34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x518b38: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x518b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x518b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x518B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x518B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518B3Cu;
        // 0x518b40: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x518B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x518B44u;
    // 0x518b44: 0x0  nop
    ctx->pc = 0x518b44u;
    // NOP
}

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

// Function: FUN_00517d58
// Address: 0x517d58 - 0x517f58
void FUN_00517d58_0x517d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00517d58_0x517d58");
#endif

    switch (ctx->pc) {
        case 0x517d7cu: goto label_517d7c;
        case 0x517da8u: goto label_517da8;
        case 0x517dc8u: goto label_517dc8;
        case 0x517e70u: goto label_517e70;
        case 0x517e80u: goto label_517e80;
        case 0x517ec0u: goto label_517ec0;
        case 0x517f30u: goto label_517f30;
        case 0x517f3cu: goto label_517f3c;
        default: break;
    }

    ctx->pc = 0x517d58u;

    // 0x517d58: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x517d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x517d5c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x517d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x517d60: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x517d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x517d64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x517d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517d68: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x517d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x517d6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x517d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517d70: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x517d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x517d74: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x517D74u;
    SET_GPR_U32(ctx, 31, 0x517D7Cu);
    ctx->pc = 0x517D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517D74u;
    // 0x517d78: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x517D74u, 0x517D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517D7Cu;
label_517d7c:
    // 0x517d7c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x517d7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x517d80: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x517d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x517d84: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x517d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x517d88: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x517d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x517d8c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x517d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x517d90: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x517d90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x517d94: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x517d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x517d98: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x517d98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x517d9c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x517d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x517da0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x517DA0u;
    SET_GPR_U32(ctx, 31, 0x517DA8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x517DA0u, 0x517DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517DA8u;
label_517da8:
    // 0x517da8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x517da8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517dac: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x517dacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x517db0: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x517DB0u;
    {
        const bool branch_taken_0x517db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517DB0u;
        // 0x517db4: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x517db0) {
            ctx->pc = 0x517EB8u;
            goto label_517eb8;
        }
    }
    ctx->pc = 0x517DB8u;
    // 0x517db8: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x517DB8u;
    {
        const bool branch_taken_0x517db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x517db8) {
            ctx->pc = 0x517EB8u;
            goto label_517eb8;
        }
    }
    ctx->pc = 0x517DC0u;
    // 0x517dc0: 0xc1533aa  jal         func_54CEA8
    ctx->pc = 0x517DC0u;
    SET_GPR_U32(ctx, 31, 0x517DC8u);
    ctx->pc = 0x517DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517DC0u;
    // 0x517dc4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CEA8u, 0x517DC0u, 0x517DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517DC8u;
label_517dc8:
    // 0x517dc8: 0xc7a60024  lwc1        $f6, 0x24($sp)
    ctx->pc = 0x517dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x517dcc: 0xc7a50004  lwc1        $f5, 0x4($sp)
    ctx->pc = 0x517dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x517dd0: 0x46062834  c.lt.s      $f5, $f6
    ctx->pc = 0x517dd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x517dd4: 0x0  nop
    ctx->pc = 0x517dd4u;
    // NOP
    // 0x517dd8: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x517DD8u;
    {
        const bool branch_taken_0x517dd8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x517DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517DD8u;
        // 0x517ddc: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x517dd8) {
            ctx->pc = 0x517E0Cu;
            goto label_517e0c;
        }
    }
    ctx->pc = 0x517DE0u;
    // 0x517de0: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x517de0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x517de4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x517de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x517de8: 0x3c01c130  lui         $at, 0xC130
    ctx->pc = 0x517de8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49456 << 16));
    // 0x517dec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x517decu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x517df0: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x517df0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x517df4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x517df4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x517df8: 0x46023080  add.s       $f2, $f6, $f2
    ctx->pc = 0x517df8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[6], ctx->f[2]);
    // 0x517dfc: 0xe7a60014  swc1        $f6, 0x14($sp)
    ctx->pc = 0x517dfcu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x517e00: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x517e00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x517e04: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x517E04u;
    {
        const bool branch_taken_0x517e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517E04u;
        // 0x517e08: 0xe6020004  swc1        $f2, 0x4($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x517e04) {
            ctx->pc = 0x517F20u;
            goto label_517f20;
        }
    }
    ctx->pc = 0x517E0Cu;
label_517e0c:
    // 0x517e0c: 0x3c01c130  lui         $at, 0xC130
    ctx->pc = 0x517e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49456 << 16));
    // 0x517e10: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x517e10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x517e14: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x517e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x517e18: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x517e18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x517e1c: 0xc7a40000  lwc1        $f4, 0x0($sp)
    ctx->pc = 0x517e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x517e20: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x517e20u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x517e24: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x517e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x517e28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x517e28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x517e2c: 0x460330c0  add.s       $f3, $f6, $f3
    ctx->pc = 0x517e2cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[6], ctx->f[3]);
    // 0x517e30: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x517e30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x517e34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x517e34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x517e38: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x517e38u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x517e3c: 0xe7a40010  swc1        $f4, 0x10($sp)
    ctx->pc = 0x517e3cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x517e40: 0x46012841  sub.s       $f1, $f5, $f1
    ctx->pc = 0x517e40u;
    ctx->f[1] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
    // 0x517e44: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x517e44u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x517e48: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x517e48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x517e4c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x517e4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x517e50: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x517E50u;
    {
        const bool branch_taken_0x517e50 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x517E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517E50u;
        // 0x517e54: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x517e50) {
            ctx->pc = 0x517E68u;
            goto label_517e68;
        }
    }
    ctx->pc = 0x517E58u;
    // 0x517e58: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x517e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x517e5c: 0xe7a60014  swc1        $f6, 0x14($sp)
    ctx->pc = 0x517e5cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x517e60: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x517e60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x517e64: 0xe6060004  swc1        $f6, 0x4($s0)
    ctx->pc = 0x517e64u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_517e68:
    // 0x517e68: 0xc147480  jal         func_51D200
    ctx->pc = 0x517E68u;
    SET_GPR_U32(ctx, 31, 0x517E70u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x517E68u, 0x517E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517E70u;
label_517e70:
    // 0x517e70: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x517E70u;
    {
        const bool branch_taken_0x517e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517E70u;
        // 0x517e74: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517e70) {
            ctx->pc = 0x517F20u;
            goto label_517f20;
        }
    }
    ctx->pc = 0x517E78u;
    // 0x517e78: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x517E78u;
    SET_GPR_U32(ctx, 31, 0x517E80u);
    ctx->pc = 0x517E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517E78u;
    // 0x517e7c: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x517E78u, 0x517E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517E80u;
label_517e80:
    // 0x517e80: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x517e80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x517e84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x517e84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x517e88: 0x0  nop
    ctx->pc = 0x517e88u;
    // NOP
    // 0x517e8c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x517e8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x517e90: 0x0  nop
    ctx->pc = 0x517e90u;
    // NOP
    // 0x517e94: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x517E94u;
    {
        const bool branch_taken_0x517e94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x517E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517E94u;
        // 0x517e98: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517e94) {
            ctx->pc = 0x517F24u;
            goto label_517f24;
        }
    }
    ctx->pc = 0x517E9Cu;
    // 0x517e9c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x517e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x517ea0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x517ea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x517ea4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x517ea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x517ea8: 0x0  nop
    ctx->pc = 0x517ea8u;
    // NOP
    // 0x517eac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x517eacu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x517eb0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x517EB0u;
    {
        const bool branch_taken_0x517eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517EB0u;
        // 0x517eb4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x517eb0) {
            ctx->pc = 0x517F24u;
            goto label_517f24;
        }
    }
    ctx->pc = 0x517EB8u;
label_517eb8:
    // 0x517eb8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x517EB8u;
    SET_GPR_U32(ctx, 31, 0x517EC0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x517EB8u, 0x517EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517EC0u;
label_517ec0:
    // 0x517ec0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x517ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x517ec4: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x517ec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x517ec8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x517ec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x517ecc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x517eccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x517ed0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x517ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x517ed4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x517ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x517ed8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x517ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x517edc: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x517edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x517ee0: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x517ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x517ee4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x517ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x517ee8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x517ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x517eec: 0x3c01c130  lui         $at, 0xC130
    ctx->pc = 0x517eecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49456 << 16));
    // 0x517ef0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x517ef0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x517ef4: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x517ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x517ef8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x517ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x517efc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x517efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x517f00: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x517f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x517f04: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x517f04u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x517f08: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x517f08u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x517f0c: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x517f0cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x517f10: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x517f10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x517f14: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x517f14u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x517f18: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x517f18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x517f1c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x517f1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_517f20:
    // 0x517f20: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x517f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_517f24:
    // 0x517f24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x517f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517f28: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x517F28u;
    SET_GPR_U32(ctx, 31, 0x517F30u);
    ctx->pc = 0x517F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517F28u;
    // 0x517f2c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x517F28u, 0x517F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517F30u;
label_517f30:
    // 0x517f30: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x517f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x517f34: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x517F34u;
    SET_GPR_U32(ctx, 31, 0x517F3Cu);
    ctx->pc = 0x517F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517F34u;
    // 0x517f38: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x517F34u, 0x517F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517F3Cu;
label_517f3c:
    // 0x517f3c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x517f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x517f40: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x517f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x517f44: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x517f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x517f48: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x517f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x517f4c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x517f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x517f50: 0x3e00008  jr          $ra
    ctx->pc = 0x517F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x517F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517F50u;
        // 0x517f54: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x517F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x517F58u;
}

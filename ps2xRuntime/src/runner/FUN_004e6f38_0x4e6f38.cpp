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

// Function: FUN_004e6f38
// Address: 0x4e6f38 - 0x4e7110
void FUN_004e6f38_0x4e6f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e6f38_0x4e6f38");
#endif

    switch (ctx->pc) {
        case 0x4e6f68u: goto label_4e6f68;
        case 0x4e6f7cu: goto label_4e6f7c;
        case 0x4e6f84u: goto label_4e6f84;
        case 0x4e6fbcu: goto label_4e6fbc;
        case 0x4e7000u: goto label_4e7000;
        case 0x4e70b4u: goto label_4e70b4;
        case 0x4e70c8u: goto label_4e70c8;
        default: break;
    }

    ctx->pc = 0x4e6f38u;

    // 0x4e6f38: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4e6f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4e6f3c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4e6f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4e6f40: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4e6f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4e6f44: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4e6f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4e6f48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e6f48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6f4c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4e6f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4e6f50: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x4e6f50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4e6f54: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4e6f54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6f58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4e6f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4e6f5c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4e6f5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e6f60: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E6F60u;
    SET_GPR_U32(ctx, 31, 0x4E6F68u);
    ctx->pc = 0x4E6F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6F60u;
    // 0x4e6f64: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E6F60u, 0x4E6F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6F68u;
label_4e6f68:
    // 0x4e6f68: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4e6f68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e6f6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e6f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6f70: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4e6f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e6f74: 0xc139af6  jal         func_4E6BD8
    ctx->pc = 0x4E6F74u;
    SET_GPR_U32(ctx, 31, 0x4E6F7Cu);
    ctx->pc = 0x4E6F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6F74u;
    // 0x4e6f78: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6BD8u, 0x4E6F74u, 0x4E6F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6F7Cu;
label_4e6f7c:
    // 0x4e6f7c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E6F7Cu;
    SET_GPR_U32(ctx, 31, 0x4E6F84u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E6F7Cu, 0x4E6F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6F84u;
label_4e6f84:
    // 0x4e6f84: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e6f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e6f88: 0x24040056  addiu       $a0, $zero, 0x56
    ctx->pc = 0x4e6f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4e6f8c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e6f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e6f90: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e6f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e6f94: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4e6f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4e6f98: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4e6f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4e6f9c: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4e6f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4e6fa0: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4e6fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4e6fa4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4e6fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e6fa8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4e6fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e6fac: 0x16040010  bne         $s0, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E6FACu;
    {
        const bool branch_taken_0x4e6fac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x4E6FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6FACu;
        // 0x4e6fb0: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6fac) {
            ctx->pc = 0x4E6FF0u;
            goto label_4e6ff0;
        }
    }
    ctx->pc = 0x4E6FB4u;
    // 0x4e6fb4: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4E6FB4u;
    SET_GPR_U32(ctx, 31, 0x4E6FBCu);
    ctx->pc = 0x4E6FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6FB4u;
    // 0x4e6fb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4E6FB4u, 0x4E6FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6FBCu;
label_4e6fbc:
    // 0x4e6fbc: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4e6fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e6fc0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4e6fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e6fc4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e6fc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e6fc8: 0x0  nop
    ctx->pc = 0x4e6fc8u;
    // NOP
    // 0x4e6fcc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E6FCCu;
    {
        const bool branch_taken_0x4e6fcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E6FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6FCCu;
        // 0x4e6fd0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6fcc) {
            ctx->pc = 0x4E6FD8u;
            goto label_4e6fd8;
        }
    }
    ctx->pc = 0x4E6FD4u;
    // 0x4e6fd4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4e6fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4e6fd8:
    // 0x4e6fd8: 0xa22203fc  sb          $v0, 0x3FC($s1)
    ctx->pc = 0x4e6fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e6fdc: 0x3c013fa6  lui         $at, 0x3FA6
    ctx->pc = 0x4e6fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x4e6fe0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4e6fe0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4e6fe4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e6fe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e6fe8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x4E6FE8u;
    {
        const bool branch_taken_0x4e6fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E6FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6FE8u;
        // 0x4e6fec: 0x24100058  addiu       $s0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6fe8) {
            ctx->pc = 0x4E7088u;
            goto label_4e7088;
        }
    }
    ctx->pc = 0x4E6FF0u;
label_4e6ff0:
    // 0x4e6ff0: 0x16020025  bne         $s0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4E6FF0u;
    {
        const bool branch_taken_0x4e6ff0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e6ff0) {
            ctx->pc = 0x4E7088u;
            goto label_4e7088;
        }
    }
    ctx->pc = 0x4E6FF8u;
    // 0x4e6ff8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4E6FF8u;
    SET_GPR_U32(ctx, 31, 0x4E7000u);
    ctx->pc = 0x4E6FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6FF8u;
    // 0x4e6ffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4E6FF8u, 0x4E7000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7000u;
label_4e7000:
    // 0x4e7000: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4e7000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e7004: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4e7004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e7008: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e7008u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e700c: 0x0  nop
    ctx->pc = 0x4e700cu;
    // NOP
    // 0x4e7010: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4E7010u;
    {
        const bool branch_taken_0x4e7010 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E7014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7010u;
        // 0x4e7014: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7010) {
            ctx->pc = 0x4E7020u;
            goto label_4e7020;
        }
    }
    ctx->pc = 0x4E7018u;
    // 0x4e7018: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4E7018u;
    {
        const bool branch_taken_0x4e7018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7018u;
        // 0x4e701c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7018) {
            ctx->pc = 0x4E7028u;
            goto label_4e7028;
        }
    }
    ctx->pc = 0x4E7020u;
label_4e7020:
    // 0x4e7020: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4e7020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e7024: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x4e7024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_4e7028:
    // 0x4e7028: 0xa22203fc  sb          $v0, 0x3FC($s1)
    ctx->pc = 0x4e7028u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e702c: 0xa22303fd  sb          $v1, 0x3FD($s1)
    ctx->pc = 0x4e702cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1021), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e7030: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x4e7030u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4e7034: 0x3c013fa6  lui         $at, 0x3FA6
    ctx->pc = 0x4e7034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x4e7038: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4e7038u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4e703c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e703cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e7040: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4e7040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e7044: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E7044u;
    {
        const bool branch_taken_0x4e7044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E7048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7044u;
        // 0x4e7048: 0x2410006e  addiu       $s0, $zero, 0x6E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7044) {
            ctx->pc = 0x4E7054u;
            goto label_4e7054;
        }
    }
    ctx->pc = 0x4E704Cu;
    // 0x4e704c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E704Cu;
    {
        const bool branch_taken_0x4e704c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E704Cu;
        // 0x4e7050: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e704c) {
            ctx->pc = 0x4E7058u;
            goto label_4e7058;
        }
    }
    ctx->pc = 0x4E7054u;
label_4e7054:
    // 0x4e7054: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4e7054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4e7058:
    // 0x4e7058: 0xa22203fe  sb          $v0, 0x3FE($s1)
    ctx->pc = 0x4e7058u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1022), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e705c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4e705cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e7060: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4e7060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e7064: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4e7064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4e7068: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e7068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e706c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4e706cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4e7070: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4e7070u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4e7074: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4e7074u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7078: 0x0  nop
    ctx->pc = 0x4e7078u;
    // NOP
    // 0x4e707c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E707Cu;
    {
        const bool branch_taken_0x4e707c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E7080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E707Cu;
        // 0x4e7080: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e707c) {
            ctx->pc = 0x4E7088u;
            goto label_4e7088;
        }
    }
    ctx->pc = 0x4E7084u;
    // 0x4e7084: 0xa22203fd  sb          $v0, 0x3FD($s1)
    ctx->pc = 0x4e7084u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1021), (uint8_t)GPR_U32(ctx, 2));
label_4e7088:
    // 0x4e7088: 0x12120018  beq         $s0, $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x4E7088u;
    {
        const bool branch_taken_0x4e7088 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x4E708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7088u;
        // 0x4e708c: 0x3210ffff  andi        $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7088) {
            ctx->pc = 0x4E70ECu;
            goto label_4e70ec;
        }
    }
    ctx->pc = 0x4E7090u;
    // 0x4e7090: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4e7090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4e7094: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4e7094u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4e7098: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4e7098u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e709c: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4e709cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4e70a0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4e70a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e70a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e70a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e70a8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e70a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e70ac: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4E70ACu;
    SET_GPR_U32(ctx, 31, 0x4E70B4u);
    ctx->pc = 0x4E70B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E70ACu;
    // 0x4e70b0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4E70ACu, 0x4E70B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E70B4u;
label_4e70b4:
    // 0x4e70b4: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x4e70b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4e70b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4e70b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e70bc: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x4e70bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4e70c0: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4E70C0u;
    SET_GPR_U32(ctx, 31, 0x4E70C8u);
    ctx->pc = 0x4E70C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E70C0u;
    // 0x4e70c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4E70C0u, 0x4E70C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E70C8u;
label_4e70c8:
    // 0x4e70c8: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4e70c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4e70cc: 0x8e24032c  lw          $a0, 0x32C($s1)
    ctx->pc = 0x4e70ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4e70d0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4e70d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4e70d4: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x4e70d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4e70d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4e70d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4e70dc: 0xe454002c  swc1        $f20, 0x2C($v0)
    ctx->pc = 0x4e70dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x4e70e0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4e70e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e70e4: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4e70e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4e70e8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4e70e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_4e70ec:
    // 0x4e70ec: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4e70ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e70f0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4e70f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e70f4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4e70f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e70f8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4e70f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e70fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4e70fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e7100: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4e7100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e7104: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4e7104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e7108: 0x3e00008  jr          $ra
    ctx->pc = 0x4E7108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7108u;
        // 0x4e710c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E7108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E7110u;
}

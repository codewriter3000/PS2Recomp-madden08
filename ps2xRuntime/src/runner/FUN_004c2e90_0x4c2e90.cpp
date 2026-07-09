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

// Function: FUN_004c2e90
// Address: 0x4c2e90 - 0x4c32c8
void FUN_004c2e90_0x4c2e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c2e90_0x4c2e90");
#endif

    switch (ctx->pc) {
        case 0x4c2f0cu: goto label_4c2f0c;
        case 0x4c2f18u: goto label_4c2f18;
        case 0x4c2f30u: goto label_4c2f30;
        case 0x4c2fa0u: goto label_4c2fa0;
        case 0x4c2fd4u: goto label_4c2fd4;
        case 0x4c2fe0u: goto label_4c2fe0;
        case 0x4c3074u: goto label_4c3074;
        case 0x4c30b8u: goto label_4c30b8;
        case 0x4c3104u: goto label_4c3104;
        case 0x4c31b8u: goto label_4c31b8;
        case 0x4c31d4u: goto label_4c31d4;
        case 0x4c3208u: goto label_4c3208;
        case 0x4c3230u: goto label_4c3230;
        case 0x4c3240u: goto label_4c3240;
        case 0x4c3250u: goto label_4c3250;
        default: break;
    }

    ctx->pc = 0x4c2e90u;

    // 0x4c2e90: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4c2e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4c2e94: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4c2e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4c2e98: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4c2e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4c2e9c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4c2e9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2ea0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4c2ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4c2ea4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4c2ea4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2ea8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4c2ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4c2eac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4c2eacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2eb0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4c2eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4c2eb4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4c2eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c2eb8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4c2eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4c2ebc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4c2ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2ec0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x4c2ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x4c2ec4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4c2ec4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2ec8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x4c2ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x4c2ecc: 0x26d701b0  addiu       $s7, $s6, 0x1B0
    ctx->pc = 0x4c2eccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x4c2ed0: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x4c2ed0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4c2ed4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x4c2ed4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2ed8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4c2ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4c2edc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4c2edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2ee0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4c2ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4c2ee4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4c2ee4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4c2ee8: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x4c2ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x4c2eec: 0xafaa0034  sw          $t2, 0x34($sp)
    ctx->pc = 0x4c2eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 10));
    // 0x4c2ef0: 0x69220007  ldl         $v0, 0x7($t1)
    ctx->pc = 0x4c2ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4c2ef4: 0x6d220000  ldr         $v0, 0x0($t1)
    ctx->pc = 0x4c2ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4c2ef8: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x4c2ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x4c2efc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4c2efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c2f00: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4c2f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c2f04: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C2F04u;
    SET_GPR_U32(ctx, 31, 0x4C2F0Cu);
    ctx->pc = 0x4C2F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2F04u;
    // 0x4c2f08: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C2F04u, 0x4C2F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2F0Cu;
label_4c2f0c:
    // 0x4c2f0c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4c2f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c2f10: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C2F10u;
    SET_GPR_U32(ctx, 31, 0x4C2F18u);
    ctx->pc = 0x4C2F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2F10u;
    // 0x4c2f14: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C2F10u, 0x4C2F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2F18u;
label_4c2f18:
    // 0x4c2f18: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4c2f18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4c2f1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c2f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2f20: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c2f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c2f24: 0x439824  and         $s3, $v0, $v1
    ctx->pc = 0x4c2f24u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c2f28: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C2F28u;
    SET_GPR_U32(ctx, 31, 0x4C2F30u);
    ctx->pc = 0x4C2F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2F28u;
    // 0x4c2f2c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C2F28u, 0x4C2F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2F30u;
label_4c2f30:
    // 0x4c2f30: 0xc6e10004  lwc1        $f1, 0x4($s7)
    ctx->pc = 0x4c2f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c2f34: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4c2f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2f38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c2f38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2f3c: 0x0  nop
    ctx->pc = 0x4c2f3cu;
    // NOP
    // 0x4c2f40: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x4C2F40u;
    {
        const bool branch_taken_0x4c2f40 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C2F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2F40u;
        // 0x4c2f44: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2f40) {
            ctx->pc = 0x4C2F78u;
            goto label_4c2f78;
        }
    }
    ctx->pc = 0x4C2F48u;
    // 0x4c2f48: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x4c2f48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x4c2f4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c2f4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c2f50: 0x0  nop
    ctx->pc = 0x4c2f50u;
    // NOP
    // 0x4c2f54: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c2f54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2f58: 0x0  nop
    ctx->pc = 0x4c2f58u;
    // NOP
    // 0x4c2f5c: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4C2F5Cu;
    {
        const bool branch_taken_0x4c2f5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c2f5c) {
            ctx->pc = 0x4C2F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2F5Cu;
            // 0x4c2f60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2F7Cu;
            goto label_4c2f7c;
        }
    }
    ctx->pc = 0x4C2F64u;
    // 0x4c2f64: 0x1200003f  beqz        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x4C2F64u;
    {
        const bool branch_taken_0x4c2f64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2F64u;
        // 0x4c2f68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2f64) {
            ctx->pc = 0x4C3064u;
            goto label_4c3064;
        }
    }
    ctx->pc = 0x4C2F6Cu;
    // 0x4c2f6c: 0x92030225  lbu         $v1, 0x225($s0)
    ctx->pc = 0x4c2f6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 549)));
    // 0x4c2f70: 0x1462003c  bne         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4C2F70u;
    {
        const bool branch_taken_0x4c2f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c2f70) {
            ctx->pc = 0x4C3064u;
            goto label_4c3064;
        }
    }
    ctx->pc = 0x4C2F78u;
label_4c2f78:
    // 0x4c2f78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c2f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c2f7c:
    // 0x4c2f7c: 0xa2a20013  sb          $v0, 0x13($s5)
    ctx->pc = 0x4c2f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c2f80: 0x92c30b30  lbu         $v1, 0xB30($s6)
    ctx->pc = 0x4c2f80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2864)));
    // 0x4c2f84: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x4c2f84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x4c2f88: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4C2F88u;
    {
        const bool branch_taken_0x4c2f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2F88u;
        // 0x4c2f8c: 0x2862000a  slti        $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2f88) {
            ctx->pc = 0x4C2FF0u;
            goto label_4c2ff0;
        }
    }
    ctx->pc = 0x4C2F90u;
    // 0x4c2f90: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4C2F90u;
    {
        const bool branch_taken_0x4c2f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c2f90) {
            ctx->pc = 0x4C2FF0u;
            goto label_4c2ff0;
        }
    }
    ctx->pc = 0x4C2F98u;
    // 0x4c2f98: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C2F98u;
    SET_GPR_U32(ctx, 31, 0x4C2FA0u);
    ctx->pc = 0x4C2F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2F98u;
    // 0x4c2f9c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C2F98u, 0x4C2FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2FA0u;
label_4c2fa0:
    // 0x4c2fa0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c2fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c2fa4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c2fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c2fa8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c2fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c2fac: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4c2facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4c2fb0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4c2fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4c2fb4: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x4c2fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c2fb8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4c2fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c2fbc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c2fbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c2fc0: 0x0  nop
    ctx->pc = 0x4c2fc0u;
    // NOP
    // 0x4c2fc4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4C2FC4u;
    {
        const bool branch_taken_0x4c2fc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c2fc4) {
            ctx->pc = 0x4C2FE8u;
            goto label_4c2fe8;
        }
    }
    ctx->pc = 0x4C2FCCu;
    // 0x4c2fcc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C2FCCu;
    SET_GPR_U32(ctx, 31, 0x4C2FD4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C2FCCu, 0x4C2FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2FD4u;
label_4c2fd4:
    // 0x4c2fd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c2fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c2fd8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C2FD8u;
    SET_GPR_U32(ctx, 31, 0x4C2FE0u);
    ctx->pc = 0x4C2FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C2FD8u;
    // 0x4c2fdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C2FD8u, 0x4C2FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C2FE0u;
label_4c2fe0:
    // 0x4c2fe0: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x4c2fe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x4c2fe4: 0x2c540001  sltiu       $s4, $v0, 0x1
    ctx->pc = 0x4c2fe4u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4c2fe8:
    // 0x4c2fe8: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C2FE8u;
    {
        const bool branch_taken_0x4c2fe8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c2fe8) {
            ctx->pc = 0x4C2FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C2FE8u;
            // 0x4c2fec: 0xa2a00013  sb          $zero, 0x13($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 19), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C2FF0u;
            goto label_4c2ff0;
        }
    }
    ctx->pc = 0x4C2FF0u;
label_4c2ff0:
    // 0x4c2ff0: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4C2FF0u;
    {
        const bool branch_taken_0x4c2ff0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C2FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C2FF0u;
        // 0x4c2ff4: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c2ff0) {
            ctx->pc = 0x4C3064u;
            goto label_4c3064;
        }
    }
    ctx->pc = 0x4C2FF8u;
    // 0x4c2ff8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x4c2ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4c2ffc: 0x92c20002  lbu         $v0, 0x2($s6)
    ctx->pc = 0x4c2ffcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x4c3000: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x4c3000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4c3004: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4c3004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4c3008: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4c3008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c300c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4c300cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c3010: 0x14650014  bne         $v1, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4C3010u;
    {
        const bool branch_taken_0x4c3010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x4C3014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3010u;
        // 0x4c3014: 0x3c0400ff  lui         $a0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3010) {
            ctx->pc = 0x4C3064u;
            goto label_4c3064;
        }
    }
    ctx->pc = 0x4C3018u;
    // 0x4c3018: 0x2531823  subu        $v1, $s2, $s3
    ctx->pc = 0x4c3018u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x4c301c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4c301cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4c3020: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4c3020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4c3024: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4c3024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4c3028: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4c3028u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c302c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C302Cu;
    {
        const bool branch_taken_0x4c302c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C302Cu;
        // 0x4c3030: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c302c) {
            ctx->pc = 0x4C304Cu;
            goto label_4c304c;
        }
    }
    ctx->pc = 0x4C3034u;
    // 0x4c3034: 0x26220003  addiu       $v0, $s1, 0x3
    ctx->pc = 0x4c3034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x4c3038: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x4c3038u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4c303c: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x4c303cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x4c3040: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x4c3040u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x4c3044: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4C3044u;
    {
        const bool branch_taken_0x4c3044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3044u;
        // 0x4c3048: 0x2421021  addu        $v0, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3044) {
            ctx->pc = 0x4C3060u;
            goto label_4c3060;
        }
    }
    ctx->pc = 0x4C304Cu;
label_4c304c:
    // 0x4c304c: 0x26220003  addiu       $v0, $s1, 0x3
    ctx->pc = 0x4c304cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x4c3050: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x4c3050u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4c3054: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x4c3054u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x4c3058: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x4c3058u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x4c305c: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x4c305cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_4c3060:
    // 0x4c3060: 0x449024  and         $s2, $v0, $a0
    ctx->pc = 0x4c3060u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_4c3064:
    // 0x4c3064: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4C3064u;
    {
        const bool branch_taken_0x4c3064 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3064u;
        // 0x4c3068: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3064) {
            ctx->pc = 0x4C30C0u;
            goto label_4c30c0;
        }
    }
    ctx->pc = 0x4C306Cu;
    // 0x4c306c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C306Cu;
    SET_GPR_U32(ctx, 31, 0x4C3074u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C306Cu, 0x4C3074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3074u;
label_4c3074:
    // 0x4c3074: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c3074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c3078: 0xc6e10004  lwc1        $f1, 0x4($s7)
    ctx->pc = 0x4c3078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c307c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c307cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c3080: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c3080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c3084: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4c3084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4c3088: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4c3088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4c308c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4c308cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c3090: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c3090u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3094: 0x0  nop
    ctx->pc = 0x4c3094u;
    // NOP
    // 0x4c3098: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4C3098u;
    {
        const bool branch_taken_0x4c3098 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3098u;
        // 0x4c309c: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3098) {
            ctx->pc = 0x4C30C0u;
            goto label_4c30c0;
        }
    }
    ctx->pc = 0x4C30A0u;
    // 0x4c30a0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4c30a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4c30a4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c30a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c30a8: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C30A8u;
    {
        const bool branch_taken_0x4c30a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4c30a8) {
            ctx->pc = 0x4C30ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C30A8u;
            // 0x4c30ac: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C30C0u;
            goto label_4c30c0;
        }
    }
    ctx->pc = 0x4C30B0u;
    // 0x4c30b0: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4C30B0u;
    SET_GPR_U32(ctx, 31, 0x4C30B8u);
    ctx->pc = 0x4C30B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C30B0u;
    // 0x4c30b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4C30B0u, 0x4C30B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C30B8u;
label_4c30b8:
    // 0x4c30b8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C30B8u;
    {
        const bool branch_taken_0x4c30b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c30b8) {
            ctx->pc = 0x4C30BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C30B8u;
            // 0x4c30bc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C30C0u;
            goto label_4c30c0;
        }
    }
    ctx->pc = 0x4C30C0u;
label_4c30c0:
    // 0x4c30c0: 0x12800047  beqz        $s4, . + 4 + (0x47 << 2)
    ctx->pc = 0x4C30C0u;
    {
        const bool branch_taken_0x4c30c0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c30c0) {
            ctx->pc = 0x4C31E0u;
            goto label_4c31e0;
        }
    }
    ctx->pc = 0x4C30C8u;
    // 0x4c30c8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4c30c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4c30cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c30ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c30d0: 0x0  nop
    ctx->pc = 0x4c30d0u;
    // NOP
    // 0x4c30d4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c30d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c30d8: 0x0  nop
    ctx->pc = 0x4c30d8u;
    // NOP
    // 0x4c30dc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C30DCu;
    {
        const bool branch_taken_0x4c30dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C30E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C30DCu;
        // 0x4c30e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c30dc) {
            ctx->pc = 0x4C30E8u;
            goto label_4c30e8;
        }
    }
    ctx->pc = 0x4C30E4u;
    // 0x4c30e4: 0xa2a20013  sb          $v0, 0x13($s5)
    ctx->pc = 0x4c30e4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 19), (uint8_t)GPR_U32(ctx, 2));
label_4c30e8:
    // 0x4c30e8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4c30e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4c30ec: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4c30ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4c30f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c30f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c30f4: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4C30F4u;
    {
        const bool branch_taken_0x4c30f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C30F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C30F4u;
        // 0x4c30f8: 0x3c0500ff  lui         $a1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c30f4) {
            ctx->pc = 0x4C3164u;
            goto label_4c3164;
        }
    }
    ctx->pc = 0x4C30FCu;
    // 0x4c30fc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C30FCu;
    SET_GPR_U32(ctx, 31, 0x4C3104u);
    ctx->pc = 0x4C3100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C30FCu;
    // 0x4c3100: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C30FCu, 0x4C3104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3104u;
label_4c3104:
    // 0x4c3104: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c3104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c3108: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x4c3108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4c310c: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4C310Cu;
    {
        const bool branch_taken_0x4c310c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C3110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C310Cu;
        // 0x4c3110: 0x3c0500ff  lui         $a1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c310c) {
            ctx->pc = 0x4C3164u;
            goto label_4c3164;
        }
    }
    ctx->pc = 0x4C3114u;
    // 0x4c3114: 0x86c20b9c  lh          $v0, 0xB9C($s6)
    ctx->pc = 0x4c3114u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 2972)));
    // 0x4c3118: 0x86030b9c  lh          $v1, 0xB9C($s0)
    ctx->pc = 0x4c3118u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2972)));
    // 0x4c311c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4c311cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c3120: 0x0  nop
    ctx->pc = 0x4c3120u;
    // NOP
    // 0x4c3124: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4c3124u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4c3128: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4c3128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4c312c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4c312cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4c3130: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c3130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c3134: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4c3134u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3138: 0x0  nop
    ctx->pc = 0x4c3138u;
    // NOP
    // 0x4c313c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c313cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c3140: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c3140u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c3144: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4c3144u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3148: 0x0  nop
    ctx->pc = 0x4c3148u;
    // NOP
    // 0x4c314c: 0x45020018  bc1fl       . + 4 + (0x18 << 2)
    ctx->pc = 0x4C314Cu;
    {
        const bool branch_taken_0x4c314c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c314c) {
            ctx->pc = 0x4C3150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C314Cu;
            // 0x4c3150: 0x8ee50018  lw          $a1, 0x18($s7) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C31B0u;
            goto label_4c31b0;
        }
    }
    ctx->pc = 0x4C3154u;
    // 0x4c3154: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x4c3154u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4c3158: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x4C3158u;
    {
        const bool branch_taken_0x4c3158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c3158) {
            ctx->pc = 0x4C315Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3158u;
            // 0x4c315c: 0x8ee50018  lw          $a1, 0x18($s7) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C31B0u;
            goto label_4c31b0;
        }
    }
    ctx->pc = 0x4C3160u;
    // 0x4c3160: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4c3160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
label_4c3164:
    // 0x4c3164: 0x2531023  subu        $v0, $s2, $s3
    ctx->pc = 0x4c3164u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x4c3168: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4c3168u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4c316c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4c316cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c3170: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4c3170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4c3174: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4c3174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4c3178: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c3178u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c317c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C317Cu;
    {
        const bool branch_taken_0x4c317c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C317Cu;
        // 0x4c3180: 0xa2a40013  sb          $a0, 0x13($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 19), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c317c) {
            ctx->pc = 0x4C3198u;
            goto label_4c3198;
        }
    }
    ctx->pc = 0x4C3184u;
    // 0x4c3184: 0x1117c2  srl         $v0, $s1, 31
    ctx->pc = 0x4c3184u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x4c3188: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4c3188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4c318c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c318cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c3190: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4C3190u;
    {
        const bool branch_taken_0x4c3190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3190u;
        // 0x4c3194: 0x2421021  addu        $v0, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3190) {
            ctx->pc = 0x4C31A8u;
            goto label_4c31a8;
        }
    }
    ctx->pc = 0x4C3198u;
label_4c3198:
    // 0x4c3198: 0x1117c2  srl         $v0, $s1, 31
    ctx->pc = 0x4c3198u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x4c319c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4c319cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4c31a0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c31a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c31a4: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x4c31a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_4c31a8:
    // 0x4c31a8: 0x459024  and         $s2, $v0, $a1
    ctx->pc = 0x4c31a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4c31ac: 0x8ee50018  lw          $a1, 0x18($s7)
    ctx->pc = 0x4c31acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
label_4c31b0:
    // 0x4c31b0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C31B0u;
    SET_GPR_U32(ctx, 31, 0x4C31B8u);
    ctx->pc = 0x4C31B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C31B0u;
    // 0x4c31b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C31B0u, 0x4C31B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C31B8u;
label_4c31b8:
    // 0x4c31b8: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4c31b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4c31bc: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x4c31bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x4c31c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c31c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c31c4: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C31C4u;
    {
        const bool branch_taken_0x4c31c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c31c4) {
            ctx->pc = 0x4C31C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C31C4u;
            // 0x4c31c8: 0xa2a00013  sb          $zero, 0x13($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 19), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C31CCu;
            goto label_4c31cc;
        }
    }
    ctx->pc = 0x4C31CCu;
label_4c31cc:
    // 0x4c31cc: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4C31CCu;
    SET_GPR_U32(ctx, 31, 0x4C31D4u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4C31CCu, 0x4C31D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C31D4u;
label_4c31d4:
    // 0x4c31d4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C31D4u;
    {
        const bool branch_taken_0x4c31d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C31D4u;
        // 0x4c31d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c31d4) {
            ctx->pc = 0x4C31E0u;
            goto label_4c31e0;
        }
    }
    ctx->pc = 0x4C31DCu;
    // 0x4c31dc: 0xa2a20013  sb          $v0, 0x13($s5)
    ctx->pc = 0x4c31dcu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 19), (uint8_t)GPR_U32(ctx, 2));
label_4c31e0:
    // 0x4c31e0: 0x1200002c  beqz        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4C31E0u;
    {
        const bool branch_taken_0x4c31e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C31E0u;
        // 0x4c31e4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c31e0) {
            ctx->pc = 0x4C3294u;
            goto label_4c3294;
        }
    }
    ctx->pc = 0x4C31E8u;
    // 0x4c31e8: 0xc6e10004  lwc1        $f1, 0x4($s7)
    ctx->pc = 0x4c31e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c31ec: 0xc7c00004  lwc1        $f0, 0x4($fp)
    ctx->pc = 0x4c31ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c31f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c31f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c31f4: 0x0  nop
    ctx->pc = 0x4c31f4u;
    // NOP
    // 0x4c31f8: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x4C31F8u;
    {
        const bool branch_taken_0x4c31f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C31FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C31F8u;
        // 0x4c31fc: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c31f8) {
            ctx->pc = 0x4C3294u;
            goto label_4c3294;
        }
    }
    ctx->pc = 0x4C3200u;
    // 0x4c3200: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3200u;
    SET_GPR_U32(ctx, 31, 0x4C3208u);
    ctx->pc = 0x4C3204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3200u;
    // 0x4c3204: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3200u, 0x4C3208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3208u;
label_4c3208:
    // 0x4c3208: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x4c3208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x4c320c: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x4c320cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x4c3210: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c3210u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c3214: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x4C3214u;
    {
        const bool branch_taken_0x4c3214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C3218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3214u;
        // 0x4c3218: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3214) {
            ctx->pc = 0x4C3294u;
            goto label_4c3294;
        }
    }
    ctx->pc = 0x4C321Cu;
    // 0x4c321c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4c321cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c3220: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4c3220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3224: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4c3224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3228: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C3228u;
    SET_GPR_U32(ctx, 31, 0x4C3230u);
    ctx->pc = 0x4C322Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3228u;
    // 0x4c322c: 0x3c1000ff  lui         $s0, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C3228u, 0x4C3230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3230u;
label_4c3230:
    // 0x4c3230: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4c3230u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4c3234: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4c3234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c3238: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C3238u;
    SET_GPR_U32(ctx, 31, 0x4C3240u);
    ctx->pc = 0x4C323Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3238u;
    // 0x4c323c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C3238u, 0x4C3240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3240u;
label_4c3240:
    // 0x4c3240: 0x509824  and         $s3, $v0, $s0
    ctx->pc = 0x4c3240u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x4c3244: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4c3244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3248: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3248u;
    SET_GPR_U32(ctx, 31, 0x4C3250u);
    ctx->pc = 0x4C324Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3248u;
    // 0x4c324c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3248u, 0x4C3250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3250u;
label_4c3250:
    // 0x4c3250: 0x2531823  subu        $v1, $s2, $s3
    ctx->pc = 0x4c3250u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x4c3254: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4c3254u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4c3258: 0x701824  and         $v1, $v1, $s0
    ctx->pc = 0x4c3258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
    // 0x4c325c: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x4c325cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c3260: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C3260u;
    {
        const bool branch_taken_0x4c3260 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3260u;
        // 0x4c3264: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3260) {
            ctx->pc = 0x4C327Cu;
            goto label_4c327c;
        }
    }
    ctx->pc = 0x4C3268u;
    // 0x4c3268: 0x1117c2  srl         $v0, $s1, 31
    ctx->pc = 0x4c3268u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x4c326c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4c326cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4c3270: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c3270u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c3274: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4C3274u;
    {
        const bool branch_taken_0x4c3274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3274u;
        // 0x4c3278: 0x2421021  addu        $v0, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3274) {
            ctx->pc = 0x4C328Cu;
            goto label_4c328c;
        }
    }
    ctx->pc = 0x4C327Cu;
label_4c327c:
    // 0x4c327c: 0x1117c2  srl         $v0, $s1, 31
    ctx->pc = 0x4c327cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x4c3280: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4c3280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4c3284: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c3284u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c3288: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x4c3288u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_4c328c:
    // 0x4c328c: 0x509024  and         $s2, $v0, $s0
    ctx->pc = 0x4c328cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x4c3290: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4c3290u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4c3294:
    // 0x4c3294: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4c3294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4c3298: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4c3298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4c329c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4c329cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4c32a0: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4c32a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4c32a4: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4c32a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4c32a8: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4c32a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c32ac: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4c32acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c32b0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x4c32b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c32b4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x4c32b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c32b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4c32b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c32bc: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4c32bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c32c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4C32C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C32C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C32C0u;
        // 0x4c32c4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C32C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C32C8u;
}

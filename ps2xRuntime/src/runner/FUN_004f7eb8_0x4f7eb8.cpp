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

// Function: FUN_004f7eb8
// Address: 0x4f7eb8 - 0x4f8448
void FUN_004f7eb8_0x4f7eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f7eb8_0x4f7eb8");
#endif

    switch (ctx->pc) {
        case 0x4f7f1cu: goto label_4f7f1c;
        case 0x4f8024u: goto label_4f8024;
        case 0x4f81c8u: goto label_4f81c8;
        case 0x4f81e8u: goto label_4f81e8;
        case 0x4f8204u: goto label_4f8204;
        case 0x4f8218u: goto label_4f8218;
        case 0x4f8220u: goto label_4f8220;
        case 0x4f822cu: goto label_4f822c;
        case 0x4f8250u: goto label_4f8250;
        case 0x4f825cu: goto label_4f825c;
        case 0x4f8284u: goto label_4f8284;
        case 0x4f8294u: goto label_4f8294;
        case 0x4f82a4u: goto label_4f82a4;
        case 0x4f82b4u: goto label_4f82b4;
        case 0x4f8310u: goto label_4f8310;
        case 0x4f831cu: goto label_4f831c;
        case 0x4f8334u: goto label_4f8334;
        case 0x4f83b4u: goto label_4f83b4;
        default: break;
    }

    ctx->pc = 0x4f7eb8u;

    // 0x4f7eb8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x4f7eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x4f7ebc: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4f7ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4f7ec0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x4f7ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x4f7ec4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4f7ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7ec8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4f7ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4f7ecc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x4f7eccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7ed0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4f7ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4f7ed4: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x4f7ed4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7ed8: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x4f7ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x4f7edc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4f7edcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7ee0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4f7ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4f7ee4: 0x26fe01b0  addiu       $fp, $s7, 0x1B0
    ctx->pc = 0x4f7ee4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), 432));
    // 0x4f7ee8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4f7ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4f7eec: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4f7eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4f7ef0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x4f7ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x4f7ef4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4f7ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4f7ef8: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x4f7ef8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x4f7efc: 0xffa80010  sd          $t0, 0x10($sp)
    ctx->pc = 0x4f7efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 8));
    // 0x4f7f00: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x4f7f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4f7f04: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x4f7f04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4f7f08: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x4f7f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x4f7f0c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4f7f0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f7f10: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4f7f10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f7f14: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x4F7F14u;
    SET_GPR_U32(ctx, 31, 0x4F7F1Cu);
    ctx->pc = 0x4F7F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7F14u;
    // 0x4f7f18: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x4F7F14u, 0x4F7F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7F1Cu;
label_4f7f1c:
    // 0x4f7f1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F7F1Cu;
    {
        const bool branch_taken_0x4f7f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7F1Cu;
        // 0x4f7f20: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7f1c) {
            ctx->pc = 0x4F7F30u;
            goto label_4f7f30;
        }
    }
    ctx->pc = 0x4F7F24u;
    // 0x4f7f24: 0xaea0001c  sw          $zero, 0x1C($s5)
    ctx->pc = 0x4f7f24u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 0));
    // 0x4f7f28: 0x1000013a  b           . + 4 + (0x13A << 2)
    ctx->pc = 0x4F7F28u;
    {
        const bool branch_taken_0x4f7f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7F28u;
        // 0x4f7f2c: 0xaea20014  sw          $v0, 0x14($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7f28) {
            ctx->pc = 0x4F8414u;
            goto label_4f8414;
        }
    }
    ctx->pc = 0x4F7F30u;
label_4f7f30:
    // 0x4f7f30: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4f7f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f7f34: 0x3c01c1a5  lui         $at, 0xC1A5
    ctx->pc = 0x4f7f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49573 << 16));
    // 0x4f7f38: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4f7f38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4f7f3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f7f3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7f40: 0x0  nop
    ctx->pc = 0x4f7f40u;
    // NOP
    // 0x4f7f44: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4f7f44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7f48: 0x0  nop
    ctx->pc = 0x4f7f48u;
    // NOP
    // 0x4f7f4c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4F7F4Cu;
    {
        const bool branch_taken_0x4f7f4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F7F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7F4Cu;
        // 0x4f7f50: 0x46000106  mov.s       $f4, $f0 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7f4c) {
            ctx->pc = 0x4F7F68u;
            goto label_4f7f68;
        }
    }
    ctx->pc = 0x4F7F54u;
    // 0x4f7f54: 0x3c0141a5  lui         $at, 0x41A5
    ctx->pc = 0x4f7f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16805 << 16));
    // 0x4f7f58: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4f7f58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4f7f5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f7f5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7f60: 0x0  nop
    ctx->pc = 0x4f7f60u;
    // NOP
    // 0x4f7f64: 0x46000929  min.s       $f4, $f1, $f0
    ctx->pc = 0x4f7f64u;
    ctx->f[4] = std::min(ctx->f[1], ctx->f[0]);
label_4f7f68:
    // 0x4f7f68: 0x92e30b30  lbu         $v1, 0xB30($s7)
    ctx->pc = 0x4f7f68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2864)));
    // 0x4f7f6c: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x4f7f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x4f7f70: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x4f7f70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4f7f74: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4F7F74u;
    {
        const bool branch_taken_0x4f7f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7F74u;
        // 0x4f7f78: 0xe6840000  swc1        $f4, 0x0($s4) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7f74) {
            ctx->pc = 0x4F8008u;
            goto label_4f8008;
        }
    }
    ctx->pc = 0x4F7F7Cu;
    // 0x4f7f7c: 0x2463fff9  addiu       $v1, $v1, -0x7
    ctx->pc = 0x4f7f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967289));
    // 0x4f7f80: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f7f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f7f84: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f7f84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f7f88: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4f7f88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f7f8c: 0x0  nop
    ctx->pc = 0x4f7f8cu;
    // NOP
    // 0x4f7f90: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4f7f90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4f7f94: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F7F94u;
    {
        const bool branch_taken_0x4f7f94 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4F7F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7F94u;
        // 0x4f7f98: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7f94) {
            ctx->pc = 0x4F7FA0u;
            goto label_4f7fa0;
        }
    }
    ctx->pc = 0x4F7F9Cu;
    // 0x4f7f9c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x4f7f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_4f7fa0:
    // 0x4f7fa0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4f7fa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7fa4: 0x0  nop
    ctx->pc = 0x4f7fa4u;
    // NOP
    // 0x4f7fa8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4f7fa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4f7fac: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x4f7facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4f7fb0: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x4f7fb0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x4f7fb4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4f7fb4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x4f7fb8: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x4f7fb8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4f7fbc: 0x46012040  add.s       $f1, $f4, $f1
    ctx->pc = 0x4f7fbcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x4f7fc0: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x4f7fc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4f7fc4: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x4f7fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f7fc8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4f7fc8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4f7fcc: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4f7fccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7fd0: 0x0  nop
    ctx->pc = 0x4f7fd0u;
    // NOP
    // 0x4f7fd4: 0x45000076  bc1f        . + 4 + (0x76 << 2)
    ctx->pc = 0x4F7FD4u;
    {
        const bool branch_taken_0x4f7fd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7FD4u;
        // 0x4f7fd8: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7fd4) {
            ctx->pc = 0x4F81B0u;
            goto label_4f81b0;
        }
    }
    ctx->pc = 0x4F7FDCu;
    // 0x4f7fdc: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x4f7fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4f7fe0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4f7fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4f7fe4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f7fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f7fe8: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4f7fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4f7fec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f7fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f7ff0: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4f7ff0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f7ff4: 0x1080006f  beqz        $a0, . + 4 + (0x6F << 2)
    ctx->pc = 0x4F7FF4u;
    {
        const bool branch_taken_0x4f7ff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7FF4u;
        // 0x4f7ff8: 0x26227ca0  addiu       $v0, $s1, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 31904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7ff4) {
            ctx->pc = 0x4F81B4u;
            goto label_4f81b4;
        }
    }
    ctx->pc = 0x4F7FFCu;
    // 0x4f7ffc: 0xc7c00004  lwc1        $f0, 0x4($fp)
    ctx->pc = 0x4f7ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f8000: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x4F8000u;
    {
        const bool branch_taken_0x4f8000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8000u;
        // 0x4f8004: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8000) {
            ctx->pc = 0x4F81B4u;
            goto label_4f81b4;
        }
    }
    ctx->pc = 0x4F8008u;
label_4f8008:
    // 0x4f8008: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4f8008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x4f800c: 0x24447ca0  addiu       $a0, $v0, 0x7CA0
    ctx->pc = 0x4f800cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
    // 0x4f8010: 0x9083008d  lbu         $v1, 0x8D($a0)
    ctx->pc = 0x4f8010u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x4f8014: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4F8014u;
    {
        const bool branch_taken_0x4f8014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8014u;
        // 0x4f8018: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8014) {
            ctx->pc = 0x4F8050u;
            goto label_4f8050;
        }
    }
    ctx->pc = 0x4F801Cu;
    // 0x4f801c: 0xc1059c6  jal         func_416718
    ctx->pc = 0x4F801Cu;
    SET_GPR_U32(ctx, 31, 0x4F8024u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x4F801Cu, 0x4F8024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8024u;
label_4f8024:
    // 0x4f8024: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4f8024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f8028: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F8028u;
    {
        const bool branch_taken_0x4f8028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f8028) {
            ctx->pc = 0x4F8050u;
            goto label_4f8050;
        }
    }
    ctx->pc = 0x4F8030u;
    // 0x4f8030: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x4f8030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f8034: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4f8034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4f8038: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f8038u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f803c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4f803cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4f8040: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x4f8040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f8044: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x4f8044u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x4f8048: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x4F8048u;
    {
        const bool branch_taken_0x4f8048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8048u;
        // 0x4f804c: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8048) {
            ctx->pc = 0x4F81B0u;
            goto label_4f81b0;
        }
    }
    ctx->pc = 0x4F8050u;
label_4f8050:
    // 0x4f8050: 0x5200001d  beql        $s0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x4F8050u;
    {
        const bool branch_taken_0x4f8050 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f8050) {
            ctx->pc = 0x4F8054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F8050u;
            // 0x4f8054: 0x92a20025  lbu         $v0, 0x25($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F80C8u;
            goto label_4f80c8;
        }
    }
    ctx->pc = 0x4F8058u;
    // 0x4f8058: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x4f8058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x4f805c: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4f805cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4f8060: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x4F8060u;
    {
        const bool branch_taken_0x4f8060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f8060) {
            ctx->pc = 0x4F8064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F8060u;
            // 0x4f8064: 0x92a20025  lbu         $v0, 0x25($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F80C8u;
            goto label_4f80c8;
        }
    }
    ctx->pc = 0x4F8068u;
    // 0x4f8068: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x4f8068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f806c: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x4f806cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f8070: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x4f8070u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4f8074: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x4f8074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f8078: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f8078u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f807c: 0x0  nop
    ctx->pc = 0x4f807cu;
    // NOP
    // 0x4f8080: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4F8080u;
    {
        const bool branch_taken_0x4f8080 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f8080) {
            ctx->pc = 0x4F8098u;
            goto label_4f8098;
        }
    }
    ctx->pc = 0x4F8088u;
    // 0x4f8088: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f8088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f808c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f808cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8090: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F8090u;
    {
        const bool branch_taken_0x4f8090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8090u;
        // 0x4f8094: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8090) {
            ctx->pc = 0x4F80A8u;
            goto label_4f80a8;
        }
    }
    ctx->pc = 0x4F8098u;
label_4f8098:
    // 0x4f8098: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f8098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f809c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f809cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f80a0: 0x0  nop
    ctx->pc = 0x4f80a0u;
    // NOP
    // 0x4f80a4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4f80a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_4f80a8:
    // 0x4f80a8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4f80a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4f80ac: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x4f80acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f80b0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f80b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f80b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f80b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f80b8: 0x0  nop
    ctx->pc = 0x4f80b8u;
    // NOP
    // 0x4f80bc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4f80bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4f80c0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4F80C0u;
    {
        const bool branch_taken_0x4f80c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F80C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F80C0u;
        // 0x4f80c4: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f80c0) {
            ctx->pc = 0x4F81B0u;
            goto label_4f81b0;
        }
    }
    ctx->pc = 0x4F80C8u;
label_4f80c8:
    // 0x4f80c8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4f80c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4f80cc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F80CCu;
    {
        const bool branch_taken_0x4f80cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F80D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F80CCu;
        // 0x4f80d0: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f80cc) {
            ctx->pc = 0x4F80E8u;
            goto label_4f80e8;
        }
    }
    ctx->pc = 0x4F80D4u;
    // 0x4f80d4: 0xc6e001b0  lwc1        $f0, 0x1B0($s7)
    ctx->pc = 0x4f80d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f80d8: 0xc6e101b4  lwc1        $f1, 0x1B4($s7)
    ctx->pc = 0x4f80d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f80dc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4f80dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4f80e0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x4F80E0u;
    {
        const bool branch_taken_0x4f80e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F80E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F80E0u;
        // 0x4f80e4: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f80e0) {
            ctx->pc = 0x4F81B0u;
            goto label_4f81b0;
        }
    }
    ctx->pc = 0x4F80E8u;
label_4f80e8:
    // 0x4f80e8: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x4f80e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x4f80ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f80ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f80f0: 0xc7c20000  lwc1        $f2, 0x0($fp)
    ctx->pc = 0x4f80f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f80f4: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x4f80f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4f80f8: 0x46010101  sub.s       $f4, $f0, $f1
    ctx->pc = 0x4f80f8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f80fc: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x4f80fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8100: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x4f8100u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4f8104: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x4F8104u;
    {
        const bool branch_taken_0x4f8104 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F8108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8104u;
        // 0x4f8108: 0xe7a40024  swc1        $f4, 0x24($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8104) {
            ctx->pc = 0x4F815Cu;
            goto label_4f815c;
        }
    }
    ctx->pc = 0x4F810Cu;
    // 0x4f810c: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x4f810cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f8110: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f8110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f8114: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f8114u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f8118: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x4f8118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f811c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4f811cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4f8120: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f8120u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8124: 0x0  nop
    ctx->pc = 0x4f8124u;
    // NOP
    // 0x4f8128: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4F8128u;
    {
        const bool branch_taken_0x4f8128 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f8128) {
            ctx->pc = 0x4F814Cu;
            goto label_4f814c;
        }
    }
    ctx->pc = 0x4F8130u;
    // 0x4f8130: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x4f8130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x4f8134: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4f8134u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4f8138: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f813c: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x4f813cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x4f8140: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x4f8140u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x4f8144: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4F8144u;
    {
        const bool branch_taken_0x4f8144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8144u;
        // 0x4f8148: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8144) {
            ctx->pc = 0x4F81ACu;
            goto label_4f81ac;
        }
    }
    ctx->pc = 0x4F814Cu;
label_4f814c:
    // 0x4f814c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f814cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f8150: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8154: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4F8154u;
    {
        const bool branch_taken_0x4f8154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8154u;
        // 0x4f8158: 0x46001801  sub.s       $f0, $f3, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8154) {
            ctx->pc = 0x4F81ACu;
            goto label_4f81ac;
        }
    }
    ctx->pc = 0x4F815Cu;
label_4f815c:
    // 0x4f815c: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x4f815cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f8160: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f8160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f8164: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f8164u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f8168: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x4f8168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f816c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4f816cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4f8170: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f8170u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8174: 0x0  nop
    ctx->pc = 0x4f8174u;
    // NOP
    // 0x4f8178: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4F8178u;
    {
        const bool branch_taken_0x4f8178 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f8178) {
            ctx->pc = 0x4F819Cu;
            goto label_4f819c;
        }
    }
    ctx->pc = 0x4F8180u;
    // 0x4f8180: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x4f8180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x4f8184: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4f8184u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4f8188: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f818c: 0x46022041  sub.s       $f1, $f4, $f2
    ctx->pc = 0x4f818cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x4f8190: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x4f8190u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x4f8194: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F8194u;
    {
        const bool branch_taken_0x4f8194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8194u;
        // 0x4f8198: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8194) {
            ctx->pc = 0x4F81ACu;
            goto label_4f81ac;
        }
    }
    ctx->pc = 0x4F819Cu;
label_4f819c:
    // 0x4f819c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f819cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f81a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f81a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f81a4: 0x0  nop
    ctx->pc = 0x4f81a4u;
    // NOP
    // 0x4f81a8: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x4f81a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_4f81ac:
    // 0x4f81ac: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4f81acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_4f81b0:
    // 0x4f81b0: 0x26227ca0  addiu       $v0, $s1, 0x7CA0
    ctx->pc = 0x4f81b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 31904));
label_4f81b4:
    // 0x4f81b4: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x4f81b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 141)));
    // 0x4f81b8: 0x1060004f  beqz        $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x4F81B8u;
    {
        const bool branch_taken_0x4f81b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F81BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F81B8u;
        // 0x4f81bc: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f81b8) {
            ctx->pc = 0x4F82F8u;
            goto label_4f82f8;
        }
    }
    ctx->pc = 0x4F81C0u;
    // 0x4f81c0: 0xc1059c6  jal         func_416718
    ctx->pc = 0x4F81C0u;
    SET_GPR_U32(ctx, 31, 0x4F81C8u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x4F81C0u, 0x4F81C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F81C8u;
label_4f81c8:
    // 0x4f81c8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4f81c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f81cc: 0x1443004a  bne         $v0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x4F81CCu;
    {
        const bool branch_taken_0x4f81cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F81D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F81CCu;
        // 0x4f81d0: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f81cc) {
            ctx->pc = 0x4F82F8u;
            goto label_4f82f8;
        }
    }
    ctx->pc = 0x4F81D4u;
    // 0x4f81d4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4f81d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f81d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4f81d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f81dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f81dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f81e0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F81E0u;
    SET_GPR_U32(ctx, 31, 0x4F81E8u);
    ctx->pc = 0x4F81E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F81E0u;
    // 0x4f81e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F81E0u, 0x4F81E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F81E8u;
label_4f81e8:
    // 0x4f81e8: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x4f81e8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x4f81ec: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4f81ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f81f0: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x4f81f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f81f4: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x4f81f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4f81f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4f81f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f81fc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F81FCu;
    SET_GPR_U32(ctx, 31, 0x4F8204u);
    ctx->pc = 0x4F8200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F81FCu;
    // 0x4f8200: 0x3673ffff  ori         $s3, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F81FCu, 0x4F8204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8204u;
label_4f8204:
    // 0x4f8204: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4f8204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4f8208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f8208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f820c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f820cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f8210: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F8210u;
    SET_GPR_U32(ctx, 31, 0x4F8218u);
    ctx->pc = 0x4F8214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8210u;
    // 0x4f8214: 0x439024  and         $s2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F8210u, 0x4F8218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8218u;
label_4f8218:
    // 0x4f8218: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f8218u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f821c: 0x92e40001  lbu         $a0, 0x1($s7)
    ctx->pc = 0x4f821cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 1)));
label_4f8220:
    // 0x4f8220: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f8220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8224: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F8224u;
    SET_GPR_U32(ctx, 31, 0x4F822Cu);
    ctx->pc = 0x4F8228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8224u;
    // 0x4f8228: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F8224u, 0x4F822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F822Cu;
label_4f822c:
    // 0x4f822c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f822cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8230: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x4f8230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x4f8234: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x4f8234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4f8238: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f8238u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f823c: 0x10640027  beq         $v1, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4F823Cu;
    {
        const bool branch_taken_0x4f823c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4F8240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F823Cu;
        // 0x4f8240: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f823c) {
            ctx->pc = 0x4F82DCu;
            goto label_4f82dc;
        }
    }
    ctx->pc = 0x4F8244u;
    // 0x4f8244: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4f8244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8248: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F8248u;
    SET_GPR_U32(ctx, 31, 0x4F8250u);
    ctx->pc = 0x4F824Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8248u;
    // 0x4f824c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F8248u, 0x4F8250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8250u;
label_4f8250:
    // 0x4f8250: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4f8250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f8254: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F8254u;
    SET_GPR_U32(ctx, 31, 0x4F825Cu);
    ctx->pc = 0x4F8258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8254u;
    // 0x4f8258: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F8254u, 0x4F825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F825Cu;
label_4f825c:
    // 0x4f825c: 0x538024  and         $s0, $v0, $s3
    ctx->pc = 0x4f825cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x4f8260: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x4f8260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x4f8264: 0x2121023  subu        $v0, $s0, $s2
    ctx->pc = 0x4f8264u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x4f8268: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f8268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f826c: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x4f826cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x4f8270: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f8270u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f8274: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F8274u;
    {
        const bool branch_taken_0x4f8274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F8278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8274u;
        // 0x4f8278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8274) {
            ctx->pc = 0x4F829Cu;
            goto label_4f829c;
        }
    }
    ctx->pc = 0x4F827Cu;
    // 0x4f827c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F827Cu;
    SET_GPR_U32(ctx, 31, 0x4F8284u);
    ctx->pc = 0x4F8280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F827Cu;
    // 0x4f8280: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F827Cu, 0x4F8284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8284u;
label_4f8284:
    // 0x4f8284: 0x2422821  addu        $a1, $s2, $v0
    ctx->pc = 0x4f8284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4f8288: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f8288u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f828c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F828Cu;
    SET_GPR_U32(ctx, 31, 0x4F8294u);
    ctx->pc = 0x4F8290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F828Cu;
    // 0x4f8290: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F828Cu, 0x4F8294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8294u;
label_4f8294:
    // 0x4f8294: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4F8294u;
    {
        const bool branch_taken_0x4f8294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8294u;
        // 0x4f8298: 0xc6800000  lwc1        $f0, 0x0($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8294) {
            ctx->pc = 0x4F82B8u;
            goto label_4f82b8;
        }
    }
    ctx->pc = 0x4F829Cu;
label_4f829c:
    // 0x4f829c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F829Cu;
    SET_GPR_U32(ctx, 31, 0x4F82A4u);
    ctx->pc = 0x4F82A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F829Cu;
    // 0x4f82a0: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F829Cu, 0x4F82A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F82A4u;
label_4f82a4:
    // 0x4f82a4: 0x2422823  subu        $a1, $s2, $v0
    ctx->pc = 0x4f82a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4f82a8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f82a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f82ac: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F82ACu;
    SET_GPR_U32(ctx, 31, 0x4F82B4u);
    ctx->pc = 0x4F82B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F82ACu;
    // 0x4f82b0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F82ACu, 0x4F82B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F82B4u;
label_4f82b4:
    // 0x4f82b4: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x4f82b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4f82b8:
    // 0x4f82b8: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4f82b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f82bc: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x4f82bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f82c0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4f82c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4f82c4: 0xaeb00014  sw          $s0, 0x14($s5)
    ctx->pc = 0x4f82c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 16));
    // 0x4f82c8: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x4f82c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4f82cc: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x4f82ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f82d0: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x4f82d0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4f82d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4F82D4u;
    {
        const bool branch_taken_0x4f82d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F82D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F82D4u;
        // 0x4f82d8: 0xe7a20024  swc1        $f2, 0x24($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f82d4) {
            ctx->pc = 0x4F8300u;
            goto label_4f8300;
        }
    }
    ctx->pc = 0x4F82DCu;
label_4f82dc:
    // 0x4f82dc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4f82dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4f82e0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x4f82e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4f82e4: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x4f82e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4f82e8: 0x5460ffcd  bnel        $v1, $zero, . + 4 + (-0x33 << 2)
    ctx->pc = 0x4F82E8u;
    {
        const bool branch_taken_0x4f82e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f82e8) {
            ctx->pc = 0x4F82ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F82E8u;
            // 0x4f82ec: 0x92e40001  lbu         $a0, 0x1($s7) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F8220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f8220;
        }
    }
    ctx->pc = 0x4F82F0u;
    // 0x4f82f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4F82F0u;
    {
        const bool branch_taken_0x4f82f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F82F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F82F0u;
        // 0x4f82f4: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f82f0) {
            ctx->pc = 0x4F8304u;
            goto label_4f8304;
        }
    }
    ctx->pc = 0x4F82F8u;
label_4f82f8:
    // 0x4f82f8: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x4f82f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f82fc: 0xaea20014  sw          $v0, 0x14($s5)
    ctx->pc = 0x4f82fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 2));
label_4f8300:
    // 0x4f8300: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x4f8300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_4f8304:
    // 0x4f8304: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4f8304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8308: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F8308u;
    SET_GPR_U32(ctx, 31, 0x4F8310u);
    ctx->pc = 0x4F830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8308u;
    // 0x4f830c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F8308u, 0x4F8310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8310u;
label_4f8310:
    // 0x4f8310: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4f8310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f8314: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F8314u;
    SET_GPR_U32(ctx, 31, 0x4F831Cu);
    ctx->pc = 0x4F8318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8314u;
    // 0x4f8318: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F8314u, 0x4F831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F831Cu;
label_4f831c:
    // 0x4f831c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4f831cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4f8320: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4f8320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8324: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f8324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f8328: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4f8328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4f832c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F832Cu;
    SET_GPR_U32(ctx, 31, 0x4F8334u);
    ctx->pc = 0x4F8330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F832Cu;
    // 0x4f8330: 0xaea20010  sw          $v0, 0x10($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F832Cu, 0x4F8334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8334u;
label_4f8334:
    // 0x4f8334: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x4f8334u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x4f8338: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f8338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f833c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f833cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8340: 0x0  nop
    ctx->pc = 0x4f8340u;
    // NOP
    // 0x4f8344: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4f8344u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8348: 0x0  nop
    ctx->pc = 0x4f8348u;
    // NOP
    // 0x4f834c: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x4F834Cu;
    {
        const bool branch_taken_0x4f834c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f834c) {
            ctx->pc = 0x4F83E8u;
            goto label_4f83e8;
        }
    }
    ctx->pc = 0x4F8354u;
    // 0x4f8354: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4f8354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4f8358: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f835c: 0x0  nop
    ctx->pc = 0x4f835cu;
    // NOP
    // 0x4f8360: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4f8360u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f8364: 0x0  nop
    ctx->pc = 0x4f8364u;
    // NOP
    // 0x4f8368: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4F8368u;
    {
        const bool branch_taken_0x4f8368 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f8368) {
            ctx->pc = 0x4F8394u;
            goto label_4f8394;
        }
    }
    ctx->pc = 0x4F8370u;
    // 0x4f8370: 0x3c013db8  lui         $at, 0x3DB8
    ctx->pc = 0x4f8370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15800 << 16));
    // 0x4f8374: 0x342151eb  ori         $at, $at, 0x51EB
    ctx->pc = 0x4f8374u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20971);
    // 0x4f8378: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f8378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f837c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4f837cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4f8380: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4f8380u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4f8384: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f8384u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f8388: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x4f8388u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x4f838c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4F838Cu;
    {
        const bool branch_taken_0x4f838c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F8390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F838Cu;
        // 0x4f8390: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f838c) {
            ctx->pc = 0x4F83A0u;
            goto label_4f83a0;
        }
    }
    ctx->pc = 0x4F8394u;
label_4f8394:
    // 0x4f8394: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4f8394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4f8398: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f8398u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f839c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f839cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4f83a0:
    // 0x4f83a0: 0x0  nop
    ctx->pc = 0x4f83a0u;
    // NOP
    // 0x4f83a4: 0xe6a0001c  swc1        $f0, 0x1C($s5)
    ctx->pc = 0x4f83a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 28), bits); }
    // 0x4f83a8: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x4f83a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x4f83ac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F83ACu;
    SET_GPR_U32(ctx, 31, 0x4F83B4u);
    ctx->pc = 0x4F83B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F83ACu;
    // 0x4f83b0: 0x8ea50014  lw          $a1, 0x14($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F83ACu, 0x4F83B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F83B4u;
label_4f83b4:
    // 0x4f83b4: 0x3c03006e  lui         $v1, 0x6E
    ctx->pc = 0x4f83b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)110 << 16));
    // 0x4f83b8: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x4f83b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x4f83bc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f83bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f83c0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F83C0u;
    {
        const bool branch_taken_0x4f83c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f83c0) {
            ctx->pc = 0x4F83D4u;
            goto label_4f83d4;
        }
    }
    ctx->pc = 0x4F83C8u;
    // 0x4f83c8: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x4f83c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x4f83cc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4F83CCu;
    {
        const bool branch_taken_0x4f83cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F83D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F83CCu;
        // 0x4f83d0: 0xaea20014  sw          $v0, 0x14($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f83cc) {
            ctx->pc = 0x4F8414u;
            goto label_4f8414;
        }
    }
    ctx->pc = 0x4F83D4u;
label_4f83d4:
    // 0x4f83d4: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4f83d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4f83d8: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4f83d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4f83dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f83dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f83e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4F83E0u;
    {
        const bool branch_taken_0x4f83e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F83E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F83E0u;
        // 0x4f83e4: 0xe6a0001c  swc1        $f0, 0x1C($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f83e0) {
            ctx->pc = 0x4F8414u;
            goto label_4f8414;
        }
    }
    ctx->pc = 0x4F83E8u;
label_4f83e8:
    // 0x4f83e8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f83e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f83ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f83ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f83f0: 0x0  nop
    ctx->pc = 0x4f83f0u;
    // NOP
    // 0x4f83f4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4f83f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f83f8: 0x0  nop
    ctx->pc = 0x4f83f8u;
    // NOP
    // 0x4f83fc: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4F83FCu;
    {
        const bool branch_taken_0x4f83fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f83fc) {
            ctx->pc = 0x4F8400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F83FCu;
            // 0x4f8400: 0xaea0001c  sw          $zero, 0x1C($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F8414u;
            goto label_4f8414;
        }
    }
    ctx->pc = 0x4F8404u;
    // 0x4f8404: 0x0  nop
    ctx->pc = 0x4f8404u;
    // NOP
    // 0x4f8408: 0x0  nop
    ctx->pc = 0x4f8408u;
    // NOP
    // 0x4f840c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x4f840cu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x4f8410: 0xe6a0001c  swc1        $f0, 0x1C($s5)
    ctx->pc = 0x4f8410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 28), bits); }
label_4f8414:
    // 0x4f8414: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4f8414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4f8418: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4f8418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f841c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4f841cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f8420: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4f8420u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f8424: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4f8424u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f8428: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4f8428u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f842c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4f842cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f8430: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4f8430u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f8434: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x4f8434u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f8438: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4f8438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f843c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x4f843cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f8440: 0x3e00008  jr          $ra
    ctx->pc = 0x4F8440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F8444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8440u;
        // 0x4f8444: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F8440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F8448u;
}

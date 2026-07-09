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

// Function: FUN_00433e60
// Address: 0x433e60 - 0x433fa8
void FUN_00433e60_0x433e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00433e60_0x433e60");
#endif

    switch (ctx->pc) {
        case 0x433e78u: goto label_433e78;
        case 0x433e80u: goto label_433e80;
        case 0x433e88u: goto label_433e88;
        case 0x433f40u: goto label_433f40;
        case 0x433f94u: goto label_433f94;
        default: break;
    }

    ctx->pc = 0x433e60u;

    // 0x433e60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x433e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x433e64: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x433e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x433e68: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x433e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x433e6c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x433e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x433e70: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x433E70u;
    SET_GPR_U32(ctx, 31, 0x433E78u);
    ctx->pc = 0x433E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433E70u;
    // 0x433e74: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x433E70u, 0x433E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433E78u;
label_433e78:
    // 0x433e78: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x433E78u;
    SET_GPR_U32(ctx, 31, 0x433E80u);
    ctx->pc = 0x433E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433E78u;
    // 0x433e7c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x433E78u, 0x433E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433E80u;
label_433e80:
    // 0x433e80: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x433E80u;
    SET_GPR_U32(ctx, 31, 0x433E88u);
    ctx->pc = 0x433E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433E80u;
    // 0x433e84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x433E80u, 0x433E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433E88u;
label_433e88:
    // 0x433e88: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x433e88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x433e8c: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x433e8cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x433e90: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x433e90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x433e94: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x433e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x433e98: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x433e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x433e9c: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x433e9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x433ea0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x433ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x433ea4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x433ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x433ea8: 0x92260b30  lbu         $a2, 0xB30($s1)
    ctx->pc = 0x433ea8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x433eac: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x433eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x433eb0: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x433eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x433eb4: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x433eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x433eb8: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x433eb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x433ebc: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x433ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x433ec0: 0x24a50084  addiu       $a1, $a1, 0x84
    ctx->pc = 0x433ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 132));
    // 0x433ec4: 0x9203156b  lbu         $v1, 0x156B($s0)
    ctx->pc = 0x433ec4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x433ec8: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x433ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x433ecc: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x433eccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x433ed0: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x433ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x433ed4: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x433ed4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x433ed8: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x433ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x433edc: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x433edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x433ee0: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x433ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x433ee4: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x433ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x433ee8: 0x14c40007  bne         $a2, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x433EE8u;
    {
        const bool branch_taken_0x433ee8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        ctx->pc = 0x433EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433EE8u;
        // 0x433eec: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x433ee8) {
            ctx->pc = 0x433F08u;
            goto label_433f08;
        }
    }
    ctx->pc = 0x433EF0u;
    // 0x433ef0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x433ef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x433ef4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x433ef4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x433ef8: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x433ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x433efc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x433efcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x433f00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x433F00u;
    {
        const bool branch_taken_0x433f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x433F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433F00u;
        // 0x433f04: 0x46020000  add.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x433f00) {
            ctx->pc = 0x433F10u;
            goto label_433f10;
        }
    }
    ctx->pc = 0x433F08u;
label_433f08:
    // 0x433f08: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x433f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x433f0c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x433f0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_433f10:
    // 0x433f10: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x433f10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x433f14: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x433f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x433f18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x433f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433f1c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x433f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x433f20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x433f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433f24: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x433f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x433f28: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x433f28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x433f2c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x433f2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x433f30: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x433f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x433f34: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x433f34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x433f38: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x433F38u;
    SET_GPR_U32(ctx, 31, 0x433F40u);
    ctx->pc = 0x433F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433F38u;
    // 0x433f3c: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x433F38u, 0x433F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433F40u;
label_433f40:
    // 0x433f40: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x433f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x433f44: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x433f44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x433f48: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x433f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x433f4c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x433f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x433f50: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x433f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x433f54: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x433f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x433f58: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x433f58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433f5c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x433f5cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x433f60: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x433f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x433f64: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x433f64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x433f68: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x433f68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x433f6c: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x433f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x433f70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x433f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433f74: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x433f74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x433f78: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x433f78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x433f7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x433f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433f80: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x433f80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x433f84: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x433f84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x433f88: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x433f88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x433f8c: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x433F8Cu;
    SET_GPR_U32(ctx, 31, 0x433F94u);
    ctx->pc = 0x433F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433F8Cu;
    // 0x433f90: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x433F8Cu, 0x433F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433F94u;
label_433f94:
    // 0x433f94: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x433f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x433f98: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x433f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x433f9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x433f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x433fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x433FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x433FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433FA0u;
        // 0x433fa4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x433FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x433FA8u;
}

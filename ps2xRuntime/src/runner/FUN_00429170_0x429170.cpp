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

// Function: FUN_00429170
// Address: 0x429170 - 0x4293e8
void FUN_00429170_0x429170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00429170_0x429170");
#endif

    switch (ctx->pc) {
        case 0x4291b4u: goto label_4291b4;
        case 0x4291f8u: goto label_4291f8;
        case 0x429200u: goto label_429200;
        case 0x42920cu: goto label_42920c;
        case 0x429218u: goto label_429218;
        case 0x429248u: goto label_429248;
        case 0x429278u: goto label_429278;
        case 0x4292a8u: goto label_4292a8;
        case 0x4292d8u: goto label_4292d8;
        case 0x429338u: goto label_429338;
        case 0x429378u: goto label_429378;
        case 0x429380u: goto label_429380;
        case 0x429390u: goto label_429390;
        case 0x429398u: goto label_429398;
        default: break;
    }

    ctx->pc = 0x429170u;

    // 0x429170: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x429170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x429174: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x429174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x429178: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x429178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x42917c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x42917cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429180: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x429180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x429184: 0x24120028  addiu       $s2, $zero, 0x28
    ctx->pc = 0x429184u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x429188: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x429188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x42918c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x42918cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x429190: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x429190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x429194: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x429194u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429198: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x429198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x42919c: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x42919cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x4291a0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4291a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4291a4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4291a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4291a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4291a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4291ac: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4291ACu;
    SET_GPR_U32(ctx, 31, 0x4291B4u);
    ctx->pc = 0x4291B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4291ACu;
    // 0x4291b0: 0x3c1e0094  lui         $fp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4291ACu, 0x4291B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4291B4u;
label_4291b4:
    // 0x4291b4: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x4291b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x4291b8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4291b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4291bc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4291bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4291c0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4291c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4291c4: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x4291c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x4291c8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4291c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4291cc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4291ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4291d0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4291d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4291d4: 0x2494a0c4  addiu       $s4, $a0, -0x5F3C
    ctx->pc = 0x4291d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942916));
    // 0x4291d8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4291d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4291dc: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x4291dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4291e0: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4291e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4291e4: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4291e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4291e8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4291e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4291ec: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4291ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4291f0: 0x2e0a82d  daddu       $s5, $s7, $zero
    ctx->pc = 0x4291f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4291f4: 0x0  nop
    ctx->pc = 0x4291f4u;
    // NOP
label_4291f8:
    // 0x4291f8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4291F8u;
    SET_GPR_U32(ctx, 31, 0x429200u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4291F8u, 0x429200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429200u;
label_429200:
    // 0x429200: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x429200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429204: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x429204u;
    SET_GPR_U32(ctx, 31, 0x42920Cu);
    ctx->pc = 0x429208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429204u;
    // 0x429208: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x429204u, 0x42920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42920Cu;
label_42920c:
    // 0x42920c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42920cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429210: 0xc1059ca  jal         func_416728
    ctx->pc = 0x429210u;
    SET_GPR_U32(ctx, 31, 0x429218u);
    ctx->pc = 0x429214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429210u;
    // 0x429214: 0x92130b30  lbu         $s3, 0xB30($s0) (Delay Slot)
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x429210u, 0x429218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429218u;
label_429218:
    // 0x429218: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x429218u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42921c: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x42921cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x429220: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x429220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x429224: 0x9062000e  lbu         $v0, 0xE($v1)
    ctx->pc = 0x429224u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x429228: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x429228u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42922c: 0x0  nop
    ctx->pc = 0x42922cu;
    // NOP
    // 0x429230: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x429230u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x429234: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x429234u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x429238: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x429238u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42923c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42923cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x429240: 0xc1059ca  jal         func_416728
    ctx->pc = 0x429240u;
    SET_GPR_U32(ctx, 31, 0x429248u);
    ctx->pc = 0x429244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429240u;
    // 0x429244: 0xa6020b9e  sh          $v0, 0xB9E($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x429240u, 0x429248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429248u;
label_429248:
    // 0x429248: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x429248u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42924c: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x42924cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x429250: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x429250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x429254: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x429254u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x429258: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x429258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42925c: 0x0  nop
    ctx->pc = 0x42925cu;
    // NOP
    // 0x429260: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x429260u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x429264: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x429264u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x429268: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x429268u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42926c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42926cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x429270: 0xc1059ca  jal         func_416728
    ctx->pc = 0x429270u;
    SET_GPR_U32(ctx, 31, 0x429278u);
    ctx->pc = 0x429274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429270u;
    // 0x429274: 0xa6020b9a  sh          $v0, 0xB9A($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x429270u, 0x429278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429278u;
label_429278:
    // 0x429278: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x429278u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42927c: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x42927cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x429280: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x429280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x429284: 0x9062000f  lbu         $v0, 0xF($v1)
    ctx->pc = 0x429284u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 15)));
    // 0x429288: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x429288u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42928c: 0x0  nop
    ctx->pc = 0x42928cu;
    // NOP
    // 0x429290: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x429290u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x429294: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x429294u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x429298: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x429298u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42929c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42929cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4292a0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x4292A0u;
    SET_GPR_U32(ctx, 31, 0x4292A8u);
    ctx->pc = 0x4292A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4292A0u;
    // 0x4292a4: 0xa6020ba0  sh          $v0, 0xBA0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4292A0u, 0x4292A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4292A8u;
label_4292a8:
    // 0x4292a8: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x4292a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4292ac: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4292acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4292b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4292b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4292b4: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x4292b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x4292b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4292b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4292bc: 0x0  nop
    ctx->pc = 0x4292bcu;
    // NOP
    // 0x4292c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4292c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4292c4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4292c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4292c8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4292c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4292cc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4292ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4292d0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x4292D0u;
    SET_GPR_U32(ctx, 31, 0x4292D8u);
    ctx->pc = 0x4292D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4292D0u;
    // 0x4292d4: 0xa6020b9c  sh          $v0, 0xB9C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4292D0u, 0x4292D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4292D8u;
label_4292d8:
    // 0x4292d8: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x4292d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4292dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4292dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4292e0: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4292e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4292e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4292e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4292e8: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x4292e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x4292ec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4292ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4292f0: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x4292f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x4292f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4292f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4292f8: 0x0  nop
    ctx->pc = 0x4292f8u;
    // NOP
    // 0x4292fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4292fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x429300: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x429300u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x429304: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x429304u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x429308: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x429308u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42930c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x42930Cu;
    {
        const bool branch_taken_0x42930c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x429310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42930Cu;
        // 0x429310: 0xa6020b98  sh          $v0, 0xB98($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42930c) {
            ctx->pc = 0x42931Cu;
            goto label_42931c;
        }
    }
    ctx->pc = 0x429314u;
    // 0x429314: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x429314u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x429318: 0xe60001b0  swc1        $f0, 0x1B0($s0)
    ctx->pc = 0x429318u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
label_42931c:
    // 0x42931c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x42931cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x429320: 0x12620007  beq         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x429320u;
    {
        const bool branch_taken_0x429320 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x429324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429320u;
        // 0x429324: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429320) {
            ctx->pc = 0x429340u;
            goto label_429340;
        }
    }
    ctx->pc = 0x429328u;
    // 0x429328: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x429328u;
    {
        const bool branch_taken_0x429328 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x42932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429328u;
        // 0x42932c: 0x27c23af8  addiu       $v0, $fp, 0x3AF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 15096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429328) {
            ctx->pc = 0x429350u;
            goto label_429350;
        }
    }
    ctx->pc = 0x429330u;
    // 0x429330: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x429330u;
    SET_GPR_U32(ctx, 31, 0x429338u);
    ctx->pc = 0x429334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429330u;
    // 0x429334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x429330u, 0x429338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429338u;
label_429338:
    // 0x429338: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x429338u;
    {
        const bool branch_taken_0x429338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42933Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429338u;
        // 0x42933c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429338) {
            ctx->pc = 0x429358u;
            goto label_429358;
        }
    }
    ctx->pc = 0x429340u;
label_429340:
    // 0x429340: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x429340u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x429344: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x429344u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x429348: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x429348u;
    {
        const bool branch_taken_0x429348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429348u;
        // 0x42934c: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429348) {
            ctx->pc = 0x429354u;
            goto label_429354;
        }
    }
    ctx->pc = 0x429350u;
label_429350:
    // 0x429350: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x429350u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_429354:
    // 0x429354: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x429354u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_429358:
    // 0x429358: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x429358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42935c: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x42935Cu;
    {
        const bool branch_taken_0x42935c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x429360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42935Cu;
        // 0x429360: 0x26c2ffff  addiu       $v0, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42935c) {
            ctx->pc = 0x4291F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4291f8;
        }
    }
    ctx->pc = 0x429364u;
    // 0x429364: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x429364u;
    {
        const bool branch_taken_0x429364 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x429368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429364u;
        // 0x429368: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429364) {
            ctx->pc = 0x4293A0u;
            goto label_4293a0;
        }
    }
    ctx->pc = 0x42936Cu;
    // 0x42936c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42936cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429370: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x429370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429374: 0x0  nop
    ctx->pc = 0x429374u;
    // NOP
label_429378:
    // 0x429378: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x429378u;
    SET_GPR_U32(ctx, 31, 0x429380u);
    ctx->pc = 0x42937Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429378u;
    // 0x42937c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x429378u, 0x429380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429380u;
label_429380:
    // 0x429380: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x429380u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x429384: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x429384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429388: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x429388u;
    SET_GPR_U32(ctx, 31, 0x429390u);
    ctx->pc = 0x42938Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429388u;
    // 0x42938c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x429388u, 0x429390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429390u;
label_429390:
    // 0x429390: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x429390u;
    SET_GPR_U32(ctx, 31, 0x429398u);
    ctx->pc = 0x429394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429390u;
    // 0x429394: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x429390u, 0x429398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429398u;
label_429398:
    // 0x429398: 0x1620fff7  bnez        $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x429398u;
    {
        const bool branch_taken_0x429398 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x429398) {
            ctx->pc = 0x429378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_429378;
        }
    }
    ctx->pc = 0x4293A0u;
label_4293a0:
    // 0x4293a0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x4293a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4293a4: 0x27c43af8  addiu       $a0, $fp, 0x3AF8
    ctx->pc = 0x4293a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 15096));
    // 0x4293a8: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x4293a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4293ac: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4293acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4293b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4293b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4293b4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4293b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4293b8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4293b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4293bc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4293bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4293c0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4293c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4293c4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4293c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4293c8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4293c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4293cc: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4293ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4293d0: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x4293d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4293d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4293d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4293d8: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x4293d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4293dc: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x4293dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x4293e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4293E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4293E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4293E0u;
        // 0x4293e4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4293E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4293E8u;
}

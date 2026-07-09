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

// Function: sub_0042AC48
// Address: 0x42ac48 - 0x42aec8
void sub_0042AC48_0x42ac48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042AC48_0x42ac48");
#endif

    switch (ctx->pc) {
        case 0x42ac88u: goto label_42ac88;
        case 0x42acc8u: goto label_42acc8;
        case 0x42acd0u: goto label_42acd0;
        case 0x42acdcu: goto label_42acdc;
        case 0x42acf8u: goto label_42acf8;
        case 0x42ad28u: goto label_42ad28;
        case 0x42ad58u: goto label_42ad58;
        case 0x42ad88u: goto label_42ad88;
        case 0x42adb8u: goto label_42adb8;
        case 0x42ade8u: goto label_42ade8;
        case 0x42adf8u: goto label_42adf8;
        case 0x42ae38u: goto label_42ae38;
        case 0x42ae58u: goto label_42ae58;
        case 0x42ae60u: goto label_42ae60;
        case 0x42ae70u: goto label_42ae70;
        case 0x42ae78u: goto label_42ae78;
        default: break;
    }

    ctx->pc = 0x42ac48u;

    // 0x42ac48: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x42ac48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x42ac4c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x42ac4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x42ac50: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x42ac50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x42ac54: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x42ac54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ac58: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x42ac58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x42ac5c: 0x24120028  addiu       $s2, $zero, 0x28
    ctx->pc = 0x42ac5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x42ac60: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x42ac60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x42ac64: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x42ac64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x42ac68: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x42ac68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x42ac6c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x42ac6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ac70: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x42ac70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x42ac74: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x42ac74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x42ac78: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x42ac78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x42ac7c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x42ac7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x42ac80: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x42AC80u;
    SET_GPR_U32(ctx, 31, 0x42AC88u);
    ctx->pc = 0x42AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AC80u;
    // 0x42ac84: 0x3c170094  lui         $s7, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x42AC80u, 0x42AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AC88u;
label_42ac88:
    // 0x42ac88: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x42ac88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x42ac8c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x42ac8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x42ac90: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42ac90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42ac94: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x42ac94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x42ac98: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x42ac98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x42ac9c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x42ac9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x42aca0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x42aca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x42aca4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x42aca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x42aca8: 0x2493a17c  addiu       $s3, $a0, -0x5E84
    ctx->pc = 0x42aca8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943100));
    // 0x42acac: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x42acacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x42acb0: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x42acb0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x42acb4: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x42acb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x42acb8: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x42acb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x42acbc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x42acbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42acc0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x42acc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42acc4: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x42acc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_42acc8:
    // 0x42acc8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42ACC8u;
    SET_GPR_U32(ctx, 31, 0x42ACD0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42ACC8u, 0x42ACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ACD0u;
label_42acd0:
    // 0x42acd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42acd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42acd4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42ACD4u;
    SET_GPR_U32(ctx, 31, 0x42ACDCu);
    ctx->pc = 0x42ACD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ACD4u;
    // 0x42acd8: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42ACD4u, 0x42ACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ACDCu;
label_42acdc:
    // 0x42acdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42acdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ace0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x42ace0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x42ace4: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x42ace4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x42ace8: 0x14430051  bne         $v0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x42ACE8u;
    {
        const bool branch_taken_0x42ace8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x42ace8) {
            ctx->pc = 0x42AE30u;
            goto label_42ae30;
        }
    }
    ctx->pc = 0x42ACF0u;
    // 0x42acf0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42ACF0u;
    SET_GPR_U32(ctx, 31, 0x42ACF8u);
    ctx->pc = 0x42ACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ACF0u;
    // 0x42acf4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42ACF0u, 0x42ACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ACF8u;
label_42acf8:
    // 0x42acf8: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x42acf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42acfc: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x42acfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x42ad00: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x42ad00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42ad04: 0x9062000e  lbu         $v0, 0xE($v1)
    ctx->pc = 0x42ad04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x42ad08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42ad08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42ad0c: 0x0  nop
    ctx->pc = 0x42ad0cu;
    // NOP
    // 0x42ad10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42ad10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42ad14: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x42ad14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x42ad18: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42ad18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42ad1c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42ad1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42ad20: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42AD20u;
    SET_GPR_U32(ctx, 31, 0x42AD28u);
    ctx->pc = 0x42AD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AD20u;
    // 0x42ad24: 0xa6020b9e  sh          $v0, 0xB9E($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42AD20u, 0x42AD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AD28u;
label_42ad28:
    // 0x42ad28: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x42ad28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42ad2c: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x42ad2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x42ad30: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x42ad30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42ad34: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x42ad34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x42ad38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42ad38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42ad3c: 0x0  nop
    ctx->pc = 0x42ad3cu;
    // NOP
    // 0x42ad40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42ad40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42ad44: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x42ad44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x42ad48: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42ad48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42ad4c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42ad4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42ad50: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42AD50u;
    SET_GPR_U32(ctx, 31, 0x42AD58u);
    ctx->pc = 0x42AD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AD50u;
    // 0x42ad54: 0xa6020b9a  sh          $v0, 0xB9A($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42AD50u, 0x42AD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AD58u;
label_42ad58:
    // 0x42ad58: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x42ad58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42ad5c: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x42ad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x42ad60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x42ad60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42ad64: 0x9062000f  lbu         $v0, 0xF($v1)
    ctx->pc = 0x42ad64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 15)));
    // 0x42ad68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42ad68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42ad6c: 0x0  nop
    ctx->pc = 0x42ad6cu;
    // NOP
    // 0x42ad70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42ad70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42ad74: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x42ad74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x42ad78: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42ad78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42ad7c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42ad7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42ad80: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42AD80u;
    SET_GPR_U32(ctx, 31, 0x42AD88u);
    ctx->pc = 0x42AD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AD80u;
    // 0x42ad84: 0xa6020ba0  sh          $v0, 0xBA0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42AD80u, 0x42AD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AD88u;
label_42ad88:
    // 0x42ad88: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x42ad88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42ad8c: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x42ad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x42ad90: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x42ad90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42ad94: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x42ad94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x42ad98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42ad98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42ad9c: 0x0  nop
    ctx->pc = 0x42ad9cu;
    // NOP
    // 0x42ada0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42ada0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42ada4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x42ada4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x42ada8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42ada8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42adac: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42adacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42adb0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42ADB0u;
    SET_GPR_U32(ctx, 31, 0x42ADB8u);
    ctx->pc = 0x42ADB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ADB0u;
    // 0x42adb4: 0xa6020b9c  sh          $v0, 0xB9C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42ADB0u, 0x42ADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ADB8u;
label_42adb8:
    // 0x42adb8: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x42adb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42adbc: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x42adbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x42adc0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x42adc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42adc4: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x42adc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x42adc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42adc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42adcc: 0x0  nop
    ctx->pc = 0x42adccu;
    // NOP
    // 0x42add0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42add0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42add4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x42add4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x42add8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42add8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42addc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42addcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42ade0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42ADE0u;
    SET_GPR_U32(ctx, 31, 0x42ADE8u);
    ctx->pc = 0x42ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ADE0u;
    // 0x42ade4: 0xa6020b98  sh          $v0, 0xB98($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42ADE0u, 0x42ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ADE8u;
label_42ade8:
    // 0x42ade8: 0x26e33bc8  addiu       $v1, $s7, 0x3BC8
    ctx->pc = 0x42ade8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 15304));
    // 0x42adec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42adecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42adf0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42ADF0u;
    SET_GPR_U32(ctx, 31, 0x42ADF8u);
    ctx->pc = 0x42ADF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ADF0u;
    // 0x42adf4: 0x9465009c  lhu         $a1, 0x9C($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42ADF0u, 0x42ADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ADF8u;
label_42adf8:
    // 0x42adf8: 0x684301b7  ldl         $v1, 0x1B7($v0)
    ctx->pc = 0x42adf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x42adfc: 0x6c4301b0  ldr         $v1, 0x1B0($v0)
    ctx->pc = 0x42adfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x42ae00: 0x8c4401b8  lw          $a0, 0x1B8($v0)
    ctx->pc = 0x42ae00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 440)));
    // 0x42ae04: 0xb20301b7  sdl         $v1, 0x1B7($s0)
    ctx->pc = 0x42ae04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42ae08: 0xb60301b0  sdr         $v1, 0x1B0($s0)
    ctx->pc = 0x42ae08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42ae0c: 0xae0401b8  sw          $a0, 0x1B8($s0)
    ctx->pc = 0x42ae0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 4));
    // 0x42ae10: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x42ae10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x42ae14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42ae14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42ae18: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x42ae18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42ae1c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x42ae1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x42ae20: 0xe60001b4  swc1        $f0, 0x1B4($s0)
    ctx->pc = 0x42ae20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
    // 0x42ae24: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x42ae24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
    // 0x42ae28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x42AE28u;
    {
        const bool branch_taken_0x42ae28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42AE28u;
        // 0x42ae2c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ae28) {
            ctx->pc = 0x42AE38u;
            goto label_42ae38;
        }
    }
    ctx->pc = 0x42AE30u;
label_42ae30:
    // 0x42ae30: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x42AE30u;
    SET_GPR_U32(ctx, 31, 0x42AE38u);
    ctx->pc = 0x42AE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AE30u;
    // 0x42ae34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x42AE30u, 0x42AE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AE38u;
label_42ae38:
    // 0x42ae38: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x42ae38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x42ae3c: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x42ae3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42ae40: 0x1440ffa1  bnez        $v0, . + 4 + (-0x5F << 2)
    ctx->pc = 0x42AE40u;
    {
        const bool branch_taken_0x42ae40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42AE40u;
        // 0x42ae44: 0x26a2ffff  addiu       $v0, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ae40) {
            ctx->pc = 0x42ACC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42acc8;
        }
    }
    ctx->pc = 0x42AE48u;
    // 0x42ae48: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x42AE48u;
    {
        const bool branch_taken_0x42ae48 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x42AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42AE48u;
        // 0x42ae4c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ae48) {
            ctx->pc = 0x42AE80u;
            goto label_42ae80;
        }
    }
    ctx->pc = 0x42AE50u;
    // 0x42ae50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42ae50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ae54: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x42ae54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_42ae58:
    // 0x42ae58: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42AE58u;
    SET_GPR_U32(ctx, 31, 0x42AE60u);
    ctx->pc = 0x42AE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AE58u;
    // 0x42ae5c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42AE58u, 0x42AE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AE60u;
label_42ae60:
    // 0x42ae60: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x42ae60u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42ae64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42ae64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ae68: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42AE68u;
    SET_GPR_U32(ctx, 31, 0x42AE70u);
    ctx->pc = 0x42AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AE68u;
    // 0x42ae6c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42AE68u, 0x42AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AE70u;
label_42ae70:
    // 0x42ae70: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x42AE70u;
    SET_GPR_U32(ctx, 31, 0x42AE78u);
    ctx->pc = 0x42AE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AE70u;
    // 0x42ae74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x42AE70u, 0x42AE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AE78u;
label_42ae78:
    // 0x42ae78: 0x1620fff7  bnez        $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x42AE78u;
    {
        const bool branch_taken_0x42ae78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x42ae78) {
            ctx->pc = 0x42AE58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42ae58;
        }
    }
    ctx->pc = 0x42AE80u;
label_42ae80:
    // 0x42ae80: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x42ae80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x42ae84: 0x26e43bc8  addiu       $a0, $s7, 0x3BC8
    ctx->pc = 0x42ae84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 15304));
    // 0x42ae88: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x42ae88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x42ae8c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x42ae8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x42ae90: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x42ae90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42ae94: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x42ae94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x42ae98: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x42ae98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x42ae9c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x42ae9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42aea0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x42aea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42aea4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x42aea4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42aea8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x42aea8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42aeac: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x42aeacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42aeb0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x42aeb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42aeb4: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x42aeb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42aeb8: 0xac8300a0  sw          $v1, 0xA0($a0)
    ctx->pc = 0x42aeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 3));
    // 0x42aebc: 0x3e00008  jr          $ra
    ctx->pc = 0x42AEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42AEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42AEBCu;
        // 0x42aec0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42AEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42AEC4u;
    // 0x42aec4: 0x0  nop
    ctx->pc = 0x42aec4u;
    // NOP
}

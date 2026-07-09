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

// Function: FUN_00428f48
// Address: 0x428f48 - 0x429170
void FUN_00428f48_0x428f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00428f48_0x428f48");
#endif

    switch (ctx->pc) {
        case 0x428f98u: goto label_428f98;
        case 0x428fa0u: goto label_428fa0;
        case 0x428facu: goto label_428fac;
        case 0x428fb8u: goto label_428fb8;
        case 0x428fe8u: goto label_428fe8;
        case 0x429018u: goto label_429018;
        case 0x429048u: goto label_429048;
        case 0x429078u: goto label_429078;
        case 0x4290bcu: goto label_4290bc;
        case 0x429108u: goto label_429108;
        case 0x429124u: goto label_429124;
        case 0x429130u: goto label_429130;
        case 0x429138u: goto label_429138;
        default: break;
    }

    ctx->pc = 0x428f48u;

    // 0x428f48: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x428f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x428f4c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x428f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x428f50: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x428f50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x428f54: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x428f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x428f58: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x428f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x428f5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x428f5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428f60: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x428f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x428f64: 0x24130028  addiu       $s3, $zero, 0x28
    ctx->pc = 0x428f64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x428f68: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x428f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x428f6c: 0x2454a0c4  addiu       $s4, $v0, -0x5F3C
    ctx->pc = 0x428f6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942916));
    // 0x428f70: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x428f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x428f74: 0x3a0a82d  daddu       $s5, $sp, $zero
    ctx->pc = 0x428f74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428f78: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x428f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x428f7c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x428f7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428f80: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x428f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x428f84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x428f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x428f88: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x428f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x428f8c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x428f8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x428f90: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x428f90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x428f94: 0x0  nop
    ctx->pc = 0x428f94u;
    // NOP
label_428f98:
    // 0x428f98: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428F98u;
    SET_GPR_U32(ctx, 31, 0x428FA0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428F98u, 0x428FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428FA0u;
label_428fa0:
    // 0x428fa0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x428fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428fa4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x428FA4u;
    SET_GPR_U32(ctx, 31, 0x428FACu);
    ctx->pc = 0x428FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428FA4u;
    // 0x428fa8: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x428FA4u, 0x428FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428FACu;
label_428fac:
    // 0x428fac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x428facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428fb0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x428FB0u;
    SET_GPR_U32(ctx, 31, 0x428FB8u);
    ctx->pc = 0x428FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428FB0u;
    // 0x428fb4: 0x92120b30  lbu         $s2, 0xB30($s0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x428FB0u, 0x428FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428FB8u;
label_428fb8:
    // 0x428fb8: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x428fb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x428fbc: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x428fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x428fc0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x428fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x428fc4: 0x9062000e  lbu         $v0, 0xE($v1)
    ctx->pc = 0x428fc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x428fc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x428fc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x428fcc: 0x0  nop
    ctx->pc = 0x428fccu;
    // NOP
    // 0x428fd0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x428fd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x428fd4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x428fd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x428fd8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x428fd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x428fdc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x428fdcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x428fe0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x428FE0u;
    SET_GPR_U32(ctx, 31, 0x428FE8u);
    ctx->pc = 0x428FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428FE0u;
    // 0x428fe4: 0xa6020b9e  sh          $v0, 0xB9E($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x428FE0u, 0x428FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428FE8u;
label_428fe8:
    // 0x428fe8: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x428fe8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x428fec: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x428fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x428ff0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x428ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x428ff4: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x428ff4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x428ff8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x428ff8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x428ffc: 0x0  nop
    ctx->pc = 0x428ffcu;
    // NOP
    // 0x429000: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x429000u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x429004: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x429004u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x429008: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x429008u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42900c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42900cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x429010: 0xc1059ca  jal         func_416728
    ctx->pc = 0x429010u;
    SET_GPR_U32(ctx, 31, 0x429018u);
    ctx->pc = 0x429014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429010u;
    // 0x429014: 0xa6020b9a  sh          $v0, 0xB9A($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x429010u, 0x429018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429018u;
label_429018:
    // 0x429018: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x429018u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42901c: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x42901cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x429020: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x429020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x429024: 0x9062000f  lbu         $v0, 0xF($v1)
    ctx->pc = 0x429024u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 15)));
    // 0x429028: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x429028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42902c: 0x0  nop
    ctx->pc = 0x42902cu;
    // NOP
    // 0x429030: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x429030u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x429034: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x429034u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x429038: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x429038u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42903c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42903cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x429040: 0xc1059ca  jal         func_416728
    ctx->pc = 0x429040u;
    SET_GPR_U32(ctx, 31, 0x429048u);
    ctx->pc = 0x429044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429040u;
    // 0x429044: 0xa6020ba0  sh          $v0, 0xBA0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x429040u, 0x429048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429048u;
label_429048:
    // 0x429048: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x429048u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42904c: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x42904cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x429050: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x429050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x429054: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x429054u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x429058: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x429058u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42905c: 0x0  nop
    ctx->pc = 0x42905cu;
    // NOP
    // 0x429060: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x429060u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x429064: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x429064u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x429068: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x429068u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42906c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42906cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x429070: 0xc1059ca  jal         func_416728
    ctx->pc = 0x429070u;
    SET_GPR_U32(ctx, 31, 0x429078u);
    ctx->pc = 0x429074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429070u;
    // 0x429074: 0xa6020b9c  sh          $v0, 0xB9C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x429070u, 0x429078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429078u;
label_429078:
    // 0x429078: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x429078u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42907c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x42907cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x429080: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x429080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x429084: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x429084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x429088: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x429088u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x42908c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42908cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x429090: 0x0  nop
    ctx->pc = 0x429090u;
    // NOP
    // 0x429094: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x429094u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x429098: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x429098u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x42909c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42909cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4290a0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4290a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4290a4: 0x12440007  beq         $s2, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4290A4u;
    {
        const bool branch_taken_0x4290a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x4290A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4290A4u;
        // 0x4290a8: 0xa6020b98  sh          $v0, 0xB98($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4290a4) {
            ctx->pc = 0x4290C4u;
            goto label_4290c4;
        }
    }
    ctx->pc = 0x4290ACu;
    // 0x4290ac: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x4290ACu;
    {
        const bool branch_taken_0x4290ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4290B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4290ACu;
        // 0x4290b0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4290ac) {
            ctx->pc = 0x4290D4u;
            goto label_4290d4;
        }
    }
    ctx->pc = 0x4290B4u;
    // 0x4290b4: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x4290B4u;
    SET_GPR_U32(ctx, 31, 0x4290BCu);
    ctx->pc = 0x4290B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4290B4u;
    // 0x4290b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x4290B4u, 0x4290BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4290BCu;
label_4290bc:
    // 0x4290bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4290BCu;
    {
        const bool branch_taken_0x4290bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4290C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4290BCu;
        // 0x4290c0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4290bc) {
            ctx->pc = 0x4290DCu;
            goto label_4290dc;
        }
    }
    ctx->pc = 0x4290C4u;
label_4290c4:
    // 0x4290c4: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x4290c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x4290c8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x4290c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x4290cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4290CCu;
    {
        const bool branch_taken_0x4290cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4290D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4290CCu;
        // 0x4290d0: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4290cc) {
            ctx->pc = 0x4290D8u;
            goto label_4290d8;
        }
    }
    ctx->pc = 0x4290D4u;
label_4290d4:
    // 0x4290d4: 0xac513af8  sw          $s1, 0x3AF8($v0)
    ctx->pc = 0x4290d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 15096), GPR_U32(ctx, 17));
label_4290d8:
    // 0x4290d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4290d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4290dc:
    // 0x4290dc: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x4290dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4290e0: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x4290E0u;
    {
        const bool branch_taken_0x4290e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4290e0) {
            ctx->pc = 0x428F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_428f98;
        }
    }
    ctx->pc = 0x4290E8u;
    // 0x4290e8: 0x26d1ffff  addiu       $s1, $s6, -0x1
    ctx->pc = 0x4290e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x4290ec: 0x6200015  bltz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4290ECu;
    {
        const bool branch_taken_0x4290ec = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x4290F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4290ECu;
        // 0x4290f0: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4290ec) {
            ctx->pc = 0x429144u;
            goto label_429144;
        }
    }
    ctx->pc = 0x4290F4u;
    // 0x4290f4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4290f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4290f8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x4290f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4290fc: 0x24533af8  addiu       $s3, $v0, 0x3AF8
    ctx->pc = 0x4290fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x429100: 0x7d8021  addu        $s0, $v1, $sp
    ctx->pc = 0x429100u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x429104: 0x0  nop
    ctx->pc = 0x429104u;
    // NOP
label_429108:
    // 0x429108: 0x16320004  bne         $s1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x429108u;
    {
        const bool branch_taken_0x429108 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x429108) {
            ctx->pc = 0x42911Cu;
            goto label_42911c;
        }
    }
    ctx->pc = 0x429110u;
    // 0x429110: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x429110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x429114: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x429114u;
    {
        const bool branch_taken_0x429114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x429118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429114u;
        // 0x429118: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x429114) {
            ctx->pc = 0x429138u;
            goto label_429138;
        }
    }
    ctx->pc = 0x42911Cu;
label_42911c:
    // 0x42911c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42911Cu;
    SET_GPR_U32(ctx, 31, 0x429124u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42911Cu, 0x429124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429124u;
label_429124:
    // 0x429124: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x429124u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x429128: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x429128u;
    SET_GPR_U32(ctx, 31, 0x429130u);
    ctx->pc = 0x42912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429128u;
    // 0x42912c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x429128u, 0x429130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429130u;
label_429130:
    // 0x429130: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x429130u;
    SET_GPR_U32(ctx, 31, 0x429138u);
    ctx->pc = 0x429134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429130u;
    // 0x429134: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x429130u, 0x429138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429138u;
label_429138:
    // 0x429138: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x429138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x42913c: 0x621fff2  bgez        $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x42913Cu;
    {
        const bool branch_taken_0x42913c = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x429140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42913Cu;
        // 0x429140: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42913c) {
            ctx->pc = 0x429108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_429108;
        }
    }
    ctx->pc = 0x429144u;
label_429144:
    // 0x429144: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x429144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x429148: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x429148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42914c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x42914cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x429150: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x429150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x429154: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x429154u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x429158: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x429158u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42915c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x42915cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x429160: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x429160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x429164: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x429164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x429168: 0x3e00008  jr          $ra
    ctx->pc = 0x429168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42916Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429168u;
        // 0x42916c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x429168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x429170u;
}

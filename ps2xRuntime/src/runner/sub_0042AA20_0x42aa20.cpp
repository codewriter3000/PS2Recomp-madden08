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

// Function: sub_0042AA20
// Address: 0x42aa20 - 0x42ac48
void sub_0042AA20_0x42aa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042AA20_0x42aa20");
#endif

    switch (ctx->pc) {
        case 0x42aa78u: goto label_42aa78;
        case 0x42aa80u: goto label_42aa80;
        case 0x42aa8cu: goto label_42aa8c;
        case 0x42aa98u: goto label_42aa98;
        case 0x42aac8u: goto label_42aac8;
        case 0x42aaf8u: goto label_42aaf8;
        case 0x42ab28u: goto label_42ab28;
        case 0x42ab58u: goto label_42ab58;
        case 0x42ab9cu: goto label_42ab9c;
        case 0x42abd8u: goto label_42abd8;
        case 0x42abe0u: goto label_42abe0;
        case 0x42abf0u: goto label_42abf0;
        case 0x42abf8u: goto label_42abf8;
        default: break;
    }

    ctx->pc = 0x42aa20u;

    // 0x42aa20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x42aa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x42aa24: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x42aa24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x42aa28: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x42aa28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x42aa2c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x42aa2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x42aa30: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x42aa30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x42aa34: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x42aa34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42aa38: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x42aa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x42aa3c: 0x24130028  addiu       $s3, $zero, 0x28
    ctx->pc = 0x42aa3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x42aa40: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x42aa40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x42aa44: 0x2454a17c  addiu       $s4, $v0, -0x5E84
    ctx->pc = 0x42aa44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943100));
    // 0x42aa48: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x42aa48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x42aa4c: 0x3a0a82d  daddu       $s5, $sp, $zero
    ctx->pc = 0x42aa4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42aa50: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x42aa50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x42aa54: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x42aa54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42aa58: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x42aa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x42aa5c: 0x3c170094  lui         $s7, 0x94
    ctx->pc = 0x42aa5cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)148 << 16));
    // 0x42aa60: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x42aa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x42aa64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42aa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42aa68: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x42aa68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x42aa6c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x42aa6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x42aa70: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42aa70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42aa74: 0x0  nop
    ctx->pc = 0x42aa74u;
    // NOP
label_42aa78:
    // 0x42aa78: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42AA78u;
    SET_GPR_U32(ctx, 31, 0x42AA80u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42AA78u, 0x42AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AA80u;
label_42aa80:
    // 0x42aa80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42aa80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42aa84: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42AA84u;
    SET_GPR_U32(ctx, 31, 0x42AA8Cu);
    ctx->pc = 0x42AA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AA84u;
    // 0x42aa88: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42AA84u, 0x42AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AA8Cu;
label_42aa8c:
    // 0x42aa8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42aa8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42aa90: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42AA90u;
    SET_GPR_U32(ctx, 31, 0x42AA98u);
    ctx->pc = 0x42AA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AA90u;
    // 0x42aa94: 0x92120b30  lbu         $s2, 0xB30($s0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42AA90u, 0x42AA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AA98u;
label_42aa98:
    // 0x42aa98: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x42aa98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42aa9c: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x42aa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x42aaa0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x42aaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42aaa4: 0x9062000e  lbu         $v0, 0xE($v1)
    ctx->pc = 0x42aaa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x42aaa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42aaa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42aaac: 0x0  nop
    ctx->pc = 0x42aaacu;
    // NOP
    // 0x42aab0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42aab0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42aab4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x42aab4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x42aab8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42aab8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42aabc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42aabcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42aac0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42AAC0u;
    SET_GPR_U32(ctx, 31, 0x42AAC8u);
    ctx->pc = 0x42AAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AAC0u;
    // 0x42aac4: 0xa6020b9e  sh          $v0, 0xB9E($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42AAC0u, 0x42AAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AAC8u;
label_42aac8:
    // 0x42aac8: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x42aac8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42aacc: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x42aaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x42aad0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x42aad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42aad4: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x42aad4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x42aad8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42aad8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42aadc: 0x0  nop
    ctx->pc = 0x42aadcu;
    // NOP
    // 0x42aae0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42aae0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42aae4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x42aae4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x42aae8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42aae8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42aaec: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42aaecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42aaf0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42AAF0u;
    SET_GPR_U32(ctx, 31, 0x42AAF8u);
    ctx->pc = 0x42AAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AAF0u;
    // 0x42aaf4: 0xa6020b9a  sh          $v0, 0xB9A($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42AAF0u, 0x42AAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AAF8u;
label_42aaf8:
    // 0x42aaf8: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x42aaf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42aafc: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x42aafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x42ab00: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x42ab00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42ab04: 0x9062000f  lbu         $v0, 0xF($v1)
    ctx->pc = 0x42ab04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 15)));
    // 0x42ab08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42ab08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42ab0c: 0x0  nop
    ctx->pc = 0x42ab0cu;
    // NOP
    // 0x42ab10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42ab10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42ab14: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x42ab14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x42ab18: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42ab18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42ab1c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42ab1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42ab20: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42AB20u;
    SET_GPR_U32(ctx, 31, 0x42AB28u);
    ctx->pc = 0x42AB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AB20u;
    // 0x42ab24: 0xa6020ba0  sh          $v0, 0xBA0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42AB20u, 0x42AB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AB28u;
label_42ab28:
    // 0x42ab28: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x42ab28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42ab2c: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x42ab2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x42ab30: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x42ab30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42ab34: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x42ab34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x42ab38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42ab38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42ab3c: 0x0  nop
    ctx->pc = 0x42ab3cu;
    // NOP
    // 0x42ab40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42ab40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42ab44: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x42ab44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x42ab48: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42ab48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42ab4c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42ab4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42ab50: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42AB50u;
    SET_GPR_U32(ctx, 31, 0x42AB58u);
    ctx->pc = 0x42AB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AB50u;
    // 0x42ab54: 0xa6020b9c  sh          $v0, 0xB9C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42AB50u, 0x42AB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AB58u;
label_42ab58:
    // 0x42ab58: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x42ab58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42ab5c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x42ab5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x42ab60: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x42ab60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x42ab64: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x42ab64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42ab68: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x42ab68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x42ab6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42ab6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42ab70: 0x0  nop
    ctx->pc = 0x42ab70u;
    // NOP
    // 0x42ab74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42ab74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42ab78: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x42ab78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x42ab7c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42ab7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42ab80: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42ab80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42ab84: 0x12440007  beq         $s2, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42AB84u;
    {
        const bool branch_taken_0x42ab84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x42AB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42AB84u;
        // 0x42ab88: 0xa6020b98  sh          $v0, 0xB98($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ab84) {
            ctx->pc = 0x42ABA4u;
            goto label_42aba4;
        }
    }
    ctx->pc = 0x42AB8Cu;
    // 0x42ab8c: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x42AB8Cu;
    {
        const bool branch_taken_0x42ab8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x42AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42AB8Cu;
        // 0x42ab90: 0x26e23bc8  addiu       $v0, $s7, 0x3BC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 15304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ab8c) {
            ctx->pc = 0x42ABB4u;
            goto label_42abb4;
        }
    }
    ctx->pc = 0x42AB94u;
    // 0x42ab94: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x42AB94u;
    SET_GPR_U32(ctx, 31, 0x42AB9Cu);
    ctx->pc = 0x42AB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42AB94u;
    // 0x42ab98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x42AB94u, 0x42AB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42AB9Cu;
label_42ab9c:
    // 0x42ab9c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x42AB9Cu;
    {
        const bool branch_taken_0x42ab9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42AB9Cu;
        // 0x42aba0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42ab9c) {
            ctx->pc = 0x42ABBCu;
            goto label_42abbc;
        }
    }
    ctx->pc = 0x42ABA4u;
label_42aba4:
    // 0x42aba4: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x42aba4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x42aba8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x42aba8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x42abac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x42ABACu;
    {
        const bool branch_taken_0x42abac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42ABACu;
        // 0x42abb0: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42abac) {
            ctx->pc = 0x42ABB8u;
            goto label_42abb8;
        }
    }
    ctx->pc = 0x42ABB4u;
label_42abb4:
    // 0x42abb4: 0xac510098  sw          $s1, 0x98($v0)
    ctx->pc = 0x42abb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 152), GPR_U32(ctx, 17));
label_42abb8:
    // 0x42abb8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x42abb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_42abbc:
    // 0x42abbc: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x42abbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42abc0: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x42ABC0u;
    {
        const bool branch_taken_0x42abc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42ABC0u;
        // 0x42abc4: 0x26c2ffff  addiu       $v0, $s6, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42abc0) {
            ctx->pc = 0x42AA78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42aa78;
        }
    }
    ctx->pc = 0x42ABC8u;
    // 0x42abc8: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x42ABC8u;
    {
        const bool branch_taken_0x42abc8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x42ABCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42ABC8u;
        // 0x42abcc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42abc8) {
            ctx->pc = 0x42AC00u;
            goto label_42ac00;
        }
    }
    ctx->pc = 0x42ABD0u;
    // 0x42abd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42abd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42abd4: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x42abd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_42abd8:
    // 0x42abd8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42ABD8u;
    SET_GPR_U32(ctx, 31, 0x42ABE0u);
    ctx->pc = 0x42ABDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ABD8u;
    // 0x42abdc: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42ABD8u, 0x42ABE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ABE0u;
label_42abe0:
    // 0x42abe0: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x42abe0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42abe4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42abe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42abe8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42ABE8u;
    SET_GPR_U32(ctx, 31, 0x42ABF0u);
    ctx->pc = 0x42ABECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ABE8u;
    // 0x42abec: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42ABE8u, 0x42ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ABF0u;
label_42abf0:
    // 0x42abf0: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x42ABF0u;
    SET_GPR_U32(ctx, 31, 0x42ABF8u);
    ctx->pc = 0x42ABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42ABF0u;
    // 0x42abf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x42ABF0u, 0x42ABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42ABF8u;
label_42abf8:
    // 0x42abf8: 0x1620fff7  bnez        $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x42ABF8u;
    {
        const bool branch_taken_0x42abf8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x42abf8) {
            ctx->pc = 0x42ABD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42abd8;
        }
    }
    ctx->pc = 0x42AC00u;
label_42ac00:
    // 0x42ac00: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x42ac00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x42ac04: 0x26e53bc8  addiu       $a1, $s7, 0x3BC8
    ctx->pc = 0x42ac04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 15304));
    // 0x42ac08: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x42ac08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x42ac0c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x42ac0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x42ac10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x42ac10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42ac14: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x42ac14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42ac18: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x42ac18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42ac1c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x42ac1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42ac20: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x42ac20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42ac24: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x42ac24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42ac28: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x42ac28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42ac2c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x42ac2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42ac30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42ac30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42ac34: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x42ac34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42ac38: 0xaca3009c  sw          $v1, 0x9C($a1)
    ctx->pc = 0x42ac38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 156), GPR_U32(ctx, 3));
    // 0x42ac3c: 0x3e00008  jr          $ra
    ctx->pc = 0x42AC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42AC3Cu;
        // 0x42ac40: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42AC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42AC44u;
    // 0x42ac44: 0x0  nop
    ctx->pc = 0x42ac44u;
    // NOP
}

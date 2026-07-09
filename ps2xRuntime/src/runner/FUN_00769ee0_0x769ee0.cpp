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

// Function: FUN_00769ee0
// Address: 0x769ee0 - 0x76a0a0
void FUN_00769ee0_0x769ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00769ee0_0x769ee0");
#endif

    switch (ctx->pc) {
        case 0x769f28u: goto label_769f28;
        case 0x769f30u: goto label_769f30;
        case 0x769f84u: goto label_769f84;
        case 0x769fe0u: goto label_769fe0;
        case 0x769fe8u: goto label_769fe8;
        case 0x769ff0u: goto label_769ff0;
        case 0x769ff8u: goto label_769ff8;
        case 0x76a008u: goto label_76a008;
        case 0x76a01cu: goto label_76a01c;
        case 0x76a074u: goto label_76a074;
        default: break;
    }

    ctx->pc = 0x769ee0u;

    // 0x769ee0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x769ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x769ee4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x769ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x769ee8: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x769ee8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x769eec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x769eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x769ef0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x769ef0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769ef4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x769ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x769ef8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x769ef8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769efc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x769efcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769f00: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x769f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x769f04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x769f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769f08: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x769f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x769f0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x769f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x769f10: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x769f10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x769f14: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x769f14u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x769f18: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x769f18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x769f1c: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x769f1cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x769f20: 0xc1f0064  jal         func_7C0190
    ctx->pc = 0x769F20u;
    SET_GPR_U32(ctx, 31, 0x769F28u);
    ctx->pc = 0x769F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769F20u;
    // 0x769f24: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0190u, 0x769F20u, 0x769F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769F28u;
label_769f28:
    // 0x769f28: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x769F28u;
    SET_GPR_U32(ctx, 31, 0x769F30u);
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x769F28u, 0x769F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769F30u;
label_769f30:
    // 0x769f30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x769f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769f34: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x769f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x769f38: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x769F38u;
    {
        const bool branch_taken_0x769f38 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x769F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769F38u;
        // 0x769f3c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769f38) {
            ctx->pc = 0x769F54u;
            goto label_769f54;
        }
    }
    ctx->pc = 0x769F40u;
    // 0x769f40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x769f40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x769f44: 0x0  nop
    ctx->pc = 0x769f44u;
    // NOP
    // 0x769f48: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x769f48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x769f4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x769F4Cu;
    {
        const bool branch_taken_0x769f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x769f4c) {
            ctx->pc = 0x769F6Cu;
            goto label_769f6c;
        }
    }
    ctx->pc = 0x769F54u;
label_769f54:
    // 0x769f54: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x769f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x769f58: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x769f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x769f5c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x769f5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x769f60: 0x0  nop
    ctx->pc = 0x769f60u;
    // NOP
    // 0x769f64: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x769f64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x769f68: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x769f68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_769f6c:
    // 0x769f6c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x769f6cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x769f70: 0x0  nop
    ctx->pc = 0x769f70u;
    // NOP
    // 0x769f74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x769f74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x769f78: 0x46000d83  div.s       $f22, $f1, $f0
    ctx->pc = 0x769f78u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[22] = ctx->f[1] / ctx->f[0];
    // 0x769f7c: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x769F7Cu;
    SET_GPR_U32(ctx, 31, 0x769F84u);
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x769F7Cu, 0x769F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769F84u;
label_769f84:
    // 0x769f84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x769f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769f88: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x769f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x769f8c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x769F8Cu;
    {
        const bool branch_taken_0x769f8c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x769F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769F8Cu;
        // 0x769f90: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769f8c) {
            ctx->pc = 0x769FA8u;
            goto label_769fa8;
        }
    }
    ctx->pc = 0x769F94u;
    // 0x769f94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x769f94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x769f98: 0x0  nop
    ctx->pc = 0x769f98u;
    // NOP
    // 0x769f9c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x769f9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x769fa0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x769FA0u;
    {
        const bool branch_taken_0x769fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x769fa0) {
            ctx->pc = 0x769FC0u;
            goto label_769fc0;
        }
    }
    ctx->pc = 0x769FA8u;
label_769fa8:
    // 0x769fa8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x769fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x769fac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x769facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x769fb0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x769fb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x769fb4: 0x0  nop
    ctx->pc = 0x769fb4u;
    // NOP
    // 0x769fb8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x769fb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x769fbc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x769fbcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_769fc0:
    // 0x769fc0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x769fc0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x769fc4: 0x0  nop
    ctx->pc = 0x769fc4u;
    // NOP
    // 0x769fc8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x769fc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x769fcc: 0x0  nop
    ctx->pc = 0x769fccu;
    // NOP
    // 0x769fd0: 0x0  nop
    ctx->pc = 0x769fd0u;
    // NOP
    // 0x769fd4: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x769fd4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[21] = ctx->f[1] / ctx->f[0];
    // 0x769fd8: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x769FD8u;
    SET_GPR_U32(ctx, 31, 0x769FE0u);
    ctx->pc = 0x769FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769FD8u;
    // 0x769fdc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x769FD8u, 0x769FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769FE0u;
label_769fe0:
    // 0x769fe0: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x769FE0u;
    SET_GPR_U32(ctx, 31, 0x769FE8u);
    ctx->pc = 0x769FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769FE0u;
    // 0x769fe4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x769FE0u, 0x769FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769FE8u;
label_769fe8:
    // 0x769fe8: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x769FE8u;
    SET_GPR_U32(ctx, 31, 0x769FF0u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x769FE8u, 0x769FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769FF0u;
label_769ff0:
    // 0x769ff0: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x769FF0u;
    SET_GPR_U32(ctx, 31, 0x769FF8u);
    ctx->pc = 0x769FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769FF0u;
    // 0x769ff4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x769FF0u, 0x769FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769FF8u;
label_769ff8:
    // 0x769ff8: 0x1240001c  beqz        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x769FF8u;
    {
        const bool branch_taken_0x769ff8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x769ff8) {
            ctx->pc = 0x76A06Cu;
            goto label_76a06c;
        }
    }
    ctx->pc = 0x76A000u;
    // 0x76a000: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76a000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76a004: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x76a004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_76a008:
    // 0x76a008: 0x112900  sll         $a1, $s1, 4
    ctx->pc = 0x76a008u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x76a00c: 0x2858021  addu        $s0, $s4, $a1
    ctx->pc = 0x76a00cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 5)));
    // 0x76a010: 0x2652821  addu        $a1, $s3, $a1
    ctx->pc = 0x76a010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x76a014: 0xc1fd050  jal         func_7F4140
    ctx->pc = 0x76A014u;
    SET_GPR_U32(ctx, 31, 0x76A01Cu);
    ctx->pc = 0x76A018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A014u;
    // 0x76a018: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4140u, 0x76A014u, 0x76A01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A01Cu;
label_76a01c:
    // 0x76a01c: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x76a01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x76a020: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x76a020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x76a024: 0xc6050000  lwc1        $f5, 0x0($s0)
    ctx->pc = 0x76a024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x76a028: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x76a028u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x76a02c: 0x0  nop
    ctx->pc = 0x76a02cu;
    // NOP
    // 0x76a030: 0x0  nop
    ctx->pc = 0x76a030u;
    // NOP
    // 0x76a034: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x76a034u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[0] = ctx->f[20] / ctx->f[0];
    // 0x76a038: 0xc6040004  lwc1        $f4, 0x4($s0)
    ctx->pc = 0x76a038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x76a03c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x76a03cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76a040: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x76a040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x76a044: 0xe614000c  swc1        $f20, 0xC($s0)
    ctx->pc = 0x76a044u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x76a048: 0x46150082  mul.s       $f2, $f0, $f21
    ctx->pc = 0x76a048u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x76a04c: 0x461600c2  mul.s       $f3, $f0, $f22
    ctx->pc = 0x76a04cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x76a050: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x76a050u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x76a054: 0x46022942  mul.s       $f5, $f5, $f2
    ctx->pc = 0x76a054u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x76a058: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x76a058u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x76a05c: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x76a05cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x76a060: 0xe6050000  swc1        $f5, 0x0($s0)
    ctx->pc = 0x76a060u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x76a064: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x76A064u;
    {
        const bool branch_taken_0x76a064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76A068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A064u;
        // 0x76a068: 0xe6040004  swc1        $f4, 0x4($s0) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x76a064) {
            ctx->pc = 0x76A008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76a008;
        }
    }
    ctx->pc = 0x76A06Cu;
label_76a06c:
    // 0x76a06c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x76A06Cu;
    SET_GPR_U32(ctx, 31, 0x76A074u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x76A06Cu, 0x76A074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A074u;
label_76a074:
    // 0x76a074: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x76a074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76a078: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x76a078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76a07c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x76a07cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76a080: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x76a080u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76a084: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x76a084u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76a088: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x76a088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76a08c: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x76a08cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x76a090: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x76a090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x76a094: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x76a094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76a098: 0x3e00008  jr          $ra
    ctx->pc = 0x76A098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A098u;
        // 0x76a09c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76A098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76A0A0u;
}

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

// Function: sub_00607C58
// Address: 0x607c58 - 0x6089a0
void sub_00607C58_0x607c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00607C58_0x607c58");
#endif

    switch (ctx->pc) {
        case 0x607cf0u: goto label_607cf0;
        case 0x607d5cu: goto label_607d5c;
        case 0x607d7cu: goto label_607d7c;
        case 0x607d88u: goto label_607d88;
        case 0x607d90u: goto label_607d90;
        case 0x607dacu: goto label_607dac;
        case 0x607e04u: goto label_607e04;
        case 0x607e14u: goto label_607e14;
        case 0x607e20u: goto label_607e20;
        case 0x607e38u: goto label_607e38;
        case 0x607e40u: goto label_607e40;
        case 0x607e58u: goto label_607e58;
        case 0x607e78u: goto label_607e78;
        case 0x607ed0u: goto label_607ed0;
        case 0x607f0cu: goto label_607f0c;
        case 0x607f1cu: goto label_607f1c;
        case 0x607f34u: goto label_607f34;
        case 0x607f50u: goto label_607f50;
        case 0x607f6cu: goto label_607f6c;
        case 0x607fd4u: goto label_607fd4;
        case 0x608010u: goto label_608010;
        case 0x608028u: goto label_608028;
        case 0x608044u: goto label_608044;
        case 0x608074u: goto label_608074;
        case 0x6080d8u: goto label_6080d8;
        case 0x608104u: goto label_608104;
        case 0x60812cu: goto label_60812c;
        case 0x608164u: goto label_608164;
        case 0x6081a8u: goto label_6081a8;
        case 0x6081c4u: goto label_6081c4;
        case 0x6081ecu: goto label_6081ec;
        case 0x608210u: goto label_608210;
        case 0x60822cu: goto label_60822c;
        case 0x608240u: goto label_608240;
        case 0x608260u: goto label_608260;
        case 0x60826cu: goto label_60826c;
        case 0x6082acu: goto label_6082ac;
        case 0x608338u: goto label_608338;
        case 0x608388u: goto label_608388;
        case 0x6083a8u: goto label_6083a8;
        case 0x6083b4u: goto label_6083b4;
        case 0x6083d0u: goto label_6083d0;
        case 0x6084f8u: goto label_6084f8;
        case 0x608504u: goto label_608504;
        case 0x608510u: goto label_608510;
        case 0x6085a4u: goto label_6085a4;
        case 0x608614u: goto label_608614;
        case 0x608628u: goto label_608628;
        case 0x608668u: goto label_608668;
        case 0x608674u: goto label_608674;
        case 0x60868cu: goto label_60868c;
        case 0x6086acu: goto label_6086ac;
        case 0x608714u: goto label_608714;
        case 0x608748u: goto label_608748;
        case 0x60877cu: goto label_60877c;
        case 0x60879cu: goto label_60879c;
        case 0x6087b4u: goto label_6087b4;
        case 0x6087ecu: goto label_6087ec;
        case 0x608830u: goto label_608830;
        case 0x6088a0u: goto label_6088a0;
        case 0x6088b0u: goto label_6088b0;
        case 0x608990u: goto label_608990;
        default: break;
    }

    ctx->pc = 0x607c58u;

    // 0x607c58: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x607c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x607c5c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x607c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x607c60: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x607c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x607c64: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x607c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x607c68: 0x93a301a0  lbu         $v1, 0x1A0($sp)
    ctx->pc = 0x607c68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x607c6c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x607c6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607c70: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x607c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x607c74: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x607c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x607c78: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x607c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607c7c: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x607c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x607c80: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x607c80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607c84: 0xe7be0190  swc1        $f30, 0x190($sp)
    ctx->pc = 0x607c84u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x607c88: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x607c88u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607c8c: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x607c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x607c90: 0x46006786  mov.s       $f30, $f12
    ctx->pc = 0x607c90u;
    ctx->f[30] = FPU_MOV_S(ctx->f[12]);
    // 0x607c94: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x607c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x607c98: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x607c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x607c9c: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x607c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x607ca0: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x607ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x607ca4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x607ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x607ca8: 0xe7bf0198  swc1        $f31, 0x198($sp)
    ctx->pc = 0x607ca8u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 408), bits); }
    // 0x607cac: 0xe7bd0188  swc1        $f29, 0x188($sp)
    ctx->pc = 0x607cacu;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x607cb0: 0xe7bc0180  swc1        $f28, 0x180($sp)
    ctx->pc = 0x607cb0u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x607cb4: 0xe7bb0178  swc1        $f27, 0x178($sp)
    ctx->pc = 0x607cb4u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x607cb8: 0xe7ba0170  swc1        $f26, 0x170($sp)
    ctx->pc = 0x607cb8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x607cbc: 0xe7b90168  swc1        $f25, 0x168($sp)
    ctx->pc = 0x607cbcu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x607cc0: 0xe7b80160  swc1        $f24, 0x160($sp)
    ctx->pc = 0x607cc0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x607cc4: 0xe7b70158  swc1        $f23, 0x158($sp)
    ctx->pc = 0x607cc4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x607cc8: 0xe7b60150  swc1        $f22, 0x150($sp)
    ctx->pc = 0x607cc8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x607ccc: 0xe7b50148  swc1        $f21, 0x148($sp)
    ctx->pc = 0x607cccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
    // 0x607cd0: 0xe7b40140  swc1        $f20, 0x140($sp)
    ctx->pc = 0x607cd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x607cd4: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x607cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x607cd8: 0xafa80064  sw          $t0, 0x64($sp)
    ctx->pc = 0x607cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 8));
    // 0x607cdc: 0xafaa0068  sw          $t2, 0x68($sp)
    ctx->pc = 0x607cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 10));
    // 0x607ce0: 0xafab006c  sw          $t3, 0x6C($sp)
    ctx->pc = 0x607ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 11));
    // 0x607ce4: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x607ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x607ce8: 0xc181b36  jal         func_606CD8
    ctx->pc = 0x607CE8u;
    SET_GPR_U32(ctx, 31, 0x607CF0u);
    ctx->pc = 0x607CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607CE8u;
    // 0x607cec: 0xafa20074  sw          $v0, 0x74($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606CD8u, 0x607CE8u, 0x607CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607CF0u;
label_607cf0:
    // 0x607cf0: 0x14400309  bnez        $v0, . + 4 + (0x309 << 2)
    ctx->pc = 0x607CF0u;
    {
        const bool branch_taken_0x607cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x607CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607CF0u;
        // 0x607cf4: 0x8fa20074  lw          $v0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607cf0) {
            ctx->pc = 0x608918u;
            goto label_608918;
        }
    }
    ctx->pc = 0x607CF8u;
    // 0x607cf8: 0x86820bb6  lh          $v0, 0xBB6($s4)
    ctx->pc = 0x607cf8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2998)));
    // 0x607cfc: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x607cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x607d00: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x607d00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x607d04: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x607d04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x607d08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x607d08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x607d0c: 0x0  nop
    ctx->pc = 0x607d0cu;
    // NOP
    // 0x607d10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x607d10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x607d14: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x607d14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x607d18: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x607d18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x607d1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x607d1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607d20: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x607d20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x607d24: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x607d24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x607d28: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x607d28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x607d2c: 0x8c8475e4  lw          $a0, 0x75E4($a0)
    ctx->pc = 0x607d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075E4u));
    // 0x607d30: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x607d30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x607d34: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x607d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x607d38: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x607d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x607d3c: 0x4481f800  mtc1        $at, $f31
    ctx->pc = 0x607d3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[31], &bits, sizeof(bits)); }
    // 0x607d40: 0x3c013f94  lui         $at, 0x3F94
    ctx->pc = 0x607d40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16276 << 16));
    // 0x607d44: 0x342165ae  ori         $at, $at, 0x65AE
    ctx->pc = 0x607d44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26030);
    // 0x607d48: 0x4481e000  mtc1        $at, $f28
    ctx->pc = 0x607d48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x607d4c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x607d4cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x607d50: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x607d50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x607d54: 0xc18cb64  jal         func_632D90
    ctx->pc = 0x607D54u;
    SET_GPR_U32(ctx, 31, 0x607D5Cu);
    ctx->pc = 0x607D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607D54u;
    // 0x607d58: 0x46030740  add.s       $f29, $f0, $f3 (Delay Slot)
    ctx->f[29] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x632D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632D90u, 0x607D54u, 0x607D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607D5Cu;
label_607d5c:
    // 0x607d5c: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x607d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x607d60: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x607d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x607d64: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x607d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x607d68: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x607d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x607d6c: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x607d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x607d70: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x607d70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x607d74: 0xc14750a  jal         func_51D428
    ctx->pc = 0x607D74u;
    SET_GPR_U32(ctx, 31, 0x607D7Cu);
    ctx->pc = 0x607D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607D74u;
    // 0x607d78: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x607D74u, 0x607D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607D7Cu;
label_607d7c:
    // 0x607d7c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x607d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x607d80: 0xc147552  jal         func_51D548
    ctx->pc = 0x607D80u;
    SET_GPR_U32(ctx, 31, 0x607D88u);
    ctx->pc = 0x607D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607D80u;
    // 0x607d84: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x607D80u, 0x607D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607D88u;
label_607d88:
    // 0x607d88: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x607D88u;
    SET_GPR_U32(ctx, 31, 0x607D90u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x607D88u, 0x607D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607D90u;
label_607d90:
    // 0x607d90: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x607d90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x607d94: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x607d94u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x607d98: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x607d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x607d9c: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x607d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x607da0: 0x4600f782  mul.s       $f30, $f30, $f0
    ctx->pc = 0x607da0u;
    ctx->f[30] = FPU_MUL_S(ctx->f[30], ctx->f[0]);
    // 0x607da4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x607DA4u;
    SET_GPR_U32(ctx, 31, 0x607DACu);
    ctx->pc = 0x607DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607DA4u;
    // 0x607da8: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x607DA4u, 0x607DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607DACu;
label_607dac:
    // 0x607dac: 0x3c070093  lui         $a3, 0x93
    ctx->pc = 0x607dacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)147 << 16));
    // 0x607db0: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x607db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x607db4: 0x24e70f40  addiu       $a3, $a3, 0xF40
    ctx->pc = 0x607db4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 3904));
    // 0x607db8: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x607db8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x607dbc: 0x672821  addu        $a1, $v1, $a3
    ctx->pc = 0x607dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x607dc0: 0x24840f50  addiu       $a0, $a0, 0xF50
    ctx->pc = 0x607dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3920));
    // 0x607dc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x607dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x607dc8: 0x94a60000  lhu         $a2, 0x0($a1)
    ctx->pc = 0x607dc8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x607dcc: 0x94680000  lhu         $t0, 0x0($v1)
    ctx->pc = 0x607dccu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x607dd0: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x607dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x607dd4: 0x112040  sll         $a0, $s1, 1
    ctx->pc = 0x607dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x607dd8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x607dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x607ddc: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x607ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x607de0: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x607de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x607de4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x607de4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x607de8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x607de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x607dec: 0xafa60084  sw          $a2, 0x84($sp)
    ctx->pc = 0x607decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 6));
    // 0x607df0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x607df0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x607df4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x607df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x607df8: 0x94900000  lhu         $s0, 0x0($a0)
    ctx->pc = 0x607df8u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x607dfc: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x607DFCu;
    SET_GPR_U32(ctx, 31, 0x607E04u);
    ctx->pc = 0x607E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607DFCu;
    // 0x607e00: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x607DFCu, 0x607E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607E04u;
label_607e04:
    // 0x607e04: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x607e04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607e08: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x607e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x607e0c: 0xc1827ca  jal         func_609F28
    ctx->pc = 0x607E0Cu;
    SET_GPR_U32(ctx, 31, 0x607E14u);
    ctx->pc = 0x607E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607E0Cu;
    // 0x607e10: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609F28u, 0x607E0Cu, 0x607E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607E14u;
label_607e14:
    // 0x607e14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x607e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607e18: 0xc181bd0  jal         func_606F40
    ctx->pc = 0x607E18u;
    SET_GPR_U32(ctx, 31, 0x607E20u);
    ctx->pc = 0x607E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607E18u;
    // 0x607e1c: 0xafa20088  sw          $v0, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606F40u, 0x607E18u, 0x607E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607E20u;
label_607e20:
    // 0x607e20: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x607e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x607e24: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x607e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x607e28: 0x264102b  sltu        $v0, $s3, $a0
    ctx->pc = 0x607e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x607e2c: 0x104002b7  beqz        $v0, . + 4 + (0x2B7 << 2)
    ctx->pc = 0x607E2Cu;
    {
        const bool branch_taken_0x607e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x607E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607E2Cu;
        // 0x607e30: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607e2c) {
            ctx->pc = 0x60890Cu;
            goto label_60890c;
        }
    }
    ctx->pc = 0x607E34u;
    // 0x607e34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x607e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_607e38:
    // 0x607e38: 0xc181ad8  jal         func_606B60
    ctx->pc = 0x607E38u;
    SET_GPR_U32(ctx, 31, 0x607E40u);
    ctx->pc = 0x607E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607E38u;
    // 0x607e3c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606B60u, 0x607E38u, 0x607E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607E40u;
label_607e40:
    // 0x607e40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x607e40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607e44: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x607e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x607e48: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x607E48u;
    {
        const bool branch_taken_0x607e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x607e48) {
            ctx->pc = 0x607E7Cu;
            goto label_607e7c;
        }
    }
    ctx->pc = 0x607E50u;
    // 0x607e50: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x607E50u;
    SET_GPR_U32(ctx, 31, 0x607E58u);
    ctx->pc = 0x607E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607E50u;
    // 0x607e54: 0x92900001  lbu         $s0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x607E50u, 0x607E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607E58u;
label_607e58:
    // 0x607e58: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x607E58u;
    {
        const bool branch_taken_0x607e58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x607E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607E58u;
        // 0x607e5c: 0x8fa50060  lw          $a1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607e58) {
            ctx->pc = 0x607E7Cu;
            goto label_607e7c;
        }
    }
    ctx->pc = 0x607E60u;
    // 0x607e60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x607e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607e64: 0x8fa90064  lw          $t1, 0x64($sp)
    ctx->pc = 0x607e64u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x607e68: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x607e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607e6c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x607e6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x607e70: 0xc181ea4  jal         func_607A90
    ctx->pc = 0x607E70u;
    SET_GPR_U32(ctx, 31, 0x607E78u);
    ctx->pc = 0x607E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607E70u;
    // 0x607e74: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x607A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x607A90u, 0x607E70u, 0x607E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607E78u;
label_607e78:
    // 0x607e78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x607e78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_607e7c:
    // 0x607e7c: 0x124000ad  beqz        $s2, . + 4 + (0xAD << 2)
    ctx->pc = 0x607E7Cu;
    {
        const bool branch_taken_0x607e7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x607E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607E7Cu;
        // 0x607e80: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607e7c) {
            ctx->pc = 0x608134u;
            goto label_608134;
        }
    }
    ctx->pc = 0x607E84u;
    // 0x607e84: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x607e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x607e88: 0x3c013fd9  lui         $at, 0x3FD9
    ctx->pc = 0x607e88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16345 << 16));
    // 0x607e8c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x607e8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x607e90: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x607e90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607e94: 0x461c0001  sub.s       $f0, $f0, $f28
    ctx->pc = 0x607e94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[28]);
    // 0x607e98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x607e98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x607e9c: 0x0  nop
    ctx->pc = 0x607e9cu;
    // NOP
    // 0x607ea0: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x607EA0u;
    {
        const bool branch_taken_0x607ea0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x607ea0) {
            ctx->pc = 0x607F04u;
            goto label_607f04;
        }
    }
    ctx->pc = 0x607EA8u;
    // 0x607ea8: 0x86820be4  lh          $v0, 0xBE4($s4)
    ctx->pc = 0x607ea8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 3044)));
    // 0x607eac: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x607eacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x607eb0: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x607eb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x607eb4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x607eb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x607eb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x607eb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x607ebc: 0x0  nop
    ctx->pc = 0x607ebcu;
    // NOP
    // 0x607ec0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x607ec0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x607ec4: 0x92900001  lbu         $s0, 0x1($s4)
    ctx->pc = 0x607ec4u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x607ec8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x607EC8u;
    SET_GPR_U32(ctx, 31, 0x607ED0u);
    ctx->pc = 0x607ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607EC8u;
    // 0x607ecc: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x607EC8u, 0x607ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607ED0u;
label_607ed0:
    // 0x607ed0: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x607ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x607ed4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x607ed4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x607ed8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x607ed8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x607edc: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x607EDCu;
    {
        const bool branch_taken_0x607edc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x607edc) {
            ctx->pc = 0x607EF0u;
            goto label_607ef0;
        }
    }
    ctx->pc = 0x607EE4u;
    // 0x607ee4: 0x3c013f61  lui         $at, 0x3F61
    ctx->pc = 0x607ee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16225 << 16));
    // 0x607ee8: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x607ee8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x607eec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x607eecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_607ef0:
    // 0x607ef0: 0x0  nop
    ctx->pc = 0x607ef0u;
    // NOP
    // 0x607ef4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x607ef4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x607ef8: 0x0  nop
    ctx->pc = 0x607ef8u;
    // NOP
    // 0x607efc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x607EFCu;
    {
        const bool branch_taken_0x607efc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x607efc) {
            ctx->pc = 0x607F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x607EFCu;
            // 0x607f00: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x607F04u;
            goto label_607f04;
        }
    }
    ctx->pc = 0x607F04u;
label_607f04:
    // 0x607f04: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x607F04u;
    SET_GPR_U32(ctx, 31, 0x607F0Cu);
    ctx->pc = 0x607F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607F04u;
    // 0x607f08: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x607F04u, 0x607F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607F0Cu;
label_607f0c:
    // 0x607f0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x607F0Cu;
    {
        const bool branch_taken_0x607f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x607F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607F0Cu;
        // 0x607f10: 0x8fa3007c  lw          $v1, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607f0c) {
            ctx->pc = 0x607F24u;
            goto label_607f24;
        }
    }
    ctx->pc = 0x607F14u;
    // 0x607f14: 0xc18273a  jal         func_609CE8
    ctx->pc = 0x607F14u;
    SET_GPR_U32(ctx, 31, 0x607F1Cu);
    ctx->pc = 0x607F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607F14u;
    // 0x607f18: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609CE8u, 0x607F14u, 0x607F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607F1Cu;
label_607f1c:
    // 0x607f1c: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x607f1cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x607f20: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x607f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_607f24:
    // 0x607f24: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x607F24u;
    {
        const bool branch_taken_0x607f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x607F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607F24u;
        // 0x607f28: 0x8fa50060  lw          $a1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607f24) {
            ctx->pc = 0x607F40u;
            goto label_607f40;
        }
    }
    ctx->pc = 0x607F2Cu;
    // 0x607f2c: 0xc181b7e  jal         func_606DF8
    ctx->pc = 0x607F2Cu;
    SET_GPR_U32(ctx, 31, 0x607F34u);
    ctx->pc = 0x607F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607F2Cu;
    // 0x607f30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606DF8u, 0x607F2Cu, 0x607F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607F34u;
label_607f34:
    // 0x607f34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x607f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x607f38: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x607F38u;
    {
        const bool branch_taken_0x607f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x607F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607F38u;
        // 0x607f3c: 0xafa40080  sw          $a0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607f38) {
            ctx->pc = 0x607F44u;
            goto label_607f44;
        }
    }
    ctx->pc = 0x607F40u;
label_607f40:
    // 0x607f40: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x607f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
label_607f44:
    // 0x607f44: 0x92900001  lbu         $s0, 0x1($s4)
    ctx->pc = 0x607f44u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x607f48: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x607F48u;
    SET_GPR_U32(ctx, 31, 0x607F50u);
    ctx->pc = 0x607F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607F48u;
    // 0x607f4c: 0x27d5ffff  addiu       $s5, $fp, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x607F48u, 0x607F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607F50u;
label_607f50:
    // 0x607f50: 0x16020022  bne         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x607F50u;
    {
        const bool branch_taken_0x607f50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x607F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607F50u;
        // 0x607f54: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607f50) {
            ctx->pc = 0x607FDCu;
            goto label_607fdc;
        }
    }
    ctx->pc = 0x607F58u;
    // 0x607f58: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x607f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x607f5c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x607F5Cu;
    {
        const bool branch_taken_0x607f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x607f5c) {
            ctx->pc = 0x607FCCu;
            goto label_607fcc;
        }
    }
    ctx->pc = 0x607F64u;
    // 0x607f64: 0xc18273a  jal         func_609CE8
    ctx->pc = 0x607F64u;
    SET_GPR_U32(ctx, 31, 0x607F6Cu);
    ctx->pc = 0x607F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607F64u;
    // 0x607f68: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609CE8u, 0x607F64u, 0x607F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607F6Cu;
label_607f6c:
    // 0x607f6c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x607F6Cu;
    {
        const bool branch_taken_0x607f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x607F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607F6Cu;
        // 0x607f70: 0x8fa30088  lw          $v1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607f6c) {
            ctx->pc = 0x607FC4u;
            goto label_607fc4;
        }
    }
    ctx->pc = 0x607F74u;
    // 0x607f74: 0x2ea20006  sltiu       $v0, $s5, 0x6
    ctx->pc = 0x607f74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x607f78: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x607F78u;
    {
        const bool branch_taken_0x607f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x607F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607F78u;
        // 0x607f7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607f78) {
            ctx->pc = 0x607FC4u;
            goto label_607fc4;
        }
    }
    ctx->pc = 0x607F80u;
    // 0x607f80: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x607f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x607f84: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x607f84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x607f88: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x607f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    // 0x607f8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x607f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x607f90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x607f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x607f94: 0x800008  jr          $a0
    ctx->pc = 0x607F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x607F9Cu: goto label_607f9c;
            case 0x607FA8u: goto label_607fa8;
            case 0x607FB4u: goto label_607fb4;
            case 0x607FC0u: goto label_607fc0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x607F94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x607F9Cu;
label_607f9c:
    // 0x607f9c: 0x92220007  lbu         $v0, 0x7($s1)
    ctx->pc = 0x607f9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x607fa0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x607FA0u;
    {
        const bool branch_taken_0x607fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x607FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607FA0u;
        // 0x607fa4: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x607fa0) {
            ctx->pc = 0x607FBCu;
            goto label_607fbc;
        }
    }
    ctx->pc = 0x607FA8u;
label_607fa8:
    // 0x607fa8: 0x92220007  lbu         $v0, 0x7($s1)
    ctx->pc = 0x607fa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x607fac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x607FACu;
    {
        const bool branch_taken_0x607fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x607FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607FACu;
        // 0x607fb0: 0x38420002  xori        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x607fac) {
            ctx->pc = 0x607FBCu;
            goto label_607fbc;
        }
    }
    ctx->pc = 0x607FB4u;
label_607fb4:
    // 0x607fb4: 0x92220007  lbu         $v0, 0x7($s1)
    ctx->pc = 0x607fb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x607fb8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x607fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_607fbc:
    // 0x607fbc: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x607fbcu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_607fc0:
    // 0x607fc0: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x607fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_607fc4:
    // 0x607fc4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x607FC4u;
    {
        const bool branch_taken_0x607fc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x607FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607FC4u;
        // 0x607fc8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x607fc4) {
            ctx->pc = 0x607FDCu;
            goto label_607fdc;
        }
    }
    ctx->pc = 0x607FCCu;
label_607fcc:
    // 0x607fcc: 0xc18273a  jal         func_609CE8
    ctx->pc = 0x607FCCu;
    SET_GPR_U32(ctx, 31, 0x607FD4u);
    ctx->pc = 0x607FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x607FCCu;
    // 0x607fd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609CE8u, 0x607FCCu, 0x607FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x607FD4u;
label_607fd4:
    // 0x607fd4: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x607fd4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x607fd8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x607fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_607fdc:
    // 0x607fdc: 0x53c20006  beql        $fp, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x607FDCu;
    {
        const bool branch_taken_0x607fdc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        if (branch_taken_0x607fdc) {
            ctx->pc = 0x607FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x607FDCu;
            // 0x607fe0: 0x92220007  lbu         $v0, 0x7($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x607FF8u;
            goto label_607ff8;
        }
    }
    ctx->pc = 0x607FE4u;
    // 0x607fe4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x607fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x607fe8: 0x53c20005  beql        $fp, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x607FE8u;
    {
        const bool branch_taken_0x607fe8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        if (branch_taken_0x607fe8) {
            ctx->pc = 0x607FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x607FE8u;
            // 0x607fec: 0x92220007  lbu         $v0, 0x7($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x608000u;
            goto label_608000;
        }
    }
    ctx->pc = 0x607FF0u;
    // 0x607ff0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x607FF0u;
    {
        const bool branch_taken_0x607ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x607ff0) {
            ctx->pc = 0x608008u;
            goto label_608008;
        }
    }
    ctx->pc = 0x607FF8u;
label_607ff8:
    // 0x607ff8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x607FF8u;
    {
        const bool branch_taken_0x607ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x607FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x607FF8u;
        // 0x607ffc: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x607ff8) {
            ctx->pc = 0x608004u;
            goto label_608004;
        }
    }
    ctx->pc = 0x608000u;
label_608000:
    // 0x608000: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x608000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_608004:
    // 0x608004: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x608004u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_608008:
    // 0x608008: 0xc182728  jal         func_609CA0
    ctx->pc = 0x608008u;
    SET_GPR_U32(ctx, 31, 0x608010u);
    ctx->pc = 0x60800Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608008u;
    // 0x60800c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609CA0u, 0x608008u, 0x608010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608010u;
label_608010:
    // 0x608010: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x608010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x608014: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x608014u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608018: 0x244180b  movn        $v1, $s2, $a0
    ctx->pc = 0x608018u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
    // 0x60801c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x60801cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608020: 0xc182758  jal         func_609D60
    ctx->pc = 0x608020u;
    SET_GPR_U32(ctx, 31, 0x608028u);
    ctx->pc = 0x608024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608020u;
    // 0x608024: 0x62900b  movn        $s2, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D60u, 0x608020u, 0x608028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608028u;
label_608028:
    // 0x608028: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x608028u;
    {
        const bool branch_taken_0x608028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608028u;
        // 0x60802c: 0x8fa3008c  lw          $v1, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608028) {
            ctx->pc = 0x6080A0u;
            goto label_6080a0;
        }
    }
    ctx->pc = 0x608030u;
    // 0x608030: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x608030u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x608034: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x608034u;
    {
        const bool branch_taken_0x608034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x608038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608034u;
        // 0x608038: 0x2ea20003  sltiu       $v0, $s5, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x608034) {
            ctx->pc = 0x6080A4u;
            goto label_6080a4;
        }
    }
    ctx->pc = 0x60803Cu;
    // 0x60803c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60803Cu;
    SET_GPR_U32(ctx, 31, 0x608044u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60803Cu, 0x608044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608044u;
label_608044:
    // 0x608044: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x608044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x608048: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x608048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60804c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60804cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x608050: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x608050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x608054: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x608054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x608058: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x608058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x60805c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x60805cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x608060: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x608060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x608064: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x608064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x608068: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x608068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60806c: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x60806Cu;
    SET_GPR_U32(ctx, 31, 0x608074u);
    ctx->pc = 0x608070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60806Cu;
    // 0x608070: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x60806Cu, 0x608074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608074u;
label_608074:
    // 0x608074: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x608074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x608078: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x608078u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60807c: 0x0  nop
    ctx->pc = 0x60807cu;
    // NOP
    // 0x608080: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x608080u;
    {
        const bool branch_taken_0x608080 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x608080) {
            ctx->pc = 0x608084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608080u;
            // 0x608084: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6080A0u;
            goto label_6080a0;
        }
    }
    ctx->pc = 0x608088u;
    // 0x608088: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x608088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60808c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x60808cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x608090: 0x0  nop
    ctx->pc = 0x608090u;
    // NOP
    // 0x608094: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x608094u;
    {
        const bool branch_taken_0x608094 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x608098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608094u;
        // 0x608098: 0x2ea20003  sltiu       $v0, $s5, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x608094) {
            ctx->pc = 0x6080A4u;
            goto label_6080a4;
        }
    }
    ctx->pc = 0x60809Cu;
    // 0x60809c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x60809cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6080a0:
    // 0x6080a0: 0x2ea20003  sltiu       $v0, $s5, 0x3
    ctx->pc = 0x6080a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6080a4:
    // 0x6080a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6080A4u;
    {
        const bool branch_taken_0x6080a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6080A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6080A4u;
        // 0x6080a8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6080a4) {
            ctx->pc = 0x6080C0u;
            goto label_6080c0;
        }
    }
    ctx->pc = 0x6080ACu;
    // 0x6080ac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6080acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6080b0: 0x13c20003  beq         $fp, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6080B0u;
    {
        const bool branch_taken_0x6080b0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x6080B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6080B0u;
        // 0x6080b4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6080b0) {
            ctx->pc = 0x6080C0u;
            goto label_6080c0;
        }
    }
    ctx->pc = 0x6080B8u;
    // 0x6080b8: 0x17c20003  bne         $fp, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6080B8u;
    {
        const bool branch_taken_0x6080b8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x6080BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6080B8u;
        // 0x6080bc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6080b8) {
            ctx->pc = 0x6080C8u;
            goto label_6080c8;
        }
    }
    ctx->pc = 0x6080C0u;
label_6080c0:
    // 0x6080c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6080c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6080c4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6080c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6080c8:
    // 0x6080c8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6080C8u;
    {
        const bool branch_taken_0x6080c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6080CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6080C8u;
        // 0x6080cc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6080c8) {
            ctx->pc = 0x60811Cu;
            goto label_60811c;
        }
    }
    ctx->pc = 0x6080D0u;
    // 0x6080d0: 0xc182744  jal         func_609D10
    ctx->pc = 0x6080D0u;
    SET_GPR_U32(ctx, 31, 0x6080D8u);
    ctx->pc = 0x6080D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6080D0u;
    // 0x6080d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D10u, 0x6080D0u, 0x6080D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6080D8u;
label_6080d8:
    // 0x6080d8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6080D8u;
    {
        const bool branch_taken_0x6080d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6080DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6080D8u;
        // 0x6080dc: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6080d8) {
            ctx->pc = 0x608118u;
            goto label_608118;
        }
    }
    ctx->pc = 0x6080E0u;
    // 0x6080e0: 0x5480000d  bnel        $a0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x6080E0u;
    {
        const bool branch_taken_0x6080e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6080e0) {
            ctx->pc = 0x6080E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6080E0u;
            // 0x6080e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x608118u;
            goto label_608118;
        }
    }
    ctx->pc = 0x6080E8u;
    // 0x6080e8: 0x8fa20094  lw          $v0, 0x94($sp)
    ctx->pc = 0x6080e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6080ec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6080ECu;
    {
        const bool branch_taken_0x6080ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6080F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6080ECu;
        // 0x6080f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6080ec) {
            ctx->pc = 0x608114u;
            goto label_608114;
        }
    }
    ctx->pc = 0x6080F4u;
    // 0x6080f4: 0x57c20008  bnel        $fp, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6080F4u;
    {
        const bool branch_taken_0x6080f4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x6080f4) {
            ctx->pc = 0x6080F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6080F4u;
            // 0x6080f8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x608118u;
            goto label_608118;
        }
    }
    ctx->pc = 0x6080FCu;
    // 0x6080fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6080FCu;
    SET_GPR_U32(ctx, 31, 0x608104u);
    ctx->pc = 0x608100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6080FCu;
    // 0x608100: 0x92900001  lbu         $s0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6080FCu, 0x608104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608104u;
label_608104:
    // 0x608104: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x608104u;
    {
        const bool branch_taken_0x608104 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x608108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608104u;
        // 0x608108: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608104) {
            ctx->pc = 0x608114u;
            goto label_608114;
        }
    }
    ctx->pc = 0x60810Cu;
    // 0x60810c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60810Cu;
    {
        const bool branch_taken_0x60810c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x608110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60810Cu;
        // 0x608110: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60810c) {
            ctx->pc = 0x60811Cu;
            goto label_60811c;
        }
    }
    ctx->pc = 0x608114u;
label_608114:
    // 0x608114: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x608114u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_608118:
    // 0x608118: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x608118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_60811c:
    // 0x60811c: 0x17c20005  bne         $fp, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60811Cu;
    {
        const bool branch_taken_0x60811c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x608120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60811Cu;
        // 0x608120: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60811c) {
            ctx->pc = 0x608134u;
            goto label_608134;
        }
    }
    ctx->pc = 0x608124u;
    // 0x608124: 0xc182744  jal         func_609D10
    ctx->pc = 0x608124u;
    SET_GPR_U32(ctx, 31, 0x60812Cu);
    ctx->pc = 0x608128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608124u;
    // 0x608128: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D10u, 0x608124u, 0x60812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60812Cu;
label_60812c:
    // 0x60812c: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x60812cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x608130: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x608130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_608134:
    // 0x608134: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x608134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x608138: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x608138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x60813c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x60813Cu;
    {
        const bool branch_taken_0x60813c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x608140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60813Cu;
        // 0x608140: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60813c) {
            ctx->pc = 0x60816Cu;
            goto label_60816c;
        }
    }
    ctx->pc = 0x608144u;
    // 0x608144: 0x96230024  lhu         $v1, 0x24($s1)
    ctx->pc = 0x608144u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x608148: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x608148u;
    {
        const bool branch_taken_0x608148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608148u;
        // 0x60814c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608148) {
            ctx->pc = 0x60816Cu;
            goto label_60816c;
        }
    }
    ctx->pc = 0x608150u;
    // 0x608150: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x608150u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x608154: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x608154u;
    {
        const bool branch_taken_0x608154 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x608158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608154u;
        // 0x608158: 0x8fa40064  lw          $a0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608154) {
            ctx->pc = 0x608170u;
            goto label_608170;
        }
    }
    ctx->pc = 0x60815Cu;
    // 0x60815c: 0xc182670  jal         func_6099C0
    ctx->pc = 0x60815Cu;
    SET_GPR_U32(ctx, 31, 0x608164u);
    ctx->pc = 0x608160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60815Cu;
    // 0x608160: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6099C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6099C0u, 0x60815Cu, 0x608164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608164u;
label_608164:
    // 0x608164: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x608164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x608168: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x608168u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_60816c:
    // 0x60816c: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x60816cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_608170:
    // 0x608170: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x608170u;
    {
        const bool branch_taken_0x608170 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x608174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608170u;
        // 0x608174: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608170) {
            ctx->pc = 0x6081B0u;
            goto label_6081b0;
        }
    }
    ctx->pc = 0x608178u;
    // 0x608178: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x608178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x60817c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x60817cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x608180: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x608180u;
    {
        const bool branch_taken_0x608180 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x608184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608180u;
        // 0x608184: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608180) {
            ctx->pc = 0x6081B0u;
            goto label_6081b0;
        }
    }
    ctx->pc = 0x608188u;
    // 0x608188: 0x96230024  lhu         $v1, 0x24($s1)
    ctx->pc = 0x608188u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x60818c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60818Cu;
    {
        const bool branch_taken_0x60818c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x608190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60818Cu;
        // 0x608190: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60818c) {
            ctx->pc = 0x6081B0u;
            goto label_6081b0;
        }
    }
    ctx->pc = 0x608194u;
    // 0x608194: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x608194u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x608198: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x608198u;
    {
        const bool branch_taken_0x608198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608198u;
        // 0x60819c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608198) {
            ctx->pc = 0x6081B4u;
            goto label_6081b4;
        }
    }
    ctx->pc = 0x6081A0u;
    // 0x6081a0: 0xc182670  jal         func_6099C0
    ctx->pc = 0x6081A0u;
    SET_GPR_U32(ctx, 31, 0x6081A8u);
    ctx->pc = 0x6099C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6099C0u, 0x6081A0u, 0x6081A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6081A8u;
label_6081a8:
    // 0x6081a8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x6081a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x6081ac: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x6081acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_6081b0:
    // 0x6081b0: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x6081b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_6081b4:
    // 0x6081b4: 0x124001ce  beqz        $s2, . + 4 + (0x1CE << 2)
    ctx->pc = 0x6081B4u;
    {
        const bool branch_taken_0x6081b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6081B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6081B4u;
        // 0x6081b8: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6081b4) {
            ctx->pc = 0x6088F0u;
            goto label_6088f0;
        }
    }
    ctx->pc = 0x6081BCu;
    // 0x6081bc: 0xc182664  jal         func_609990
    ctx->pc = 0x6081BCu;
    SET_GPR_U32(ctx, 31, 0x6081C4u);
    ctx->pc = 0x6081C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6081BCu;
    // 0x6081c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609990u, 0x6081BCu, 0x6081C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6081C4u;
label_6081c4:
    // 0x6081c4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x6081c4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x6081c8: 0x461ea836  c.le.s      $f21, $f30
    ctx->pc = 0x6081c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[30])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6081cc: 0x0  nop
    ctx->pc = 0x6081ccu;
    // NOP
    // 0x6081d0: 0x450001c7  bc1f        . + 4 + (0x1C7 << 2)
    ctx->pc = 0x6081D0u;
    {
        const bool branch_taken_0x6081d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6081D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6081D0u;
        // 0x6081d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6081d0) {
            ctx->pc = 0x6088F0u;
            goto label_6088f0;
        }
    }
    ctx->pc = 0x6081D8u;
    // 0x6081d8: 0x96230024  lhu         $v1, 0x24($s1)
    ctx->pc = 0x6081d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x6081dc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6081DCu;
    {
        const bool branch_taken_0x6081dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6081E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6081DCu;
        // 0x6081e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6081dc) {
            ctx->pc = 0x6081F4u;
            goto label_6081f4;
        }
    }
    ctx->pc = 0x6081E4u;
    // 0x6081e4: 0xc182744  jal         func_609D10
    ctx->pc = 0x6081E4u;
    SET_GPR_U32(ctx, 31, 0x6081ECu);
    ctx->pc = 0x6081E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6081E4u;
    // 0x6081e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D10u, 0x6081E4u, 0x6081ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6081ECu;
label_6081ec:
    // 0x6081ec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6081ECu;
    {
        const bool branch_taken_0x6081ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6081ec) {
            ctx->pc = 0x608218u;
            goto label_608218;
        }
    }
    ctx->pc = 0x6081F4u;
label_6081f4:
    // 0x6081f4: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x6081f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6081f8: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6081F8u;
    {
        const bool branch_taken_0x6081f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6081f8) {
            ctx->pc = 0x608218u;
            goto label_608218;
        }
    }
    ctx->pc = 0x608200u;
    // 0x608200: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x608200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x608204: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x608204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x608208: 0xc182758  jal         func_609D60
    ctx->pc = 0x608208u;
    SET_GPR_U32(ctx, 31, 0x608210u);
    ctx->pc = 0x60820Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608208u;
    // 0x60820c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D60u, 0x608208u, 0x608210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608210u;
label_608210:
    // 0x608210: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x608210u;
    {
        const bool branch_taken_0x608210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x608210) {
            ctx->pc = 0x608224u;
            goto label_608224;
        }
    }
    ctx->pc = 0x608218u;
label_608218:
    // 0x608218: 0x3c013f0c  lui         $at, 0x3F0C
    ctx->pc = 0x608218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16140 << 16));
    // 0x60821c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x60821cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x608220: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x608220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_608224:
    // 0x608224: 0xc182758  jal         func_609D60
    ctx->pc = 0x608224u;
    SET_GPR_U32(ctx, 31, 0x60822Cu);
    ctx->pc = 0x608228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608224u;
    // 0x608228: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D60u, 0x608224u, 0x60822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60822Cu;
label_60822c:
    // 0x60822c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x60822Cu;
    {
        const bool branch_taken_0x60822c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x608230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60822Cu;
        // 0x608230: 0x26220014  addiu       $v0, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60822c) {
            ctx->pc = 0x608254u;
            goto label_608254;
        }
    }
    ctx->pc = 0x608234u;
    // 0x608234: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x608234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608238: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x608238u;
    SET_GPR_U32(ctx, 31, 0x608240u);
    ctx->pc = 0x60823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608238u;
    // 0x60823c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x608238u, 0x608240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608240u;
label_608240:
    // 0x608240: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x608240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x608244: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x608244u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x608248: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x608248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60824c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x60824Cu;
    {
        const bool branch_taken_0x60824c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x608250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60824Cu;
        // 0x608250: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60824c) {
            ctx->pc = 0x608260u;
            goto label_608260;
        }
    }
    ctx->pc = 0x608254u;
label_608254:
    // 0x608254: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x608254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608258: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x608258u;
    SET_GPR_U32(ctx, 31, 0x608260u);
    ctx->pc = 0x60825Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608258u;
    // 0x60825c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x608258u, 0x608260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608260u;
label_608260:
    // 0x608260: 0x46140529  min.s       $f20, $f0, $f20
    ctx->pc = 0x608260u;
    ctx->f[20] = std::min(ctx->f[0], ctx->f[20]);
    // 0x608264: 0xc18273a  jal         func_609CE8
    ctx->pc = 0x608264u;
    SET_GPR_U32(ctx, 31, 0x60826Cu);
    ctx->pc = 0x608268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608264u;
    // 0x608268: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609CE8u, 0x608264u, 0x60826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60826Cu;
label_60826c:
    // 0x60826c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x60826Cu;
    {
        const bool branch_taken_0x60826c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60826c) {
            ctx->pc = 0x608290u;
            goto label_608290;
        }
    }
    ctx->pc = 0x608274u;
    // 0x608274: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x608274u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x608278: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x608278u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x60827c: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x60827cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x608280: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x608280u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x608284: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x608284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x608288: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x608288u;
    {
        const bool branch_taken_0x608288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x608288) {
            ctx->pc = 0x60829Cu;
            goto label_60829c;
        }
    }
    ctx->pc = 0x608290u;
label_608290:
    // 0x608290: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x608290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x608294: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x608294u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x608298: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x608298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_60829c:
    // 0x60829c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x60829cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6082a0: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x6082a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x6082a4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6082A4u;
    SET_GPR_U32(ctx, 31, 0x6082ACu);
    ctx->pc = 0x6082A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6082A4u;
    // 0x6082a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6082A4u, 0x6082ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6082ACu;
label_6082ac:
    // 0x6082ac: 0x3c013b43  lui         $at, 0x3B43
    ctx->pc = 0x6082acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15171 << 16));
    // 0x6082b0: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x6082b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x6082b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6082b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6082b8: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x6082b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6082bc: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x6082bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x6082c0: 0xc7a70000  lwc1        $f7, 0x0($sp)
    ctx->pc = 0x6082c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x6082c4: 0x46151082  mul.s       $f2, $f2, $f21
    ctx->pc = 0x6082c4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[21]);
    // 0x6082c8: 0xc7a60004  lwc1        $f6, 0x4($sp)
    ctx->pc = 0x6082c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x6082cc: 0xc7a50018  lwc1        $f5, 0x18($sp)
    ctx->pc = 0x6082ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x6082d0: 0x461539c2  mul.s       $f7, $f7, $f21
    ctx->pc = 0x6082d0u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[21]);
    // 0x6082d4: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x6082d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x6082d8: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x6082d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6082dc: 0x46022940  add.s       $f5, $f5, $f2
    ctx->pc = 0x6082dcu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x6082e0: 0xc7a40014  lwc1        $f4, 0x14($sp)
    ctx->pc = 0x6082e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x6082e4: 0x46153182  mul.s       $f6, $f6, $f21
    ctx->pc = 0x6082e4u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[21]);
    // 0x6082e8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x6082e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x6082ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6082ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6082f0: 0x46190842  mul.s       $f1, $f1, $f25
    ctx->pc = 0x6082f0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[25]);
    // 0x6082f4: 0xc6880310  lwc1        $f8, 0x310($s4)
    ctx->pc = 0x6082f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x6082f8: 0x460718c0  add.s       $f3, $f3, $f7
    ctx->pc = 0x6082f8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[7]);
    // 0x6082fc: 0x46062100  add.s       $f4, $f4, $f6
    ctx->pc = 0x6082fcu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[6]);
    // 0x608300: 0x46012941  sub.s       $f5, $f5, $f1
    ctx->pc = 0x608300u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
    // 0x608304: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x608304u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x608308: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x608308u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x60830c: 0xe7a40034  swc1        $f4, 0x34($sp)
    ctx->pc = 0x60830cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x608310: 0xe7a50038  swc1        $f5, 0x38($sp)
    ctx->pc = 0x608310u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x608314: 0x4600a600  add.s       $f24, $f20, $f0
    ctx->pc = 0x608314u;
    ctx->f[24] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x608318: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x608318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60831c: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x60831cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x608320: 0x4600e034  c.lt.s      $f28, $f0
    ctx->pc = 0x608320u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[28], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x608324: 0x0  nop
    ctx->pc = 0x608324u;
    // NOP
    // 0x608328: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x608328u;
    {
        const bool branch_taken_0x608328 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608328u;
        // 0x60832c: 0x46080d82  mul.s       $f22, $f1, $f8 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[1], ctx->f[8]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x608328) {
            ctx->pc = 0x60837Cu;
            goto label_60837c;
        }
    }
    ctx->pc = 0x608330u;
    // 0x608330: 0xc18276c  jal         func_609DB0
    ctx->pc = 0x608330u;
    SET_GPR_U32(ctx, 31, 0x608338u);
    ctx->pc = 0x608334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608330u;
    // 0x608334: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609DB0u, 0x608330u, 0x608338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608338u;
label_608338:
    // 0x608338: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x608338u;
    {
        const bool branch_taken_0x608338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x608338) {
            ctx->pc = 0x60833Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608338u;
            // 0x60833c: 0xc620001c  lwc1        $f0, 0x1C($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x608354u;
            goto label_608354;
        }
    }
    ctx->pc = 0x608340u;
    // 0x608340: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x608340u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x608344: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x608344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x608348: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x608348u;
    {
        const bool branch_taken_0x608348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x60834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608348u;
        // 0x60834c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608348) {
            ctx->pc = 0x608364u;
            goto label_608364;
        }
    }
    ctx->pc = 0x608350u;
    // 0x608350: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x608350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_608354:
    // 0x608354: 0x461c0001  sub.s       $f0, $f0, $f28
    ctx->pc = 0x608354u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[28]);
    // 0x608358: 0x461d0002  mul.s       $f0, $f0, $f29
    ctx->pc = 0x608358u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[29]);
    // 0x60835c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x60835Cu;
    {
        const bool branch_taken_0x60835c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x608360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60835Cu;
        // 0x608360: 0x46190002  mul.s       $f0, $f0, $f25 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[25]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60835c) {
            ctx->pc = 0x608378u;
            goto label_608378;
        }
    }
    ctx->pc = 0x608364u;
label_608364:
    // 0x608364: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x608364u;
    {
        const bool branch_taken_0x608364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x608364) {
            ctx->pc = 0x608368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608364u;
            // 0x608368: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x608380u;
            goto label_608380;
        }
    }
    ctx->pc = 0x60836Cu;
    // 0x60836c: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x60836cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x608370: 0x461c0001  sub.s       $f0, $f0, $f28
    ctx->pc = 0x608370u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[28]);
    // 0x608374: 0x461d0002  mul.s       $f0, $f0, $f29
    ctx->pc = 0x608374u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[29]);
label_608378:
    // 0x608378: 0x4600b580  add.s       $f22, $f22, $f0
    ctx->pc = 0x608378u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
label_60837c:
    // 0x60837c: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x60837cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_608380:
    // 0x608380: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x608380u;
    SET_GPR_U32(ctx, 31, 0x608388u);
    ctx->pc = 0x608384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608380u;
    // 0x608384: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x608380u, 0x608388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608388u;
label_608388:
    // 0x608388: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x608388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x60838c: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x60838cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x608390: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x608390u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x608394: 0x14600031  bnez        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x608394u;
    {
        const bool branch_taken_0x608394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x608398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608394u;
        // 0x608398: 0xc7a00038  lwc1        $f0, 0x38($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x608394) {
            ctx->pc = 0x60845Cu;
            goto label_60845c;
        }
    }
    ctx->pc = 0x60839Cu;
    // 0x60839c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x60839cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6083a0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6083A0u;
    SET_GPR_U32(ctx, 31, 0x6083A8u);
    ctx->pc = 0x6083A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6083A0u;
    // 0x6083a4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6083A0u, 0x6083A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6083A8u;
label_6083a8:
    // 0x6083a8: 0x8e8501d0  lw          $a1, 0x1D0($s4)
    ctx->pc = 0x6083a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x6083ac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6083ACu;
    SET_GPR_U32(ctx, 31, 0x6083B4u);
    ctx->pc = 0x6083B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6083ACu;
    // 0x6083b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6083ACu, 0x6083B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6083B4u;
label_6083b4:
    // 0x6083b4: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x6083b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x6083b8: 0x3463d82c  ori         $v1, $v1, 0xD82C
    ctx->pc = 0x6083b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55340);
    // 0x6083bc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6083bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6083c0: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6083C0u;
    {
        const bool branch_taken_0x6083c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6083c0) {
            ctx->pc = 0x608444u;
            goto label_608444;
        }
    }
    ctx->pc = 0x6083C8u;
    // 0x6083c8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6083C8u;
    SET_GPR_U32(ctx, 31, 0x6083D0u);
    ctx->pc = 0x6083CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6083C8u;
    // 0x6083cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6083C8u, 0x6083D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6083D0u;
label_6083d0:
    // 0x6083d0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6083d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6083d4: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x6083d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x6083d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6083d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6083dc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6083dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6083e0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6083e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6083e4: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x6083e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x6083e8: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x6083e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x6083ec: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x6083ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6083f0: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x6083f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6083f4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x6083f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x6083f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6083f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6083fc: 0x0  nop
    ctx->pc = 0x6083fcu;
    // NOP
    // 0x608400: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x608400u;
    {
        const bool branch_taken_0x608400 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x608400) {
            ctx->pc = 0x60842Cu;
            goto label_60842c;
        }
    }
    ctx->pc = 0x608408u;
    // 0x608408: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x608408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60840c: 0x3c0141b5  lui         $at, 0x41B5
    ctx->pc = 0x60840cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16821 << 16));
    // 0x608410: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x608410u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x608414: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x608414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x608418: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x608418u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x60841c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60841cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x608420: 0x0  nop
    ctx->pc = 0x608420u;
    // NOP
    // 0x608424: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x608424u;
    {
        const bool branch_taken_0x608424 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x608424) {
            ctx->pc = 0x608428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608424u;
            // 0x608428: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60842Cu;
            goto label_60842c;
        }
    }
    ctx->pc = 0x60842Cu;
label_60842c:
    // 0x60842c: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x60842Cu;
    {
        const bool branch_taken_0x60842c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x608430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60842Cu;
        // 0x608430: 0xc7a00038  lwc1        $f0, 0x38($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60842c) {
            ctx->pc = 0x60845Cu;
            goto label_60845c;
        }
    }
    ctx->pc = 0x608434u;
    // 0x608434: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x608434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x608438: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x608438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60843c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x60843Cu;
    {
        const bool branch_taken_0x60843c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x608440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60843Cu;
        // 0x608440: 0x4600bdc2  mul.s       $f23, $f23, $f0 (Delay Slot)
        ctx->f[23] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60843c) {
            ctx->pc = 0x608454u;
            goto label_608454;
        }
    }
    ctx->pc = 0x608444u;
label_608444:
    // 0x608444: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x608444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x608448: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x608448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60844c: 0x0  nop
    ctx->pc = 0x60844cu;
    // NOP
    // 0x608450: 0x4600bdc2  mul.s       $f23, $f23, $f0
    ctx->pc = 0x608450u;
    ctx->f[23] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
label_608454:
    // 0x608454: 0x4600c602  mul.s       $f24, $f24, $f0
    ctx->pc = 0x608454u;
    ctx->f[24] = FPU_MUL_S(ctx->f[24], ctx->f[0]);
    // 0x608458: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x608458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_60845c:
    // 0x60845c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x60845cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x608460: 0x0  nop
    ctx->pc = 0x608460u;
    // NOP
    // 0x608464: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x608464u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x608468: 0x0  nop
    ctx->pc = 0x608468u;
    // NOP
    // 0x60846c: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x60846Cu;
    {
        const bool branch_taken_0x60846c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x608470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60846Cu;
        // 0x608470: 0x46160581  sub.s       $f22, $f0, $f22 (Delay Slot)
        ctx->f[22] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60846c) {
            ctx->pc = 0x6084CCu;
            goto label_6084cc;
        }
    }
    ctx->pc = 0x608474u;
    // 0x608474: 0x4602b034  c.lt.s      $f22, $f2
    ctx->pc = 0x608474u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x608478: 0x0  nop
    ctx->pc = 0x608478u;
    // NOP
    // 0x60847c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x60847Cu;
    {
        const bool branch_taken_0x60847c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60847c) {
            ctx->pc = 0x6084A8u;
            goto label_6084a8;
        }
    }
    ctx->pc = 0x608484u;
    // 0x608484: 0x4600b807  neg.s       $f0, $f23
    ctx->pc = 0x608484u;
    ctx->f[0] = FPU_NEG_S(ctx->f[23]);
    // 0x608488: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x608488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x60848c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60848cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x608490: 0x0  nop
    ctx->pc = 0x608490u;
    // NOP
    // 0x608494: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x608494u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x608498: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x608498u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60849c: 0x0  nop
    ctx->pc = 0x60849cu;
    // NOP
    // 0x6084a0: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x6084A0u;
    {
        const bool branch_taken_0x6084a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6084a0) {
            ctx->pc = 0x6084A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6084A0u;
            // 0x6084a4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6084CCu;
            goto label_6084cc;
        }
    }
    ctx->pc = 0x6084A8u;
label_6084a8:
    // 0x6084a8: 0x46161036  c.le.s      $f2, $f22
    ctx->pc = 0x6084a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6084ac: 0x0  nop
    ctx->pc = 0x6084acu;
    // NOP
    // 0x6084b0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x6084B0u;
    {
        const bool branch_taken_0x6084b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6084B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6084B0u;
        // 0x6084b4: 0x26640001  addiu       $a0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6084b0) {
            ctx->pc = 0x6084D0u;
            goto label_6084d0;
        }
    }
    ctx->pc = 0x6084B8u;
    // 0x6084b8: 0x4617b034  c.lt.s      $f22, $f23
    ctx->pc = 0x6084b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6084bc: 0x0  nop
    ctx->pc = 0x6084bcu;
    // NOP
    // 0x6084c0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6084C0u;
    {
        const bool branch_taken_0x6084c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6084c0) {
            ctx->pc = 0x6084D0u;
            goto label_6084d0;
        }
    }
    ctx->pc = 0x6084C8u;
    // 0x6084c8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6084c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6084cc:
    // 0x6084cc: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x6084ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_6084d0:
    // 0x6084d0: 0x12400107  beqz        $s2, . + 4 + (0x107 << 2)
    ctx->pc = 0x6084D0u;
    {
        const bool branch_taken_0x6084d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6084D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6084D0u;
        // 0x6084d4: 0xafa4009c  sw          $a0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6084d0) {
            ctx->pc = 0x6088F0u;
            goto label_6088f0;
        }
    }
    ctx->pc = 0x6084D8u;
    // 0x6084d8: 0x3c013b43  lui         $at, 0x3B43
    ctx->pc = 0x6084d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15171 << 16));
    // 0x6084dc: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x6084dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x6084e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6084e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6084e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6084e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6084e8: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x6084e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6084ec: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x6084ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x6084f0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6084F0u;
    SET_GPR_U32(ctx, 31, 0x6084F8u);
    ctx->pc = 0x6084F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6084F0u;
    // 0x6084f4: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6084F0u, 0x6084F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6084F8u;
label_6084f8:
    // 0x6084f8: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x6084f8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x6084fc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6084FCu;
    SET_GPR_U32(ctx, 31, 0x608504u);
    ctx->pc = 0x608500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6084FCu;
    // 0x608500: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6084FCu, 0x608504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608504u;
label_608504:
    // 0x608504: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x608504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x608508: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x608508u;
    SET_GPR_U32(ctx, 31, 0x608510u);
    ctx->pc = 0x60850Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608508u;
    // 0x60850c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x608508u, 0x608510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608510u;
label_608510:
    // 0x608510: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x608510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x608514: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x608514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x608518: 0x504000f6  beql        $v0, $zero, . + 4 + (0xF6 << 2)
    ctx->pc = 0x608518u;
    {
        const bool branch_taken_0x608518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x608518) {
            ctx->pc = 0x60851Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608518u;
            // 0x60851c: 0x8fa3009c  lw          $v1, 0x9C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6088F4u;
            goto label_6088f4;
        }
    }
    ctx->pc = 0x608520u;
    // 0x608520: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x608520u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x608524: 0x0  nop
    ctx->pc = 0x608524u;
    // NOP
    // 0x608528: 0x4616b834  c.lt.s      $f23, $f22
    ctx->pc = 0x608528u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60852c: 0x0  nop
    ctx->pc = 0x60852cu;
    // NOP
    // 0x608530: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x608530u;
    {
        const bool branch_taken_0x608530 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x608530) {
            ctx->pc = 0x608574u;
            goto label_608574;
        }
    }
    ctx->pc = 0x608538u;
    // 0x608538: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x608538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x60853c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x60853cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x608540: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x608540u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x608544: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x608544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x608548: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x608548u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x60854c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60854cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x608550: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x608550u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x608554: 0x0  nop
    ctx->pc = 0x608554u;
    // NOP
    // 0x608558: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x608558u;
    {
        const bool branch_taken_0x608558 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608558u;
        // 0x60855c: 0x46160dc1  sub.s       $f23, $f1, $f22 (Delay Slot)
        ctx->f[23] = FPU_SUB_S(ctx->f[1], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x608558) {
            ctx->pc = 0x608590u;
            goto label_608590;
        }
    }
    ctx->pc = 0x608560u;
    // 0x608560: 0x3c013dee  lui         $at, 0x3DEE
    ctx->pc = 0x608560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15854 << 16));
    // 0x608564: 0x3421eeef  ori         $at, $at, 0xEEEF
    ctx->pc = 0x608564u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61167);
    // 0x608568: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x608568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60856c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x60856Cu;
    {
        const bool branch_taken_0x60856c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x608570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60856Cu;
        // 0x608570: 0x4600bdc0  add.s       $f23, $f23, $f0 (Delay Slot)
        ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60856c) {
            ctx->pc = 0x608590u;
            goto label_608590;
        }
    }
    ctx->pc = 0x608574u;
label_608574:
    // 0x608574: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x608574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x608578: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x608578u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x60857c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60857cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x608580: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x608580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x608584: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x608584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x608588: 0x4600b000  add.s       $f0, $f22, $f0
    ctx->pc = 0x608588u;
    ctx->f[0] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x60858c: 0x460105c2  mul.s       $f23, $f0, $f1
    ctx->pc = 0x60858cu;
    ctx->f[23] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_608590:
    // 0x608590: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x608590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x608594: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x608594u;
    {
        const bool branch_taken_0x608594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x608594) {
            ctx->pc = 0x608598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608594u;
            // 0x608598: 0x96230024  lhu         $v1, 0x24($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6085CCu;
            goto label_6085cc;
        }
    }
    ctx->pc = 0x60859Cu;
    // 0x60859c: 0xc182728  jal         func_609CA0
    ctx->pc = 0x60859Cu;
    SET_GPR_U32(ctx, 31, 0x6085A4u);
    ctx->pc = 0x6085A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60859Cu;
    // 0x6085a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609CA0u, 0x60859Cu, 0x6085A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6085A4u;
label_6085a4:
    // 0x6085a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6085A4u;
    {
        const bool branch_taken_0x6085a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6085a4) {
            ctx->pc = 0x6085BCu;
            goto label_6085bc;
        }
    }
    ctx->pc = 0x6085ACu;
    // 0x6085ac: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6085acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6085b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6085b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6085b4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6085B4u;
    {
        const bool branch_taken_0x6085b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6085B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6085B4u;
        // 0x6085b8: 0x4600bdc0  add.s       $f23, $f23, $f0 (Delay Slot)
        ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6085b4) {
            ctx->pc = 0x60860Cu;
            goto label_60860c;
        }
    }
    ctx->pc = 0x6085BCu;
label_6085bc:
    // 0x6085bc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6085bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6085c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6085c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6085c4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6085C4u;
    {
        const bool branch_taken_0x6085c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6085C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6085C4u;
        // 0x6085c8: 0x4600bdc1  sub.s       $f23, $f23, $f0 (Delay Slot)
        ctx->f[23] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6085c4) {
            ctx->pc = 0x60860Cu;
            goto label_60860c;
        }
    }
    ctx->pc = 0x6085CCu;
label_6085cc:
    // 0x6085cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6085ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6085d0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6085D0u;
    {
        const bool branch_taken_0x6085d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6085D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6085D0u;
        // 0x6085d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6085d0) {
            ctx->pc = 0x6085E4u;
            goto label_6085e4;
        }
    }
    ctx->pc = 0x6085D8u;
    // 0x6085d8: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x6085d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6085dc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6085DCu;
    {
        const bool branch_taken_0x6085dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6085dc) {
            ctx->pc = 0x6085F8u;
            goto label_6085f8;
        }
    }
    ctx->pc = 0x6085E4u;
label_6085e4:
    // 0x6085e4: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x6085e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x6085e8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6085e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6085ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6085ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6085f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6085F0u;
    {
        const bool branch_taken_0x6085f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6085F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6085F0u;
        // 0x6085f4: 0x4600bdc0  add.s       $f23, $f23, $f0 (Delay Slot)
        ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6085f0) {
            ctx->pc = 0x60860Cu;
            goto label_60860c;
        }
    }
    ctx->pc = 0x6085F8u;
label_6085f8:
    // 0x6085f8: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x6085f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x6085fc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6085fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x608600: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x608600u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x608604: 0x0  nop
    ctx->pc = 0x608604u;
    // NOP
    // 0x608608: 0x4600bdc1  sub.s       $f23, $f23, $f0
    ctx->pc = 0x608608u;
    ctx->f[23] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
label_60860c:
    // 0x60860c: 0xc18273a  jal         func_609CE8
    ctx->pc = 0x60860Cu;
    SET_GPR_U32(ctx, 31, 0x608614u);
    ctx->pc = 0x608610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60860Cu;
    // 0x608610: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609CE8u, 0x60860Cu, 0x608614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608614u;
label_608614:
    // 0x608614: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x608614u;
    {
        const bool branch_taken_0x608614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x608618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608614u;
        // 0x608618: 0x8fa30078  lw          $v1, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608614) {
            ctx->pc = 0x608630u;
            goto label_608630;
        }
    }
    ctx->pc = 0x60861Cu;
    // 0x60861c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x60861cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608620: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x608620u;
    SET_GPR_U32(ctx, 31, 0x608628u);
    ctx->pc = 0x608624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608620u;
    // 0x608624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x608620u, 0x608628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608628u;
label_608628:
    // 0x608628: 0x8e8301c8  lw          $v1, 0x1C8($s4)
    ctx->pc = 0x608628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x60862c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x60862cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_608630:
    // 0x608630: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x608630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    // 0x608634: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x608634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x608638: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x608638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x60863c: 0x4481d800  mtc1        $at, $f27
    ctx->pc = 0x60863cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x608640: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x608640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x608644: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x608644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x608648: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x608648u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60864c: 0xafa4009c  sw          $a0, 0x9C($sp)
    ctx->pc = 0x60864cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 4));
    // 0x608650: 0x2fd50002  sltiu       $s5, $fp, 0x2
    ctx->pc = 0x608650u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x608654: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x608654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x608658: 0x4481d000  mtc1        $at, $f26
    ctx->pc = 0x608658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x60865c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x60865cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x608660: 0x1717c0  sll         $v0, $s7, 31
    ctx->pc = 0x608660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 31));
    // 0x608664: 0x0  nop
    ctx->pc = 0x608664u;
    // NOP
label_608668:
    // 0x608668: 0x539025  or          $s2, $v0, $s3
    ctx->pc = 0x608668u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | GPR_U64(ctx, 19));
    // 0x60866c: 0xc181ad8  jal         func_606B60
    ctx->pc = 0x60866Cu;
    SET_GPR_U32(ctx, 31, 0x608674u);
    ctx->pc = 0x608670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60866Cu;
    // 0x608670: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606B60u, 0x60866Cu, 0x608674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608674u;
label_608674:
    // 0x608674: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x608674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608678: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x608678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60867c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x60867cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608680: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x608680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608684: 0xc181a7e  jal         func_6069F8
    ctx->pc = 0x608684u;
    SET_GPR_U32(ctx, 31, 0x60868Cu);
    ctx->pc = 0x608688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608684u;
    // 0x608688: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6069F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6069F8u, 0x608684u, 0x60868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60868Cu;
label_60868c:
    // 0x60868c: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x60868Cu;
    {
        const bool branch_taken_0x60868c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x608690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60868Cu;
        // 0x608690: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60868c) {
            ctx->pc = 0x6088E0u;
            goto label_6088e0;
        }
    }
    ctx->pc = 0x608694u;
    // 0x608694: 0xc68c0310  lwc1        $f12, 0x310($s4)
    ctx->pc = 0x608694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x608698: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x608698u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x60869c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x60869cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6086a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6086a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6086a4: 0xc181e78  jal         func_6079E0
    ctx->pc = 0x6086A4u;
    SET_GPR_U32(ctx, 31, 0x6086ACu);
    ctx->pc = 0x6086A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6086A4u;
    // 0x6086a8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6079E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6079E0u, 0x6086A4u, 0x6086ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6086ACu;
label_6086ac:
    // 0x6086ac: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x6086acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6086b0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6086B0u;
    {
        const bool branch_taken_0x6086b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6086B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6086B0u;
        // 0x6086b4: 0xc7a10050  lwc1        $f1, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6086b0) {
            ctx->pc = 0x608708u;
            goto label_608708;
        }
    }
    ctx->pc = 0x6086B8u;
    // 0x6086b8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x6086b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6086bc: 0xc442000c  lwc1        $f2, 0xC($v0)
    ctx->pc = 0x6086bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6086c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6086c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6086c4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x6086c4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x6086c8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6086c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6086cc: 0x0  nop
    ctx->pc = 0x6086ccu;
    // NOP
    // 0x6086d0: 0x45000083  bc1f        . + 4 + (0x83 << 2)
    ctx->pc = 0x6086D0u;
    {
        const bool branch_taken_0x6086d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6086D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6086D0u;
        // 0x6086d4: 0xc7a10054  lwc1        $f1, 0x54($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6086d0) {
            ctx->pc = 0x6088E0u;
            goto label_6088e0;
        }
    }
    ctx->pc = 0x6086D8u;
    // 0x6086d8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x6086d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6086dc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6086dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6086e0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x6086e0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x6086e4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6086e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6086e8: 0x0  nop
    ctx->pc = 0x6086e8u;
    // NOP
    // 0x6086ec: 0x4502007d  bc1fl       . + 4 + (0x7D << 2)
    ctx->pc = 0x6086ECu;
    {
        const bool branch_taken_0x6086ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6086ec) {
            ctx->pc = 0x6086F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6086ECu;
            // 0x6086f0: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6088E4u;
            goto label_6088e4;
        }
    }
    ctx->pc = 0x6086F4u;
    // 0x6086f4: 0x4600b005  abs.s       $f0, $f22
    ctx->pc = 0x6086f4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[22]);
    // 0x6086f8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6086f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6086fc: 0x0  nop
    ctx->pc = 0x6086fcu;
    // NOP
    // 0x608700: 0x45020078  bc1fl       . + 4 + (0x78 << 2)
    ctx->pc = 0x608700u;
    {
        const bool branch_taken_0x608700 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x608700) {
            ctx->pc = 0x608704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608700u;
            // 0x608704: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6088E4u;
            goto label_6088e4;
        }
    }
    ctx->pc = 0x608708u;
label_608708:
    // 0x608708: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x608708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60870c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x60870Cu;
    SET_GPR_U32(ctx, 31, 0x608714u);
    ctx->pc = 0x608710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60870Cu;
    // 0x608710: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x60870Cu, 0x608714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608714u;
label_608714:
    // 0x608714: 0x46180036  c.le.s      $f0, $f24
    ctx->pc = 0x608714u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x608718: 0x0  nop
    ctx->pc = 0x608718u;
    // NOP
    // 0x60871c: 0x45000070  bc1f        . + 4 + (0x70 << 2)
    ctx->pc = 0x60871Cu;
    {
        const bool branch_taken_0x60871c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x608720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60871Cu;
        // 0x608720: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60871c) {
            ctx->pc = 0x6088E0u;
            goto label_6088e0;
        }
    }
    ctx->pc = 0x608724u;
    // 0x608724: 0x46180001  sub.s       $f0, $f0, $f24
    ctx->pc = 0x608724u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[24]);
    // 0x608728: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x608728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x60872c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x60872cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x608730: 0x4600c047  neg.s       $f1, $f24
    ctx->pc = 0x608730u;
    ctx->f[1] = FPU_NEG_S(ctx->f[24]);
    // 0x608734: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x608734u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x608738: 0x0  nop
    ctx->pc = 0x608738u;
    // NOP
    // 0x60873c: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x60873cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[1];
    // 0x608740: 0xc18276c  jal         func_609DB0
    ctx->pc = 0x608740u;
    SET_GPR_U32(ctx, 31, 0x608748u);
    ctx->pc = 0x608744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608740u;
    // 0x608744: 0x4617a500  add.s       $f20, $f20, $f23 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x609DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609DB0u, 0x608740u, 0x608748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608748u;
label_608748:
    // 0x608748: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x608748u;
    {
        const bool branch_taken_0x608748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608748u;
        // 0x60874c: 0x8fa30094  lw          $v1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608748) {
            ctx->pc = 0x608774u;
            goto label_608774;
        }
    }
    ctx->pc = 0x608750u;
    // 0x608750: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x608750u;
    {
        const bool branch_taken_0x608750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x608750) {
            ctx->pc = 0x608760u;
            goto label_608760;
        }
    }
    ctx->pc = 0x608758u;
    // 0x608758: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x608758u;
    {
        const bool branch_taken_0x608758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608758u;
        // 0x60875c: 0x461ba502  mul.s       $f20, $f20, $f27 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[27]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x608758) {
            ctx->pc = 0x608774u;
            goto label_608774;
        }
    }
    ctx->pc = 0x608760u;
label_608760:
    // 0x608760: 0x52a00004  beql        $s5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x608760u;
    {
        const bool branch_taken_0x608760 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x608760) {
            ctx->pc = 0x608764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608760u;
            // 0x608764: 0x4615a502  mul.s       $f20, $f20, $f21 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x608774u;
            goto label_608774;
        }
    }
    ctx->pc = 0x608768u;
    // 0x608768: 0x92220007  lbu         $v0, 0x7($s1)
    ctx->pc = 0x608768u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x60876c: 0x54560001  bnel        $v0, $s6, . + 4 + (0x1 << 2)
    ctx->pc = 0x60876Cu;
    {
        const bool branch_taken_0x60876c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x60876c) {
            ctx->pc = 0x608770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60876Cu;
            // 0x608770: 0x4615a502  mul.s       $f20, $f20, $f21 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x608774u;
            goto label_608774;
        }
    }
    ctx->pc = 0x608774u;
label_608774:
    // 0x608774: 0xc182758  jal         func_609D60
    ctx->pc = 0x608774u;
    SET_GPR_U32(ctx, 31, 0x60877Cu);
    ctx->pc = 0x608778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608774u;
    // 0x608778: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D60u, 0x608774u, 0x60877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60877Cu;
label_60877c:
    // 0x60877c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60877Cu;
    {
        const bool branch_taken_0x60877c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x60877c) {
            ctx->pc = 0x608794u;
            goto label_608794;
        }
    }
    ctx->pc = 0x608784u;
    // 0x608784: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x608784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x608788: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x608788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60878c: 0x0  nop
    ctx->pc = 0x60878cu;
    // NOP
    // 0x608790: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x608790u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_608794:
    // 0x608794: 0xc181a6a  jal         func_6069A8
    ctx->pc = 0x608794u;
    SET_GPR_U32(ctx, 31, 0x60879Cu);
    ctx->pc = 0x608798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608794u;
    // 0x608798: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6069A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6069A8u, 0x608794u, 0x60879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60879Cu;
label_60879c:
    // 0x60879c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60879Cu;
    {
        const bool branch_taken_0x60879c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6087A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60879Cu;
        // 0x6087a0: 0x8fa40094  lw          $a0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60879c) {
            ctx->pc = 0x6087ACu;
            goto label_6087ac;
        }
    }
    ctx->pc = 0x6087A4u;
    // 0x6087a4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6087A4u;
    {
        const bool branch_taken_0x6087a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6087a4) {
            ctx->pc = 0x6087A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6087A4u;
            // 0x6087a8: 0x461ba502  mul.s       $f20, $f20, $f27 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[27]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6087ACu;
            goto label_6087ac;
        }
    }
    ctx->pc = 0x6087ACu;
label_6087ac:
    // 0x6087ac: 0xc182762  jal         func_609D88
    ctx->pc = 0x6087ACu;
    SET_GPR_U32(ctx, 31, 0x6087B4u);
    ctx->pc = 0x6087B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6087ACu;
    // 0x6087b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D88u, 0x6087ACu, 0x6087B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6087B4u;
label_6087b4:
    // 0x6087b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6087B4u;
    {
        const bool branch_taken_0x6087b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6087b4) {
            ctx->pc = 0x6087D0u;
            goto label_6087d0;
        }
    }
    ctx->pc = 0x6087BCu;
    // 0x6087bc: 0x3c013f93  lui         $at, 0x3F93
    ctx->pc = 0x6087bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16275 << 16));
    // 0x6087c0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x6087c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x6087c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6087c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6087c8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6087C8u;
    {
        const bool branch_taken_0x6087c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6087CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6087C8u;
        // 0x6087cc: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6087c8) {
            ctx->pc = 0x60885Cu;
            goto label_60885c;
        }
    }
    ctx->pc = 0x6087D0u;
label_6087d0:
    // 0x6087d0: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x6087D0u;
    {
        const bool branch_taken_0x6087d0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6087D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6087D0u;
        // 0x6087d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6087d0) {
            ctx->pc = 0x6087F4u;
            goto label_6087f4;
        }
    }
    ctx->pc = 0x6087D8u;
    // 0x6087d8: 0x92230007  lbu         $v1, 0x7($s1)
    ctx->pc = 0x6087d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x6087dc: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6087DCu;
    {
        const bool branch_taken_0x6087dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6087E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6087DCu;
        // 0x6087e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6087dc) {
            ctx->pc = 0x608858u;
            goto label_608858;
        }
    }
    ctx->pc = 0x6087E4u;
    // 0x6087e4: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6087E4u;
    {
        const bool branch_taken_0x6087e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6087E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6087E4u;
        // 0x6087e8: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6087e4) {
            ctx->pc = 0x608860u;
            goto label_608860;
        }
    }
    ctx->pc = 0x6087ECu;
label_6087ec:
    // 0x6087ec: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6087ECu;
    {
        const bool branch_taken_0x6087ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6087F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6087ECu;
        // 0x6087f0: 0x461aa502  mul.s       $f20, $f20, $f26 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[26]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6087ec) {
            ctx->pc = 0x60885Cu;
            goto label_60885c;
        }
    }
    ctx->pc = 0x6087F4u;
label_6087f4:
    // 0x6087f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6087f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6087f8: 0x17c30006  bne         $fp, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6087F8u;
    {
        const bool branch_taken_0x6087f8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 3));
        ctx->pc = 0x6087FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6087F8u;
        // 0x6087fc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6087f8) {
            ctx->pc = 0x608814u;
            goto label_608814;
        }
    }
    ctx->pc = 0x608800u;
    // 0x608800: 0x92220007  lbu         $v0, 0x7($s1)
    ctx->pc = 0x608800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x608804: 0x10560014  beq         $v0, $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x608804u;
    {
        const bool branch_taken_0x608804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x608808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608804u;
        // 0x608808: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608804) {
            ctx->pc = 0x608858u;
            goto label_608858;
        }
    }
    ctx->pc = 0x60880Cu;
    // 0x60880c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x60880Cu;
    {
        const bool branch_taken_0x60880c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x60880c) {
            ctx->pc = 0x608850u;
            goto label_608850;
        }
    }
    ctx->pc = 0x608814u;
label_608814:
    // 0x608814: 0x17c40012  bne         $fp, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x608814u;
    {
        const bool branch_taken_0x608814 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 4));
        ctx->pc = 0x608818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608814u;
        // 0x608818: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608814) {
            ctx->pc = 0x608860u;
            goto label_608860;
        }
    }
    ctx->pc = 0x60881Cu;
    // 0x60881c: 0x92220007  lbu         $v0, 0x7($s1)
    ctx->pc = 0x60881cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x608820: 0x1456000b  bne         $v0, $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x608820u;
    {
        const bool branch_taken_0x608820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x608820) {
            ctx->pc = 0x608850u;
            goto label_608850;
        }
    }
    ctx->pc = 0x608828u;
    // 0x608828: 0xc18276c  jal         func_609DB0
    ctx->pc = 0x608828u;
    SET_GPR_U32(ctx, 31, 0x608830u);
    ctx->pc = 0x60882Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608828u;
    // 0x60882c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609DB0u, 0x608828u, 0x608830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608830u;
label_608830:
    // 0x608830: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x608830u;
    {
        const bool branch_taken_0x608830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x608834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608830u;
        // 0x608834: 0x8fa20094  lw          $v0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608830) {
            ctx->pc = 0x6087ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6087ec;
        }
    }
    ctx->pc = 0x608838u;
    // 0x608838: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x608838u;
    {
        const bool branch_taken_0x608838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x608838) {
            ctx->pc = 0x60883Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x608838u;
            // 0x60883c: 0x461aa502  mul.s       $f20, $f20, $f26 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[26]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x60885Cu;
            goto label_60885c;
        }
    }
    ctx->pc = 0x608840u;
    // 0x608840: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x608840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x608844: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x608844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x608848: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x608848u;
    {
        const bool branch_taken_0x608848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608848u;
        // 0x60884c: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608848) {
            ctx->pc = 0x608860u;
            goto label_608860;
        }
    }
    ctx->pc = 0x608850u;
label_608850:
    // 0x608850: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x608850u;
    {
        const bool branch_taken_0x608850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x608854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608850u;
        // 0x608854: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608850) {
            ctx->pc = 0x608860u;
            goto label_608860;
        }
    }
    ctx->pc = 0x608858u;
label_608858:
    // 0x608858: 0x4619a502  mul.s       $f20, $f20, $f25
    ctx->pc = 0x608858u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[25]);
label_60885c:
    // 0x60885c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x60885cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_608860:
    // 0x608860: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x608860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x608864: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x608864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x608868: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x608868u;
    {
        const bool branch_taken_0x608868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x608868) {
            ctx->pc = 0x6088C0u;
            goto label_6088c0;
        }
    }
    ctx->pc = 0x608870u;
    // 0x608870: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x608870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x608874: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x608874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x608878: 0x10440011  beq         $v0, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x608878u;
    {
        const bool branch_taken_0x608878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x60887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608878u;
        // 0x60887c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608878) {
            ctx->pc = 0x6088C0u;
            goto label_6088c0;
        }
    }
    ctx->pc = 0x608880u;
    // 0x608880: 0x96220024  lhu         $v0, 0x24($s1)
    ctx->pc = 0x608880u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x608884: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x608884u;
    {
        const bool branch_taken_0x608884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x608884) {
            ctx->pc = 0x608898u;
            goto label_608898;
        }
    }
    ctx->pc = 0x60888Cu;
    // 0x60888c: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x60888cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x608890: 0x1456000b  bne         $v0, $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x608890u;
    {
        const bool branch_taken_0x608890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x608890) {
            ctx->pc = 0x6088C0u;
            goto label_6088c0;
        }
    }
    ctx->pc = 0x608898u;
label_608898:
    // 0x608898: 0xc182670  jal         func_6099C0
    ctx->pc = 0x608898u;
    SET_GPR_U32(ctx, 31, 0x6088A0u);
    ctx->pc = 0x60889Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608898u;
    // 0x60889c: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6099C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6099C0u, 0x608898u, 0x6088A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6088A0u;
label_6088a0:
    // 0x6088a0: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6088A0u;
    {
        const bool branch_taken_0x6088a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x6088a0) {
            ctx->pc = 0x6088B8u;
            goto label_6088b8;
        }
    }
    ctx->pc = 0x6088A8u;
    // 0x6088a8: 0xc182762  jal         func_609D88
    ctx->pc = 0x6088A8u;
    SET_GPR_U32(ctx, 31, 0x6088B0u);
    ctx->pc = 0x6088ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6088A8u;
    // 0x6088ac: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D88u, 0x6088A8u, 0x6088B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6088B0u;
label_6088b0:
    // 0x6088b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6088B0u;
    {
        const bool branch_taken_0x6088b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6088b0) {
            ctx->pc = 0x6088C0u;
            goto label_6088c0;
        }
    }
    ctx->pc = 0x6088B8u;
label_6088b8:
    // 0x6088b8: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x6088b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x6088bc: 0x4481f800  mtc1        $at, $f31
    ctx->pc = 0x6088bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[31], &bits, sizeof(bits)); }
label_6088c0:
    // 0x6088c0: 0x0  nop
    ctx->pc = 0x6088c0u;
    // NOP
    // 0x6088c4: 0x4614f834  c.lt.s      $f31, $f20
    ctx->pc = 0x6088c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[31], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6088c8: 0x0  nop
    ctx->pc = 0x6088c8u;
    // NOP
    // 0x6088cc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x6088CCu;
    {
        const bool branch_taken_0x6088cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6088D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6088CCu;
        // 0x6088d0: 0x8fa20074  lw          $v0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6088cc) {
            ctx->pc = 0x6088E0u;
            goto label_6088e0;
        }
    }
    ctx->pc = 0x6088D4u;
    // 0x6088d4: 0x54520001  bnel        $v0, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x6088D4u;
    {
        const bool branch_taken_0x6088d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x6088d4) {
            ctx->pc = 0x6088D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6088D4u;
            // 0x6088d8: 0x4600a7c6  mov.s       $f31, $f20 (Delay Slot)
            ctx->f[31] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6088DCu;
            goto label_6088dc;
        }
    }
    ctx->pc = 0x6088DCu;
label_6088dc:
    // 0x6088dc: 0xafb20074  sw          $s2, 0x74($sp)
    ctx->pc = 0x6088dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 18));
label_6088e0:
    // 0x6088e0: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x6088e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_6088e4:
    // 0x6088e4: 0x2ae20002  slti        $v0, $s7, 0x2
    ctx->pc = 0x6088e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6088e8: 0x1440ff5f  bnez        $v0, . + 4 + (-0xA1 << 2)
    ctx->pc = 0x6088E8u;
    {
        const bool branch_taken_0x6088e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6088ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6088E8u;
        // 0x6088ec: 0x1717c0  sll         $v0, $s7, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6088e8) {
            ctx->pc = 0x608668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_608668;
        }
    }
    ctx->pc = 0x6088F0u;
label_6088f0:
    // 0x6088f0: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x6088f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_6088f4:
    // 0x6088f4: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x6088f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6088f8: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x6088f8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x6088fc: 0x264102b  sltu        $v0, $s3, $a0
    ctx->pc = 0x6088fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x608900: 0x1440fd4d  bnez        $v0, . + 4 + (-0x2B3 << 2)
    ctx->pc = 0x608900u;
    {
        const bool branch_taken_0x608900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x608904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608900u;
        // 0x608904: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608900) {
            ctx->pc = 0x607E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_607e38;
        }
    }
    ctx->pc = 0x608908u;
    // 0x608908: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x608908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_60890c:
    // 0x60890c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x60890Cu;
    {
        const bool branch_taken_0x60890c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60890c) {
            ctx->pc = 0x608910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60890Cu;
            // 0x608910: 0xe45f0000  swc1        $f31, 0x0($v0) (Delay Slot)
            { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x608914u;
            goto label_608914;
        }
    }
    ctx->pc = 0x608914u;
label_608914:
    // 0x608914: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x608914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_608918:
    // 0x608918: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x608918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x60891c: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x60891cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x608920: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x608920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x608924: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x608924u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x608928: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x608928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x60892c: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x60892cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x608930: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x608930u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x608934: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x608934u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x608938: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x608938u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x60893c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x60893cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x608940: 0xc7bf0198  lwc1        $f31, 0x198($sp)
    ctx->pc = 0x608940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 408)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x608944: 0xc7be0190  lwc1        $f30, 0x190($sp)
    ctx->pc = 0x608944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x608948: 0xc7bd0188  lwc1        $f29, 0x188($sp)
    ctx->pc = 0x608948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x60894c: 0xc7bc0180  lwc1        $f28, 0x180($sp)
    ctx->pc = 0x60894cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x608950: 0xc7bb0178  lwc1        $f27, 0x178($sp)
    ctx->pc = 0x608950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x608954: 0xc7ba0170  lwc1        $f26, 0x170($sp)
    ctx->pc = 0x608954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x608958: 0xc7b90168  lwc1        $f25, 0x168($sp)
    ctx->pc = 0x608958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x60895c: 0xc7b80160  lwc1        $f24, 0x160($sp)
    ctx->pc = 0x60895cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x608960: 0xc7b70158  lwc1        $f23, 0x158($sp)
    ctx->pc = 0x608960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x608964: 0xc7b60150  lwc1        $f22, 0x150($sp)
    ctx->pc = 0x608964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x608968: 0xc7b50148  lwc1        $f21, 0x148($sp)
    ctx->pc = 0x608968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x60896c: 0xc7b40140  lwc1        $f20, 0x140($sp)
    ctx->pc = 0x60896cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x608970: 0x3e00008  jr          $ra
    ctx->pc = 0x608970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x608974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608970u;
        // 0x608974: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x608970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x608978u;
    // 0x608978: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x608978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x60897c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x60897cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x608980: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x608980u;
    {
        const bool branch_taken_0x608980 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x608984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608980u;
        // 0x608984: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608980) {
            ctx->pc = 0x608990u;
            goto label_608990;
        }
    }
    ctx->pc = 0x608988u;
    // 0x608988: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x608988u;
    SET_GPR_U32(ctx, 31, 0x608990u);
    ctx->pc = 0x60898Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608988u;
    // 0x60898c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x608988u, 0x608990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608990u;
label_608990:
    // 0x608990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x608990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x608994: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x608994u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608998: 0x3e00008  jr          $ra
    ctx->pc = 0x608998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608998u;
        // 0x60899c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x608998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6089A0u;
}

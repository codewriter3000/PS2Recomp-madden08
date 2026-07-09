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

// Function: FUN_007f4fa8
// Address: 0x7f4fa8 - 0x7f51e0
void FUN_007f4fa8_0x7f4fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f4fa8_0x7f4fa8");
#endif

    switch (ctx->pc) {
        case 0x7f4fd0u: goto label_7f4fd0;
        case 0x7f4ff0u: goto label_7f4ff0;
        case 0x7f5000u: goto label_7f5000;
        case 0x7f5038u: goto label_7f5038;
        case 0x7f5050u: goto label_7f5050;
        case 0x7f50e8u: goto label_7f50e8;
        case 0x7f5118u: goto label_7f5118;
        case 0x7f5124u: goto label_7f5124;
        case 0x7f5130u: goto label_7f5130;
        case 0x7f513cu: goto label_7f513c;
        case 0x7f5144u: goto label_7f5144;
        case 0x7f514cu: goto label_7f514c;
        case 0x7f5154u: goto label_7f5154;
        case 0x7f515cu: goto label_7f515c;
        case 0x7f5164u: goto label_7f5164;
        case 0x7f516cu: goto label_7f516c;
        case 0x7f5174u: goto label_7f5174;
        case 0x7f517cu: goto label_7f517c;
        case 0x7f5184u: goto label_7f5184;
        case 0x7f518cu: goto label_7f518c;
        case 0x7f5194u: goto label_7f5194;
        case 0x7f519cu: goto label_7f519c;
        case 0x7f51a4u: goto label_7f51a4;
        case 0x7f51acu: goto label_7f51ac;
        case 0x7f51b4u: goto label_7f51b4;
        case 0x7f51bcu: goto label_7f51bc;
        default: break;
    }

    ctx->pc = 0x7f4fa8u;

    // 0x7f4fa8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7f4fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7f4fac: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7f4facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7f4fb0: 0xe7b700c8  swc1        $f23, 0xC8($sp)
    ctx->pc = 0x7f4fb0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x7f4fb4: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x7f4fb4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x7f4fb8: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x7f4fb8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x7f4fbc: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x7f4fbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x7f4fc0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7f4fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7f4fc4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x7f4fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x7f4fc8: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x7F4FC8u;
    SET_GPR_U32(ctx, 31, 0x7F4FD0u);
    ctx->pc = 0x7F4FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4FC8u;
    // 0x7f4fcc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x7F4FC8u, 0x7F4FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4FD0u;
label_7f4fd0:
    // 0x7f4fd0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7f4fd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7f4fd4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x7f4fd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x7f4fd8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x7f4fd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7f4fdc: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x7f4fdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x7f4fe0: 0x3c014500  lui         $at, 0x4500
    ctx->pc = 0x7f4fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17664 << 16));
    // 0x7f4fe4: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x7f4fe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x7f4fe8: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x7F4FE8u;
    SET_GPR_U32(ctx, 31, 0x7F4FF0u);
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x7F4FE8u, 0x7F4FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4FF0u;
label_7f4ff0:
    // 0x7f4ff0: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x7f4ff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x7f4ff4: 0x4680b5a0  cvt.s.w     $f22, $f22
    ctx->pc = 0x7f4ff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[22], sizeof(tmp)); ctx->f[22] = FPU_CVT_S_W(tmp); }
    // 0x7f4ff8: 0xc1eff0e  jal         func_7BFC38
    ctx->pc = 0x7F4FF8u;
    SET_GPR_U32(ctx, 31, 0x7F5000u);
    ctx->pc = 0x7BFC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFC38u, 0x7F4FF8u, 0x7F5000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5000u;
label_7f5000:
    // 0x7f5000: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7f5000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f5004: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x7f5004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x7f5008: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7f5008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f500c: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x7f500cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x7f5010: 0xc60c0004  lwc1        $f12, 0x4($s0)
    ctx->pc = 0x7f5010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7f5014: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7f5014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7f5018: 0xc60d0008  lwc1        $f13, 0x8($s0)
    ctx->pc = 0x7f5018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7f501c: 0x44838000  mtc1        $v1, $f16
    ctx->pc = 0x7f501cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x7f5020: 0x46808420  cvt.s.w     $f16, $f16
    ctx->pc = 0x7f5020u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[16], sizeof(tmp)); ctx->f[16] = FPU_CVT_S_W(tmp); }
    // 0x7f5024: 0xc60e0014  lwc1        $f14, 0x14($s0)
    ctx->pc = 0x7f5024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x7f5028: 0xc60f0018  lwc1        $f15, 0x18($s0)
    ctx->pc = 0x7f5028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x7f502c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7f502cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5030: 0xc1fd332  jal         func_7F4CC8
    ctx->pc = 0x7F5030u;
    SET_GPR_U32(ctx, 31, 0x7F5038u);
    ctx->pc = 0x7F5034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5030u;
    // 0x7f5034: 0x46008402  mul.s       $f16, $f16, $f0 (Delay Slot)
    ctx->f[16] = FPU_MUL_S(ctx->f[16], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4CC8u, 0x7F5030u, 0x7F5038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5038u;
label_7f5038:
    // 0x7f5038: 0x4615a502  mul.s       $f20, $f20, $f21
    ctx->pc = 0x7f5038u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x7f503c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x7f503cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f5040: 0x4614bd01  sub.s       $f20, $f23, $f20
    ctx->pc = 0x7f5040u;
    ctx->f[20] = FPU_SUB_S(ctx->f[23], ctx->f[20]);
    // 0x7f5044: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x7f5044u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x7f5048: 0xc1f0102  jal         func_7C0408
    ctx->pc = 0x7F5048u;
    SET_GPR_U32(ctx, 31, 0x7F5050u);
    ctx->pc = 0x7F504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5048u;
    // 0x7f504c: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0408u, 0x7F5048u, 0x7F5050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5050u;
label_7f5050:
    // 0x7f5050: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F5050u;
    {
        const bool branch_taken_0x7f5050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5050u;
        // 0x7f5054: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5050) {
            ctx->pc = 0x7F5078u;
            goto label_7f5078;
        }
    }
    ctx->pc = 0x7F5058u;
    // 0x7f5058: 0x4615b002  mul.s       $f0, $f22, $f21
    ctx->pc = 0x7f5058u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[21]);
    // 0x7f505c: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x7f505cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f5060: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x7f5060u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x7f5064: 0x4600b801  sub.s       $f0, $f23, $f0
    ctx->pc = 0x7f5064u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
    // 0x7f5068: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x7f5068u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x7f506c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x7f506cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x7f5070: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7F5070u;
    {
        const bool branch_taken_0x7f5070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5070u;
        // 0x7f5074: 0xe7a20034  swc1        $f2, 0x34($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5070) {
            ctx->pc = 0x7F50ACu;
            goto label_7f50ac;
        }
    }
    ctx->pc = 0x7F5078u;
label_7f5078:
    // 0x7f5078: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x7f5078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x7f507c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7f507cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f5080: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x7f5080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f5084: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x7f5084u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x7f5088: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x7f5088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f508c: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x7f508cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x7f5090: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x7f5090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x7f5094: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7f5094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7f5098: 0x4600b801  sub.s       $f0, $f23, $f0
    ctx->pc = 0x7f5098u;
    ctx->f[0] = FPU_SUB_S(ctx->f[23], ctx->f[0]);
    // 0x7f509c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x7f509cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x7f50a0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f50a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7f50a4: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x7f50a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x7f50a8: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x7f50a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_7f50ac:
    // 0x7f50ac: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x7f50acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7f50b0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7f50b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7f50b4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7F50B4u;
    {
        const bool branch_taken_0x7f50b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F50B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F50B4u;
        // 0x7f50b8: 0x27a20040  addiu       $v0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f50b4) {
            ctx->pc = 0x7F50F0u;
            goto label_7f50f0;
        }
    }
    ctx->pc = 0x7F50BCu;
    // 0x7f50bc: 0xc61000ec  lwc1        $f16, 0xEC($s0)
    ctx->pc = 0x7f50bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x7f50c0: 0xc61100f0  lwc1        $f17, 0xF0($s0)
    ctx->pc = 0x7f50c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x7f50c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f50c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f50c8: 0x46008407  neg.s       $f16, $f16
    ctx->pc = 0x7f50c8u;
    ctx->f[16] = FPU_NEG_S(ctx->f[16]);
    // 0x7f50cc: 0xc60c00dc  lwc1        $f12, 0xDC($s0)
    ctx->pc = 0x7f50ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7f50d0: 0x46008c47  neg.s       $f17, $f17
    ctx->pc = 0x7f50d0u;
    ctx->f[17] = FPU_NEG_S(ctx->f[17]);
    // 0x7f50d4: 0xc60d00e0  lwc1        $f13, 0xE0($s0)
    ctx->pc = 0x7f50d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7f50d8: 0xc60e00e8  lwc1        $f14, 0xE8($s0)
    ctx->pc = 0x7f50d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x7f50dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f50dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f50e0: 0xc1fd3a0  jal         func_7F4E80
    ctx->pc = 0x7F50E0u;
    SET_GPR_U32(ctx, 31, 0x7F50E8u);
    ctx->pc = 0x7F50E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F50E0u;
    // 0x7f50e4: 0xc60f00e4  lwc1        $f15, 0xE4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4E80u, 0x7F50E0u, 0x7F50E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F50E8u;
label_7f50e8:
    // 0x7f50e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7F50E8u;
    {
        const bool branch_taken_0x7f50e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F50E8u;
        // 0x7f50ec: 0x26040090  addiu       $a0, $s0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f50e8) {
            ctx->pc = 0x7F511Cu;
            goto label_7f511c;
        }
    }
    ctx->pc = 0x7F50F0u;
label_7f50f0:
    // 0x7f50f0: 0xc60c00dc  lwc1        $f12, 0xDC($s0)
    ctx->pc = 0x7f50f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7f50f4: 0xc60d00e0  lwc1        $f13, 0xE0($s0)
    ctx->pc = 0x7f50f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7f50f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f50f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f50fc: 0xc60e00e8  lwc1        $f14, 0xE8($s0)
    ctx->pc = 0x7f50fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x7f5100: 0xc60f00e4  lwc1        $f15, 0xE4($s0)
    ctx->pc = 0x7f5100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x7f5104: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f5104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5108: 0xc61000ec  lwc1        $f16, 0xEC($s0)
    ctx->pc = 0x7f5108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x7f510c: 0xc61100f0  lwc1        $f17, 0xF0($s0)
    ctx->pc = 0x7f510cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x7f5110: 0xc1fd34e  jal         func_7F4D38
    ctx->pc = 0x7F5110u;
    SET_GPR_U32(ctx, 31, 0x7F5118u);
    ctx->pc = 0x7F5114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5110u;
    // 0x7f5114: 0xc61200f4  lwc1        $f18, 0xF4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4D38u, 0x7F5110u, 0x7F5118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5118u;
label_7f5118:
    // 0x7f5118: 0x26040090  addiu       $a0, $s0, 0x90
    ctx->pc = 0x7f5118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
label_7f511c:
    // 0x7f511c: 0xc1f1166  jal         func_7C4598
    ctx->pc = 0x7F511Cu;
    SET_GPR_U32(ctx, 31, 0x7F5124u);
    ctx->pc = 0x7F5120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F511Cu;
    // 0x7f5120: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4598u, 0x7F511Cu, 0x7F5124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5124u;
label_7f5124:
    // 0x7f5124: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f5124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5128: 0xc1f1372  jal         func_7C4DC8
    ctx->pc = 0x7F5128u;
    SET_GPR_U32(ctx, 31, 0x7F5130u);
    ctx->pc = 0x7F512Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5128u;
    // 0x7f512c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DC8u, 0x7F5128u, 0x7F5130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5130u;
label_7f5130:
    // 0x7f5130: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7f5130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5134: 0xc1f1372  jal         func_7C4DC8
    ctx->pc = 0x7F5134u;
    SET_GPR_U32(ctx, 31, 0x7F513Cu);
    ctx->pc = 0x7F5138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5134u;
    // 0x7f5138: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DC8u, 0x7F5134u, 0x7F513Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F513Cu;
label_7f513c:
    // 0x7f513c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x7F513Cu;
    SET_GPR_U32(ctx, 31, 0x7F5144u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x7F513Cu, 0x7F5144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5144u;
label_7f5144:
    // 0x7f5144: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x7F5144u;
    SET_GPR_U32(ctx, 31, 0x7F514Cu);
    ctx->pc = 0x7F5148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5144u;
    // 0x7f5148: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x7F5144u, 0x7F514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F514Cu;
label_7f514c:
    // 0x7f514c: 0xc1f1392  jal         func_7C4E48
    ctx->pc = 0x7F514Cu;
    SET_GPR_U32(ctx, 31, 0x7F5154u);
    ctx->pc = 0x7F5150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F514Cu;
    // 0x7f5150: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E48u, 0x7F514Cu, 0x7F5154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5154u;
label_7f5154:
    // 0x7f5154: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7F5154u;
    SET_GPR_U32(ctx, 31, 0x7F515Cu);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7F5154u, 0x7F515Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F515Cu;
label_7f515c:
    // 0x7f515c: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x7F515Cu;
    SET_GPR_U32(ctx, 31, 0x7F5164u);
    ctx->pc = 0x7F5160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F515Cu;
    // 0x7f5160: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x7F515Cu, 0x7F5164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5164u;
label_7f5164:
    // 0x7f5164: 0xc1f1100  jal         func_7C4400
    ctx->pc = 0x7F5164u;
    SET_GPR_U32(ctx, 31, 0x7F516Cu);
    ctx->pc = 0x7F5168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5164u;
    // 0x7f5168: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4400u, 0x7F5164u, 0x7F516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F516Cu;
label_7f516c:
    // 0x7f516c: 0xc1f1392  jal         func_7C4E48
    ctx->pc = 0x7F516Cu;
    SET_GPR_U32(ctx, 31, 0x7F5174u);
    ctx->pc = 0x7F5170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F516Cu;
    // 0x7f5170: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E48u, 0x7F516Cu, 0x7F5174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5174u;
label_7f5174:
    // 0x7f5174: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x7F5174u;
    SET_GPR_U32(ctx, 31, 0x7F517Cu);
    ctx->pc = 0x7F5178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5174u;
    // 0x7f5178: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x7F5174u, 0x7F517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F517Cu;
label_7f517c:
    // 0x7f517c: 0xc1f1100  jal         func_7C4400
    ctx->pc = 0x7F517Cu;
    SET_GPR_U32(ctx, 31, 0x7F5184u);
    ctx->pc = 0x7F5180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F517Cu;
    // 0x7f5180: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4400u, 0x7F517Cu, 0x7F5184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5184u;
label_7f5184:
    // 0x7f5184: 0xc1f1100  jal         func_7C4400
    ctx->pc = 0x7F5184u;
    SET_GPR_U32(ctx, 31, 0x7F518Cu);
    ctx->pc = 0x7F5188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5184u;
    // 0x7f5188: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4400u, 0x7F5184u, 0x7F518Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F518Cu;
label_7f518c:
    // 0x7f518c: 0xc1f1392  jal         func_7C4E48
    ctx->pc = 0x7F518Cu;
    SET_GPR_U32(ctx, 31, 0x7F5194u);
    ctx->pc = 0x7F5190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F518Cu;
    // 0x7f5190: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E48u, 0x7F518Cu, 0x7F5194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5194u;
label_7f5194:
    // 0x7f5194: 0xc1f138a  jal         func_7C4E28
    ctx->pc = 0x7F5194u;
    SET_GPR_U32(ctx, 31, 0x7F519Cu);
    ctx->pc = 0x7F5198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5194u;
    // 0x7f5198: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E28u, 0x7F5194u, 0x7F519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F519Cu;
label_7f519c:
    // 0x7f519c: 0xc1f1100  jal         func_7C4400
    ctx->pc = 0x7F519Cu;
    SET_GPR_U32(ctx, 31, 0x7F51A4u);
    ctx->pc = 0x7F51A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F519Cu;
    // 0x7f51a0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4400u, 0x7F519Cu, 0x7F51A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F51A4u;
label_7f51a4:
    // 0x7f51a4: 0xc1f1392  jal         func_7C4E48
    ctx->pc = 0x7F51A4u;
    SET_GPR_U32(ctx, 31, 0x7F51ACu);
    ctx->pc = 0x7F51A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F51A4u;
    // 0x7f51a8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4E48u, 0x7F51A4u, 0x7F51ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F51ACu;
label_7f51ac:
    // 0x7f51ac: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7F51ACu;
    SET_GPR_U32(ctx, 31, 0x7F51B4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7F51ACu, 0x7F51B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F51B4u;
label_7f51b4:
    // 0x7f51b4: 0xc1fd2f2  jal         func_7F4BC8
    ctx->pc = 0x7F51B4u;
    SET_GPR_U32(ctx, 31, 0x7F51BCu);
    ctx->pc = 0x7F51B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F51B4u;
    // 0x7f51b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4BC8u, 0x7F51B4u, 0x7F51BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F51BCu;
label_7f51bc:
    // 0x7f51bc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7f51bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7f51c0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7f51c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7f51c4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x7f51c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7f51c8: 0xc7b700c8  lwc1        $f23, 0xC8($sp)
    ctx->pc = 0x7f51c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7f51cc: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
    ctx->pc = 0x7f51ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7f51d0: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x7f51d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7f51d4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x7f51d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7f51d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F51D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F51DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F51D8u;
        // 0x7f51dc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F51D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F51E0u;
}

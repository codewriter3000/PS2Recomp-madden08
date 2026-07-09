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

// Function: sub_004BB9C8
// Address: 0x4bb9c8 - 0x4bbe18
void sub_004BB9C8_0x4bb9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BB9C8_0x4bb9c8");
#endif

    switch (ctx->pc) {
        case 0x4bb9dcu: goto label_4bb9dc;
        case 0x4bba34u: goto label_4bba34;
        case 0x4bbae0u: goto label_4bbae0;
        case 0x4bbaf0u: goto label_4bbaf0;
        case 0x4bbb00u: goto label_4bbb00;
        case 0x4bbb14u: goto label_4bbb14;
        case 0x4bbb28u: goto label_4bbb28;
        case 0x4bbb38u: goto label_4bbb38;
        case 0x4bbb44u: goto label_4bbb44;
        case 0x4bbb5cu: goto label_4bbb5c;
        case 0x4bbb6cu: goto label_4bbb6c;
        case 0x4bbb7cu: goto label_4bbb7c;
        case 0x4bbb90u: goto label_4bbb90;
        case 0x4bbbacu: goto label_4bbbac;
        case 0x4bbc50u: goto label_4bbc50;
        case 0x4bbc60u: goto label_4bbc60;
        case 0x4bbc70u: goto label_4bbc70;
        case 0x4bbc84u: goto label_4bbc84;
        case 0x4bbca0u: goto label_4bbca0;
        case 0x4bbcc0u: goto label_4bbcc0;
        case 0x4bbcdcu: goto label_4bbcdc;
        case 0x4bbcf8u: goto label_4bbcf8;
        case 0x4bbd14u: goto label_4bbd14;
        case 0x4bbd30u: goto label_4bbd30;
        case 0x4bbd4cu: goto label_4bbd4c;
        case 0x4bbd5cu: goto label_4bbd5c;
        case 0x4bbd7cu: goto label_4bbd7c;
        case 0x4bbd8cu: goto label_4bbd8c;
        case 0x4bbdb4u: goto label_4bbdb4;
        case 0x4bbdccu: goto label_4bbdcc;
        case 0x4bbddcu: goto label_4bbddc;
        case 0x4bbdecu: goto label_4bbdec;
        case 0x4bbdf8u: goto label_4bbdf8;
        default: break;
    }

    ctx->pc = 0x4bb9c8u;

    // 0x4bb9c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4bb9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4bb9cc: 0x27858c00  addiu       $a1, $gp, -0x7400
    ctx->pc = 0x4bb9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937600));
    // 0x4bb9d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bb9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bb9d4: 0xc12e0a0  jal         func_4B8280
    ctx->pc = 0x4BB9D4u;
    SET_GPR_U32(ctx, 31, 0x4BB9DCu);
    ctx->pc = 0x4B8280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8280u, 0x4BB9D4u, 0x4BB9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB9DCu;
label_4bb9dc:
    // 0x4bb9dc: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x4bb9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x4bb9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bb9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bb9e4: 0xaf828bf8  sw          $v0, -0x7408($gp)
    ctx->pc = 0x4bb9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937592), GPR_U32(ctx, 2));
    // 0x4bb9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB9E8u;
        // 0x4bb9ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB9F0u;
    // 0x4bb9f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4bb9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4bb9f4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4bb9f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4bb9f8: 0xc42c9ff4  lwc1        $f12, -0x600C($at)
    ctx->pc = 0x4bb9f8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bb9fc: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4bb9fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4bba00: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4bba00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4bba04: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bba04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bba08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4bba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4bba0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4bba0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4bba10: 0x460ca303  div.s       $f12, $f20, $f12
    ctx->pc = 0x4bba10u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[12];
    // 0x4bba14: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4bba14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4bba18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4bba18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bba1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bba1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bba20: 0x26530150  addiu       $s3, $s2, 0x150
    ctx->pc = 0x4bba20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4bba24: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4bba24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4bba28: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4bba28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4bba2c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4BBA2Cu;
    SET_GPR_U32(ctx, 31, 0x4BBA34u);
    ctx->pc = 0x4BBA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBA2Cu;
    // 0x4bba30: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4BBA2Cu, 0x4BBA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBA34u;
label_4bba34:
    // 0x4bba34: 0x108943  sra         $s1, $s0, 5
    ctx->pc = 0x4bba34u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 16), 5));
    // 0x4bba38: 0x3c013d04  lui         $at, 0x3D04
    ctx->pc = 0x4bba38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15620 << 16));
    // 0x4bba3c: 0x34212108  ori         $at, $at, 0x2108
    ctx->pc = 0x4bba3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8456);
    // 0x4bba40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bba40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bba44: 0x3210001f  andi        $s0, $s0, 0x1F
    ctx->pc = 0x4bba44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)31);
    // 0x4bba48: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x4bba48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x4bba4c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x4bba4cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bba50: 0x0  nop
    ctx->pc = 0x4bba50u;
    // NOP
    // 0x4bba54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4bba54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4bba58: 0x8e44031c  lw          $a0, 0x31C($s2)
    ctx->pc = 0x4bba58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4bba5c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4bba5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bba60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bba60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bba64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bba64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bba68: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4bba68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4bba6c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4bba6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4bba70: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4bba70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bba74: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4bba74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4bba78: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x4bba78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4bba7c: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x4bba7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x4bba80: 0xae510150  sw          $s1, 0x150($s2)
    ctx->pc = 0x4bba80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 336), GPR_U32(ctx, 17));
    // 0x4bba84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4bba84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bba88: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x4bba88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4bba8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4bba8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bba90: 0xa2630004  sb          $v1, 0x4($s3)
    ctx->pc = 0x4bba90u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bba94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4bba94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bba98: 0x3e00008  jr          $ra
    ctx->pc = 0x4BBA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BBA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBA98u;
        // 0x4bba9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BBA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BBAA0u;
    // 0x4bbaa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4bbaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4bbaa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4bbaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bbaa8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4bbaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4bbaac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4bbaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4bbab0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bbab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbab4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4bbab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4bbab8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bbab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bbabc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4bbabcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4bbac0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BBAC0u;
    {
        const bool branch_taken_0x4bbac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBAC0u;
        // 0x4bbac4: 0x26120150  addiu       $s2, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbac0) {
            ctx->pc = 0x4BBAD8u;
            goto label_4bbad8;
        }
    }
    ctx->pc = 0x4BBAC8u;
    // 0x4bbac8: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x4bbac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x4bbacc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4bbaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bbad0: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x4BBAD0u;
    {
        const bool branch_taken_0x4bbad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BBAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBAD0u;
        // 0x4bbad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbad0) {
            ctx->pc = 0x4BBBFCu;
            goto label_4bbbfc;
        }
    }
    ctx->pc = 0x4BBAD8u;
label_4bbad8:
    // 0x4bbad8: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4BBAD8u;
    SET_GPR_U32(ctx, 31, 0x4BBAE0u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4BBAD8u, 0x4BBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBAE0u;
label_4bbae0:
    // 0x4bbae0: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x4BBAE0u;
    {
        const bool branch_taken_0x4bbae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BBAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBAE0u;
        // 0x4bbae4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbae0) {
            ctx->pc = 0x4BBBFCu;
            goto label_4bbbfc;
        }
    }
    ctx->pc = 0x4BBAE8u;
    // 0x4bbae8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4BBAE8u;
    SET_GPR_U32(ctx, 31, 0x4BBAF0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4BBAE8u, 0x4BBAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBAF0u;
label_4bbaf0:
    // 0x4bbaf0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4bbaf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbaf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bbaf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbaf8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4BBAF8u;
    SET_GPR_U32(ctx, 31, 0x4BBB00u);
    ctx->pc = 0x4BBAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBAF8u;
    // 0x4bbafc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4BBAF8u, 0x4BBB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB00u;
label_4bbb00:
    // 0x4bbb00: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4bbb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bbb04: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4BBB04u;
    {
        const bool branch_taken_0x4bbb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4bbb04) {
            ctx->pc = 0x4BBB54u;
            goto label_4bbb54;
        }
    }
    ctx->pc = 0x4BBB0Cu;
    // 0x4bbb0c: 0xc147494  jal         func_51D250
    ctx->pc = 0x4BBB0Cu;
    SET_GPR_U32(ctx, 31, 0x4BBB14u);
    ctx->pc = 0x4BBB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBB0Cu;
    // 0x4bbb10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x4BBB0Cu, 0x4BBB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB14u;
label_4bbb14:
    // 0x4bbb14: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4BBB14u;
    {
        const bool branch_taken_0x4bbb14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BBB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBB14u;
        // 0x4bbb18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbb14) {
            ctx->pc = 0x4BBB54u;
            goto label_4bbb54;
        }
    }
    ctx->pc = 0x4BBB1Cu;
    // 0x4bbb1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bbb1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbb20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BBB20u;
    SET_GPR_U32(ctx, 31, 0x4BBB28u);
    ctx->pc = 0x4BBB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBB20u;
    // 0x4bbb24: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BBB20u, 0x4BBB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB28u;
label_4bbb28:
    // 0x4bbb28: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x4bbb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x4bbb2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bbb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbb30: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x4BBB30u;
    SET_GPR_U32(ctx, 31, 0x4BBB38u);
    ctx->pc = 0x4BBB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBB30u;
    // 0x4bbb34: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x4BBB30u, 0x4BBB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB38u;
label_4bbb38:
    // 0x4bbb38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bbb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbb3c: 0xc1827ca  jal         func_609F28
    ctx->pc = 0x4BBB3Cu;
    SET_GPR_U32(ctx, 31, 0x4BBB44u);
    ctx->pc = 0x4BBB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBB3Cu;
    // 0x4bbb40: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609F28u, 0x4BBB3Cu, 0x4BBB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB44u;
label_4bbb44:
    // 0x4bbb44: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4bbb44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bbb48: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4bbb48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbb4c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4BBB4Cu;
    {
        const bool branch_taken_0x4bbb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BBB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBB4Cu;
        // 0x4bbb50: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbb4c) {
            ctx->pc = 0x4BBBA0u;
            goto label_4bbba0;
        }
    }
    ctx->pc = 0x4BBB54u;
label_4bbb54:
    // 0x4bbb54: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4BBB54u;
    SET_GPR_U32(ctx, 31, 0x4BBB5Cu);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4BBB54u, 0x4BBB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB5Cu;
label_4bbb5c:
    // 0x4bbb5c: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4BBB5Cu;
    {
        const bool branch_taken_0x4bbb5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bbb5c) {
            ctx->pc = 0x4BBB60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BBB5Cu;
            // 0x4bbb60: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BBBB8u;
            goto label_4bbbb8;
        }
    }
    ctx->pc = 0x4BBB64u;
    // 0x4bbb64: 0xc147480  jal         func_51D200
    ctx->pc = 0x4BBB64u;
    SET_GPR_U32(ctx, 31, 0x4BBB6Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4BBB64u, 0x4BBB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB6Cu;
label_4bbb6c:
    // 0x4bbb6c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BBB6Cu;
    {
        const bool branch_taken_0x4bbb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bbb6c) {
            ctx->pc = 0x4BBB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BBB6Cu;
            // 0x4bbb70: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BBBB8u;
            goto label_4bbbb8;
        }
    }
    ctx->pc = 0x4BBB74u;
    // 0x4bbb74: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4BBB74u;
    SET_GPR_U32(ctx, 31, 0x4BBB7Cu);
    ctx->pc = 0x4BBB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBB74u;
    // 0x4bbb78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4BBB74u, 0x4BBB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB7Cu;
label_4bbb7c:
    // 0x4bbb7c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4BBB7Cu;
    {
        const bool branch_taken_0x4bbb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BBB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBB7Cu;
        // 0x4bbb80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbb7c) {
            ctx->pc = 0x4BBBB4u;
            goto label_4bbbb4;
        }
    }
    ctx->pc = 0x4BBB84u;
    // 0x4bbb84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bbb84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbb88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BBB88u;
    SET_GPR_U32(ctx, 31, 0x4BBB90u);
    ctx->pc = 0x4BBB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBB88u;
    // 0x4bbb8c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BBB88u, 0x4BBB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB90u;
label_4bbb90:
    // 0x4bbb90: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4bbb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4bbb94: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4bbb94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bbb98: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4bbb98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bbb9c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4bbb9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4bbba0:
    // 0x4bbba0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bbba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbba4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4BBBA4u;
    SET_GPR_U32(ctx, 31, 0x4BBBACu);
    ctx->pc = 0x4BBBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBBA4u;
    // 0x4bbba8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4BBBA4u, 0x4BBBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBBACu;
label_4bbbac:
    // 0x4bbbac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4BBBACu;
    {
        const bool branch_taken_0x4bbbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BBBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBBACu;
        // 0x4bbbb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbbac) {
            ctx->pc = 0x4BBBFCu;
            goto label_4bbbfc;
        }
    }
    ctx->pc = 0x4BBBB4u;
label_4bbbb4:
    // 0x4bbbb4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4bbbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4bbbb8:
    // 0x4bbbb8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4bbbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4bbbbc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4BBBBCu;
    {
        const bool branch_taken_0x4bbbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BBBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBBBCu;
        // 0x4bbbc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbbbc) {
            ctx->pc = 0x4BBBFCu;
            goto label_4bbbfc;
        }
    }
    ctx->pc = 0x4BBBC4u;
    // 0x4bbbc4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4bbbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4bbbc8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4bbbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4bbbcc: 0x440fff7  bltz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4BBBCCu;
    {
        const bool branch_taken_0x4bbbcc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4BBBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBBCCu;
        // 0x4bbbd0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbbcc) {
            ctx->pc = 0x4BBBACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bbbac;
        }
    }
    ctx->pc = 0x4BBBD4u;
    // 0x4bbbd4: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x4bbbd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4bbbd8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BBBD8u;
    {
        const bool branch_taken_0x4bbbd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BBBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBBD8u;
        // 0x4bbbdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbbd8) {
            ctx->pc = 0x4BBBFCu;
            goto label_4bbbfc;
        }
    }
    ctx->pc = 0x4BBBE0u;
    // 0x4bbbe0: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4bbbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4bbbe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bbbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bbbe8: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4bbbe8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bbbec: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x4bbbecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x4bbbf0: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bbbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bbbf4: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4bbbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x4bbbf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bbbf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bbbfc:
    // 0x4bbbfc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4bbbfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bbc00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4bbc00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bbc04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4bbc04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bbc08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bbc08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bbc0c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BBC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BBC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBC0Cu;
        // 0x4bbc10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BBC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BBC14u;
    // 0x4bbc14: 0x0  nop
    ctx->pc = 0x4bbc14u;
    // NOP
    // 0x4bbc18: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4bbc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4bbc1c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4bbc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4bbc20: 0x8c636a44  lw          $v1, 0x6A44($v1)
    ctx->pc = 0x4bbc20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906A44u));
    // 0x4bbc24: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4bbc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4bbc28: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4bbc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4bbc2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bbc2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbc30: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4bbc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4bbc34: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4bbc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4bbc38: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4bbc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4bbc3c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4bbc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bbc40: 0x14510012  bne         $v0, $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BBC40u;
    {
        const bool branch_taken_0x4bbc40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4BBC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBC40u;
        // 0x4bbc44: 0x26330150  addiu       $s3, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbc40) {
            ctx->pc = 0x4BBC8Cu;
            goto label_4bbc8c;
        }
    }
    ctx->pc = 0x4BBC48u;
    // 0x4bbc48: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4BBC48u;
    SET_GPR_U32(ctx, 31, 0x4BBC50u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4BBC48u, 0x4BBC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBC50u;
label_4bbc50:
    // 0x4bbc50: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4BBC50u;
    {
        const bool branch_taken_0x4bbc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bbc50) {
            ctx->pc = 0x4BBC54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BBC50u;
            // 0x4bbc54: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BBC90u;
            goto label_4bbc90;
        }
    }
    ctx->pc = 0x4BBC58u;
    // 0x4bbc58: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4BBC58u;
    SET_GPR_U32(ctx, 31, 0x4BBC60u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4BBC58u, 0x4BBC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBC60u;
label_4bbc60:
    // 0x4bbc60: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x4bbc60u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4bbc64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4bbc64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbc68: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x4BBC68u;
    SET_GPR_U32(ctx, 31, 0x4BBC70u);
    ctx->pc = 0x4BBC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBC68u;
    // 0x4bbc6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x4BBC68u, 0x4BBC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBC70u;
label_4bbc70:
    // 0x4bbc70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bbc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bbc74: 0x10430061  beq         $v0, $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x4BBC74u;
    {
        const bool branch_taken_0x4bbc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BBC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBC74u;
        // 0x4bbc78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbc74) {
            ctx->pc = 0x4BBDFCu;
            goto label_4bbdfc;
        }
    }
    ctx->pc = 0x4BBC7Cu;
    // 0x4bbc7c: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x4BBC7Cu;
    SET_GPR_U32(ctx, 31, 0x4BBC84u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x4BBC7Cu, 0x4BBC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBC84u;
label_4bbc84:
    // 0x4bbc84: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x4BBC84u;
    {
        const bool branch_taken_0x4bbc84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BBC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBC84u;
        // 0x4bbc88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbc84) {
            ctx->pc = 0x4BBDFCu;
            goto label_4bbdfc;
        }
    }
    ctx->pc = 0x4BBC8Cu;
label_4bbc8c:
    // 0x4bbc8c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4bbc90:
    // 0x4bbc90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bbc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbc94: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x4bbc94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x4bbc98: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBC98u;
    SET_GPR_U32(ctx, 31, 0x4BBCA0u);
    ctx->pc = 0x4BBC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBC98u;
    // 0x4bbc9c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBC98u, 0x4BBCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBCA0u;
label_4bbca0:
    // 0x4bbca0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4bbca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbca4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4bbca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bbca8: 0x16420046  bne         $s2, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x4BBCA8u;
    {
        const bool branch_taken_0x4bbca8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BBCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBCA8u;
        // 0x4bbcac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbca8) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBCB0u;
    // 0x4bbcb0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bbcb4: 0x24060062  addiu       $a2, $zero, 0x62
    ctx->pc = 0x4bbcb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x4bbcb8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBCB8u;
    SET_GPR_U32(ctx, 31, 0x4BBCC0u);
    ctx->pc = 0x4BBCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBCB8u;
    // 0x4bbcbc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBCB8u, 0x4BBCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBCC0u;
label_4bbcc0:
    // 0x4bbcc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bbcc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbcc4: 0x1612003f  bne         $s0, $s2, . + 4 + (0x3F << 2)
    ctx->pc = 0x4BBCC4u;
    {
        const bool branch_taken_0x4bbcc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x4BBCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBCC4u;
        // 0x4bbcc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbcc4) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBCCCu;
    // 0x4bbccc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbcccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bbcd0: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x4bbcd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x4bbcd4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBCD4u;
    SET_GPR_U32(ctx, 31, 0x4BBCDCu);
    ctx->pc = 0x4BBCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBCD4u;
    // 0x4bbcd8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBCD4u, 0x4BBCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBCDCu;
label_4bbcdc:
    // 0x4bbcdc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4bbcdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbce0: 0x16500038  bne         $s2, $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x4BBCE0u;
    {
        const bool branch_taken_0x4bbce0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x4BBCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBCE0u;
        // 0x4bbce4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbce0) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBCE8u;
    // 0x4bbce8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bbcec: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x4bbcecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4bbcf0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBCF0u;
    SET_GPR_U32(ctx, 31, 0x4BBCF8u);
    ctx->pc = 0x4BBCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBCF0u;
    // 0x4bbcf4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBCF0u, 0x4BBCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBCF8u;
label_4bbcf8:
    // 0x4bbcf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bbcf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbcfc: 0x16120031  bne         $s0, $s2, . + 4 + (0x31 << 2)
    ctx->pc = 0x4BBCFCu;
    {
        const bool branch_taken_0x4bbcfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x4BBD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBCFCu;
        // 0x4bbd00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbcfc) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD04u;
    // 0x4bbd04: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbd04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bbd08: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x4bbd08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x4bbd0c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBD0Cu;
    SET_GPR_U32(ctx, 31, 0x4BBD14u);
    ctx->pc = 0x4BBD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBD0Cu;
    // 0x4bbd10: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBD0Cu, 0x4BBD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBD14u;
label_4bbd14:
    // 0x4bbd14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4bbd14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbd18: 0x1650002a  bne         $s2, $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4BBD18u;
    {
        const bool branch_taken_0x4bbd18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x4BBD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBD18u;
        // 0x4bbd1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbd18) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD20u;
    // 0x4bbd20: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbd20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bbd24: 0x24060043  addiu       $a2, $zero, 0x43
    ctx->pc = 0x4bbd24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x4bbd28: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBD28u;
    SET_GPR_U32(ctx, 31, 0x4BBD30u);
    ctx->pc = 0x4BBD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBD28u;
    // 0x4bbd2c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBD28u, 0x4BBD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBD30u;
label_4bbd30:
    // 0x4bbd30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bbd30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbd34: 0x16120023  bne         $s0, $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x4BBD34u;
    {
        const bool branch_taken_0x4bbd34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x4BBD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBD34u;
        // 0x4bbd38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbd34) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD3Cu;
    // 0x4bbd3c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bbd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bbd40: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x4bbd40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4bbd44: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4BBD44u;
    SET_GPR_U32(ctx, 31, 0x4BBD4Cu);
    ctx->pc = 0x4BBD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBD44u;
    // 0x4bbd48: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4BBD44u, 0x4BBD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBD4Cu;
label_4bbd4c:
    // 0x4bbd4c: 0x1450001d  bne         $v0, $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4BBD4Cu;
    {
        const bool branch_taken_0x4bbd4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4bbd4c) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD54u;
    // 0x4bbd54: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BBD54u;
    SET_GPR_U32(ctx, 31, 0x4BBD5Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BBD54u, 0x4BBD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBD5Cu;
label_4bbd5c:
    // 0x4bbd5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4bbd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bbd60: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4BBD60u;
    {
        const bool branch_taken_0x4bbd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bbd60) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD68u;
    // 0x4bbd68: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x4bbd68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4bbd6c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4BBD6Cu;
    {
        const bool branch_taken_0x4bbd6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bbd6c) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD74u;
    // 0x4bbd74: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4BBD74u;
    SET_GPR_U32(ctx, 31, 0x4BBD7Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4BBD74u, 0x4BBD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBD7Cu;
label_4bbd7c:
    // 0x4bbd7c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BBD7Cu;
    {
        const bool branch_taken_0x4bbd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bbd7c) {
            ctx->pc = 0x4BBD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BBD7Cu;
            // 0x4bbd80: 0x92230b30  lbu         $v1, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BBD94u;
            goto label_4bbd94;
        }
    }
    ctx->pc = 0x4BBD84u;
    // 0x4bbd84: 0xc151b24  jal         func_546C90
    ctx->pc = 0x4BBD84u;
    SET_GPR_U32(ctx, 31, 0x4BBD8Cu);
    ctx->pc = 0x4BBD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBD84u;
    // 0x4bbd88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546C90u, 0x4BBD84u, 0x4BBD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBD8Cu;
label_4bbd8c:
    // 0x4bbd8c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4BBD8Cu;
    {
        const bool branch_taken_0x4bbd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bbd8c) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBD94u;
label_4bbd94:
    // 0x4bbd94: 0x2462ffed  addiu       $v0, $v1, -0x13
    ctx->pc = 0x4bbd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967277));
    // 0x4bbd98: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4bbd98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4bbd9c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BBD9Cu;
    {
        const bool branch_taken_0x4bbd9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BBDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBD9Cu;
        // 0x4bbda0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbd9c) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBDA4u;
    // 0x4bbda4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BBDA4u;
    {
        const bool branch_taken_0x4bbda4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bbda4) {
            ctx->pc = 0x4BBDC4u;
            goto label_4bbdc4;
        }
    }
    ctx->pc = 0x4BBDACu;
    // 0x4bbdac: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x4BBDACu;
    SET_GPR_U32(ctx, 31, 0x4BBDB4u);
    ctx->pc = 0x4BBDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBDACu;
    // 0x4bbdb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x4BBDACu, 0x4BBDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBDB4u;
label_4bbdb4:
    // 0x4bbdb4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4bbdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4bbdb8: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x4bbdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x4bbdbc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4bbdbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bbdc0: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4bbdc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
label_4bbdc4:
    // 0x4bbdc4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4BBDC4u;
    SET_GPR_U32(ctx, 31, 0x4BBDCCu);
    ctx->pc = 0x4BBDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBDC4u;
    // 0x4bbdc8: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4BBDC4u, 0x4BBDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBDCCu;
label_4bbdcc:
    // 0x4bbdcc: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4BBDCCu;
    {
        const bool branch_taken_0x4bbdcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BBDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBDCCu;
        // 0x4bbdd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbdcc) {
            ctx->pc = 0x4BBDFCu;
            goto label_4bbdfc;
        }
    }
    ctx->pc = 0x4BBDD4u;
    // 0x4bbdd4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4BBDD4u;
    SET_GPR_U32(ctx, 31, 0x4BBDDCu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4BBDD4u, 0x4BBDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBDDCu;
label_4bbddc:
    // 0x4bbddc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BBDDCu;
    {
        const bool branch_taken_0x4bbddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BBDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBDDCu;
        // 0x4bbde0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbddc) {
            ctx->pc = 0x4BBDF8u;
            goto label_4bbdf8;
        }
    }
    ctx->pc = 0x4BBDE4u;
    // 0x4bbde4: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4BBDE4u;
    SET_GPR_U32(ctx, 31, 0x4BBDECu);
    ctx->pc = 0x4BBDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBDE4u;
    // 0x4bbde8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4BBDE4u, 0x4BBDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBDECu;
label_4bbdec:
    // 0x4bbdec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bbdecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbdf0: 0xc15203c  jal         func_5480F0
    ctx->pc = 0x4BBDF0u;
    SET_GPR_U32(ctx, 31, 0x4BBDF8u);
    ctx->pc = 0x4BBDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBDF0u;
    // 0x4bbdf4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5480F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5480F0u, 0x4BBDF0u, 0x4BBDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBDF8u;
label_4bbdf8:
    // 0x4bbdf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bbdf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bbdfc:
    // 0x4bbdfc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4bbdfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4bbe00: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4bbe00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4bbe04: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4bbe04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4bbe08: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4bbe08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4bbe0c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4bbe0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4bbe10: 0x3e00008  jr          $ra
    ctx->pc = 0x4BBE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BBE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBE10u;
        // 0x4bbe14: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BBE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BBE18u;
}

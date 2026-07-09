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

// Function: FUN_005ada70
// Address: 0x5ada70 - 0x5adbb0
void FUN_005ada70_0x5ada70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ada70_0x5ada70");
#endif

    switch (ctx->pc) {
        case 0x5ada90u: goto label_5ada90;
        case 0x5ada98u: goto label_5ada98;
        case 0x5adaa0u: goto label_5adaa0;
        case 0x5adaacu: goto label_5adaac;
        default: break;
    }

    ctx->pc = 0x5ada70u;

    // 0x5ada70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5ada70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5ada74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5ada74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5ada78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5ada78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5ada7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5ada7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5ada80: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5ada80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5ada84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ada84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ada88: 0xc176d04  jal         func_5DB410
    ctx->pc = 0x5ADA88u;
    SET_GPR_U32(ctx, 31, 0x5ADA90u);
    ctx->pc = 0x5ADA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADA88u;
    // 0x5ada8c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB410u, 0x5ADA88u, 0x5ADA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADA90u;
label_5ada90:
    // 0x5ada90: 0xc176cfc  jal         func_5DB3F0
    ctx->pc = 0x5ADA90u;
    SET_GPR_U32(ctx, 31, 0x5ADA98u);
    ctx->pc = 0x5ADA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADA90u;
    // 0x5ada94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB3F0u, 0x5ADA90u, 0x5ADA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADA98u;
label_5ada98:
    // 0x5ada98: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5ADA98u;
    SET_GPR_U32(ctx, 31, 0x5ADAA0u);
    ctx->pc = 0x5ADA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADA98u;
    // 0x5ada9c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5ADA98u, 0x5ADAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADAA0u;
label_5adaa0:
    // 0x5adaa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5adaa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5adaa4: 0xc176c20  jal         func_5DB080
    ctx->pc = 0x5ADAA4u;
    SET_GPR_U32(ctx, 31, 0x5ADAACu);
    ctx->pc = 0x5ADAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADAA4u;
    // 0x5adaa8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x5ADAA4u, 0x5ADAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADAACu;
label_5adaac:
    // 0x5adaac: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x5adaacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x5adab0: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x5adab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5adab4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5adab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5adab8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5adab8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5adabc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5adabcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5adac0: 0x8203001a  lb          $v1, 0x1A($s0)
    ctx->pc = 0x5adac0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x5adac4: 0x8242001a  lb          $v0, 0x1A($s2)
    ctx->pc = 0x5adac4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 26)));
    // 0x5adac8: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x5adac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5adacc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x5adaccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5adad0: 0xae220060  sw          $v0, 0x60($s1)
    ctx->pc = 0x5adad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
    // 0x5adad4: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x5adad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5adad8: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x5adad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5adadc: 0xae250068  sw          $a1, 0x68($s1)
    ctx->pc = 0x5adadcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 5));
    // 0x5adae0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5adae0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5adae4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x5adae4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x5adae8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5adae8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5adaec: 0xe6200064  swc1        $f0, 0x64($s1)
    ctx->pc = 0x5adaecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 100), bits); }
    // 0x5adaf0: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x5adaf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5adaf4: 0xae20006c  sw          $zero, 0x6C($s1)
    ctx->pc = 0x5adaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 0));
    // 0x5adaf8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5adaf8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5adafc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5adafcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5adb00: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5adb00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5adb04: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x5adb04u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5adb08: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x5adb08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
    // 0x5adb0c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5adb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5adb10: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5adb10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5adb14: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5ADB14u;
    {
        const bool branch_taken_0x5adb14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x5ADB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADB14u;
        // 0x5adb18: 0x92040019  lbu         $a0, 0x19($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5adb14) {
            ctx->pc = 0x5ADB28u;
            goto label_5adb28;
        }
    }
    ctx->pc = 0x5ADB1Cu;
    // 0x5adb1c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5adb1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5adb20: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ADB20u;
    {
        const bool branch_taken_0x5adb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5adb20) {
            ctx->pc = 0x5ADB24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ADB20u;
            // 0x5adb24: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ADB38u;
            goto label_5adb38;
        }
    }
    ctx->pc = 0x5ADB28u;
label_5adb28:
    // 0x5adb28: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x5adb28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x5adb2c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5ADB2Cu;
    {
        const bool branch_taken_0x5adb2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5adb2c) {
            ctx->pc = 0x5ADB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ADB2Cu;
            // 0x5adb30: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ADB3Cu;
            goto label_5adb3c;
        }
    }
    ctx->pc = 0x5ADB34u;
    // 0x5adb34: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5adb34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
label_5adb38:
    // 0x5adb38: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x5adb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_5adb3c:
    // 0x5adb3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5adb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5adb40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5adb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5adb44: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ADB44u;
    {
        const bool branch_taken_0x5adb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x5ADB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADB44u;
        // 0x5adb48: 0x92430019  lbu         $v1, 0x19($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5adb44) {
            ctx->pc = 0x5ADB50u;
            goto label_5adb50;
        }
    }
    ctx->pc = 0x5ADB4Cu;
    // 0x5adb4c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5adb4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_5adb50:
    // 0x5adb50: 0x14930004  bne         $a0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x5ADB50u;
    {
        const bool branch_taken_0x5adb50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        if (branch_taken_0x5adb50) {
            ctx->pc = 0x5ADB64u;
            goto label_5adb64;
        }
    }
    ctx->pc = 0x5ADB58u;
    // 0x5adb58: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5ADB58u;
    {
        const bool branch_taken_0x5adb58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x5adb58) {
            ctx->pc = 0x5ADB6Cu;
            goto label_5adb6c;
        }
    }
    ctx->pc = 0x5ADB60u;
    // 0x5adb60: 0xae25006c  sw          $a1, 0x6C($s1)
    ctx->pc = 0x5adb60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 5));
label_5adb64:
    // 0x5adb64: 0x54730005  bnel        $v1, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ADB64u;
    {
        const bool branch_taken_0x5adb64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x5adb64) {
            ctx->pc = 0x5ADB68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ADB64u;
            // 0x5adb68: 0x92430018  lbu         $v1, 0x18($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ADB7Cu;
            goto label_5adb7c;
        }
    }
    ctx->pc = 0x5ADB6Cu;
label_5adb6c:
    // 0x5adb6c: 0x10930002  beq         $a0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ADB6Cu;
    {
        const bool branch_taken_0x5adb6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        ctx->pc = 0x5ADB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADB6Cu;
        // 0x5adb70: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5adb6c) {
            ctx->pc = 0x5ADB78u;
            goto label_5adb78;
        }
    }
    ctx->pc = 0x5ADB74u;
    // 0x5adb74: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x5adb74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
label_5adb78:
    // 0x5adb78: 0x92430018  lbu         $v1, 0x18($s2)
    ctx->pc = 0x5adb78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
label_5adb7c:
    // 0x5adb7c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x5adb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x5adb80: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x5adb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5adb84: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x5adb84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x5adb88: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ADB88u;
    {
        const bool branch_taken_0x5adb88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ADB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADB88u;
        // 0x5adb8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5adb88) {
            ctx->pc = 0x5ADB94u;
            goto label_5adb94;
        }
    }
    ctx->pc = 0x5ADB90u;
    // 0x5adb90: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5adb90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_5adb94:
    // 0x5adb94: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5adb94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5adb98: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5adb98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5adb9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5adb9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5adba0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5adba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5adba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5adba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5adba8: 0x3e00008  jr          $ra
    ctx->pc = 0x5ADBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ADBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADBA8u;
        // 0x5adbac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ADBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ADBB0u;
}

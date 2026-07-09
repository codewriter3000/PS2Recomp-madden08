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

// Function: FUN_00543f48
// Address: 0x543f48 - 0x544070
void FUN_00543f48_0x543f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00543f48_0x543f48");
#endif

    switch (ctx->pc) {
        case 0x543f74u: goto label_543f74;
        case 0x543f8cu: goto label_543f8c;
        case 0x543fccu: goto label_543fcc;
        case 0x543fdcu: goto label_543fdc;
        case 0x543fecu: goto label_543fec;
        default: break;
    }

    ctx->pc = 0x543f48u;

    // 0x543f48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x543f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x543f4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x543f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x543f50: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x543f50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x543f54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x543f54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543f58: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x543f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x543f5c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x543f5cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x543f60: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x543f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x543f64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x543f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x543f68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x543f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x543f6c: 0xc147480  jal         func_51D200
    ctx->pc = 0x543F6Cu;
    SET_GPR_U32(ctx, 31, 0x543F74u);
    ctx->pc = 0x543F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543F6Cu;
    // 0x543f70: 0x8e53031c  lw          $s3, 0x31C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x543F6Cu, 0x543F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543F74u;
label_543f74:
    // 0x543f74: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x543F74u;
    {
        const bool branch_taken_0x543f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x543F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543F74u;
        // 0x543f78: 0x245101b0  addiu       $s1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543f74) {
            ctx->pc = 0x54404Cu;
            goto label_54404c;
        }
    }
    ctx->pc = 0x543F7Cu;
    // 0x543f7c: 0x265001b0  addiu       $s0, $s2, 0x1B0
    ctx->pc = 0x543f7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x543f80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x543f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543f84: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x543F84u;
    SET_GPR_U32(ctx, 31, 0x543F8Cu);
    ctx->pc = 0x543F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543F84u;
    // 0x543f88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x543F84u, 0x543F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543F8Cu;
label_543f8c:
    // 0x543f8c: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x543f8cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x543f90: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x543f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x543f94: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x543f94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x543f98: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x543f98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x543f9c: 0x0  nop
    ctx->pc = 0x543f9cu;
    // NOP
    // 0x543fa0: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x543FA0u;
    {
        const bool branch_taken_0x543fa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x543FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543FA0u;
        // 0x543fa4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x543fa0) {
            ctx->pc = 0x544050u;
            goto label_544050;
        }
    }
    ctx->pc = 0x543FA8u;
    // 0x543fa8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x543fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x543fac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x543facu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x543fb0: 0x0  nop
    ctx->pc = 0x543fb0u;
    // NOP
    // 0x543fb4: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x543fb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x543fb8: 0x0  nop
    ctx->pc = 0x543fb8u;
    // NOP
    // 0x543fbc: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x543FBCu;
    {
        const bool branch_taken_0x543fbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x543FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543FBCu;
        // 0x543fc0: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x543fbc) {
            ctx->pc = 0x544050u;
            goto label_544050;
        }
    }
    ctx->pc = 0x543FC4u;
    // 0x543fc4: 0xc1841b4  jal         func_6106D0
    ctx->pc = 0x543FC4u;
    SET_GPR_U32(ctx, 31, 0x543FCCu);
    ctx->pc = 0x543FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543FC4u;
    // 0x543fc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6106D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6106D0u, 0x543FC4u, 0x543FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543FCCu;
label_543fcc:
    // 0x543fcc: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x543FCCu;
    {
        const bool branch_taken_0x543fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x543fcc) {
            ctx->pc = 0x543FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x543FCCu;
            // 0x543fd0: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x544008u;
            goto label_544008;
        }
    }
    ctx->pc = 0x543FD4u;
    // 0x543fd4: 0xc1841bc  jal         func_6106F0
    ctx->pc = 0x543FD4u;
    SET_GPR_U32(ctx, 31, 0x543FDCu);
    ctx->pc = 0x543FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543FD4u;
    // 0x543fd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6106F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6106F0u, 0x543FD4u, 0x543FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543FDCu;
label_543fdc:
    // 0x543fdc: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x543FDCu;
    {
        const bool branch_taken_0x543fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x543fdc) {
            ctx->pc = 0x543FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x543FDCu;
            // 0x543fe0: 0x92630000  lbu         $v1, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x544008u;
            goto label_544008;
        }
    }
    ctx->pc = 0x543FE4u;
    // 0x543fe4: 0xc181888  jal         func_606220
    ctx->pc = 0x543FE4u;
    SET_GPR_U32(ctx, 31, 0x543FECu);
    ctx->pc = 0x543FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543FE4u;
    // 0x543fe8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x543FE4u, 0x543FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543FECu;
label_543fec:
    // 0x543fec: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x543FECu;
    {
        const bool branch_taken_0x543fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x543FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543FECu;
        // 0x543ff0: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x543fec) {
            ctx->pc = 0x544050u;
            goto label_544050;
        }
    }
    ctx->pc = 0x543FF4u;
    // 0x543ff4: 0x3c013fcc  lui         $at, 0x3FCC
    ctx->pc = 0x543ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16332 << 16));
    // 0x543ff8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x543ff8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x543ffc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x543ffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x544000: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x544000u;
    {
        const bool branch_taken_0x544000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x544004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544000u;
        // 0x544004: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544000) {
            ctx->pc = 0x54404Cu;
            goto label_54404c;
        }
    }
    ctx->pc = 0x544008u;
label_544008:
    // 0x544008: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x544008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x54400c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x54400Cu;
    {
        const bool branch_taken_0x54400c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x544010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54400Cu;
        // 0x544010: 0x28620028  slti        $v0, $v1, 0x28 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54400c) {
            ctx->pc = 0x544038u;
            goto label_544038;
        }
    }
    ctx->pc = 0x544014u;
    // 0x544014: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x544014u;
    {
        const bool branch_taken_0x544014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544014u;
        // 0x544018: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544014) {
            ctx->pc = 0x54402Cu;
            goto label_54402c;
        }
    }
    ctx->pc = 0x54401Cu;
    // 0x54401c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x54401Cu;
    {
        const bool branch_taken_0x54401c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x544020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54401Cu;
        // 0x544020: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54401c) {
            ctx->pc = 0x544038u;
            goto label_544038;
        }
    }
    ctx->pc = 0x544024u;
    // 0x544024: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x544024u;
    {
        const bool branch_taken_0x544024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x544028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544024u;
        // 0x544028: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544024) {
            ctx->pc = 0x544054u;
            goto label_544054;
        }
    }
    ctx->pc = 0x54402Cu;
label_54402c:
    // 0x54402c: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x54402cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x544030: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x544030u;
    {
        const bool branch_taken_0x544030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x544034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544030u;
        // 0x544034: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544030) {
            ctx->pc = 0x544050u;
            goto label_544050;
        }
    }
    ctx->pc = 0x544038u;
label_544038:
    // 0x544038: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x544038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x54403c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x54403cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x544040: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x544040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x544044: 0x0  nop
    ctx->pc = 0x544044u;
    // NOP
    // 0x544048: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x544048u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_54404c:
    // 0x54404c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x54404cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_544050:
    // 0x544050: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x544050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_544054:
    // 0x544054: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x544054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x544058: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x544058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54405c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54405cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x544060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x544060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x544064: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x544064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x544068: 0x3e00008  jr          $ra
    ctx->pc = 0x544068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544068u;
        // 0x54406c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x544068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x544070u;
}

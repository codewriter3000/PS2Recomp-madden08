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

// Function: sub_005D2EF8
// Address: 0x5d2ef8 - 0x5d3058
void sub_005D2EF8_0x5d2ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D2EF8_0x5d2ef8");
#endif

    switch (ctx->pc) {
        case 0x5d2f1cu: goto label_5d2f1c;
        case 0x5d2f2cu: goto label_5d2f2c;
        case 0x5d2f40u: goto label_5d2f40;
        case 0x5d2f50u: goto label_5d2f50;
        case 0x5d2f68u: goto label_5d2f68;
        case 0x5d2f78u: goto label_5d2f78;
        case 0x5d2ff4u: goto label_5d2ff4;
        case 0x5d3000u: goto label_5d3000;
        case 0x5d3024u: goto label_5d3024;
        case 0x5d303cu: goto label_5d303c;
        default: break;
    }

    ctx->pc = 0x5d2ef8u;

    // 0x5d2ef8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5d2ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5d2efc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d2efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d2f00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5d2f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5d2f04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d2f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2f08: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5d2f08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5d2f0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d2f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d2f10: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d2f10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d2f14: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x5D2F14u;
    SET_GPR_U32(ctx, 31, 0x5D2F1Cu);
    ctx->pc = 0x5D2F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2F14u;
    // 0x5d2f18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x5D2F14u, 0x5D2F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2F1Cu;
label_5d2f1c:
    // 0x5d2f1c: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5D2F1Cu;
    {
        const bool branch_taken_0x5d2f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d2f1c) {
            ctx->pc = 0x5D3004u;
            goto label_5d3004;
        }
    }
    ctx->pc = 0x5D2F24u;
    // 0x5d2f24: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5D2F24u;
    SET_GPR_U32(ctx, 31, 0x5D2F2Cu);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5D2F24u, 0x5D2F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2F2Cu;
label_5d2f2c:
    // 0x5d2f2c: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x5d2f2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5d2f30: 0x14430034  bne         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x5D2F30u;
    {
        const bool branch_taken_0x5d2f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d2f30) {
            ctx->pc = 0x5D3004u;
            goto label_5d3004;
        }
    }
    ctx->pc = 0x5D2F38u;
    // 0x5d2f38: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5D2F38u;
    SET_GPR_U32(ctx, 31, 0x5D2F40u);
    ctx->pc = 0x5D2F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2F38u;
    // 0x5d2f3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5D2F38u, 0x5D2F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2F40u;
label_5d2f40:
    // 0x5d2f40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d2f40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2f44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d2f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2f48: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5D2F48u;
    SET_GPR_U32(ctx, 31, 0x5D2F50u);
    ctx->pc = 0x5D2F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2F48u;
    // 0x5d2f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5D2F48u, 0x5D2F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2F50u;
label_5d2f50:
    // 0x5d2f50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5d2f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d2f54: 0x1443002b  bne         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x5D2F54u;
    {
        const bool branch_taken_0x5d2f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D2F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2F54u;
        // 0x5d2f58: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2f54) {
            ctx->pc = 0x5D3004u;
            goto label_5d3004;
        }
    }
    ctx->pc = 0x5D2F5Cu;
    // 0x5d2f5c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5d2f5cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5d2f60: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5D2F60u;
    SET_GPR_U32(ctx, 31, 0x5D2F68u);
    ctx->pc = 0x5D2F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2F60u;
    // 0x5d2f64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5D2F60u, 0x5D2F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2F68u;
label_5d2f68:
    // 0x5d2f68: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5D2F68u;
    {
        const bool branch_taken_0x5d2f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d2f68) {
            ctx->pc = 0x5D3004u;
            goto label_5d3004;
        }
    }
    ctx->pc = 0x5D2F70u;
    // 0x5d2f70: 0xc174118  jal         func_5D0460
    ctx->pc = 0x5D2F70u;
    SET_GPR_U32(ctx, 31, 0x5D2F78u);
    ctx->pc = 0x5D2F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2F70u;
    // 0x5d2f74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D0460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D0460u, 0x5D2F70u, 0x5D2F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2F78u;
label_5d2f78:
    // 0x5d2f78: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x5d2f78u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x5d2f7c: 0x46141832  c.eq.s      $f3, $f20
    ctx->pc = 0x5d2f7cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d2f80: 0x0  nop
    ctx->pc = 0x5d2f80u;
    // NOP
    // 0x5d2f84: 0x4501001f  bc1t        . + 4 + (0x1F << 2)
    ctx->pc = 0x5D2F84u;
    {
        const bool branch_taken_0x5d2f84 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D2F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2F84u;
        // 0x5d2f88: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2f84) {
            ctx->pc = 0x5D3004u;
            goto label_5d3004;
        }
    }
    ctx->pc = 0x5D2F8Cu;
    // 0x5d2f8c: 0x86040ba4  lh          $a0, 0xBA4($s0)
    ctx->pc = 0x5d2f8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2980)));
    // 0x5d2f90: 0x86050ba2  lh          $a1, 0xBA2($s0)
    ctx->pc = 0x5d2f90u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2978)));
    // 0x5d2f94: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x5d2f94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5d2f98: 0x24820003  addiu       $v0, $a0, 0x3
    ctx->pc = 0x5d2f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x5d2f9c: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x5d2f9cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x5d2fa0: 0x3c013b4e  lui         $at, 0x3B4E
    ctx->pc = 0x5d2fa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15182 << 16));
    // 0x5d2fa4: 0x3421168a  ori         $at, $at, 0x168A
    ctx->pc = 0x5d2fa4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5770);
    // 0x5d2fa8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d2fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d2fac: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x5d2facu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x5d2fb0: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x5d2fb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x5d2fb4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5d2fb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5d2fb8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d2fb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d2fbc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x5d2fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5d2fc0: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5d2fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5d2fc4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d2fc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d2fc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d2fc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d2fcc: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x5d2fccu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5d2fd0: 0x0  nop
    ctx->pc = 0x5d2fd0u;
    // NOP
    // 0x5d2fd4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x5d2fd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x5d2fd8: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5d2fd8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5d2fdc: 0x46001d02  mul.s       $f20, $f3, $f0
    ctx->pc = 0x5d2fdcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5d2fe0: 0x46026302  mul.s       $f12, $f12, $f2
    ctx->pc = 0x5d2fe0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x5d2fe4: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x5d2fe4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x5d2fe8: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x5d2fe8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x5d2fec: 0xc12387c  jal         func_48E1F0
    ctx->pc = 0x5D2FECu;
    SET_GPR_U32(ctx, 31, 0x5D2FF4u);
    ctx->pc = 0x5D2FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2FECu;
    // 0x5d2ff0: 0x460ca301  sub.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E1F0u, 0x5D2FECu, 0x5D2FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2FF4u;
label_5d2ff4:
    // 0x5d2ff4: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5d2ff4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5d2ff8: 0xc186a12  jal         func_61A848
    ctx->pc = 0x5D2FF8u;
    SET_GPR_U32(ctx, 31, 0x5D3000u);
    ctx->pc = 0x5D2FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2FF8u;
    // 0x5d2ffc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A848u, 0x5D2FF8u, 0x5D3000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3000u;
label_5d3000:
    // 0x5d3000: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5d3000u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_5d3004:
    // 0x5d3004: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5d3004u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d3008: 0x0  nop
    ctx->pc = 0x5d3008u;
    // NOP
    // 0x5d300c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x5d300cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d3010: 0x0  nop
    ctx->pc = 0x5d3010u;
    // NOP
    // 0x5d3014: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x5D3014u;
    {
        const bool branch_taken_0x5d3014 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d3014) {
            ctx->pc = 0x5D3018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D3014u;
            // 0x5d3018: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D3040u;
            goto label_5d3040;
        }
    }
    ctx->pc = 0x5D301Cu;
    // 0x5d301c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5D301Cu;
    SET_GPR_U32(ctx, 31, 0x5D3024u);
    ctx->pc = 0x5D3020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D301Cu;
    // 0x5d3020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5D301Cu, 0x5D3024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3024u;
label_5d3024:
    // 0x5d3024: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5d3024u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d3028: 0x0  nop
    ctx->pc = 0x5d3028u;
    // NOP
    // 0x5d302c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5D302Cu;
    {
        const bool branch_taken_0x5d302c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D3030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D302Cu;
        // 0x5d3030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d302c) {
            ctx->pc = 0x5D303Cu;
            goto label_5d303c;
        }
    }
    ctx->pc = 0x5D3034u;
    // 0x5d3034: 0xc1755a0  jal         func_5D5680
    ctx->pc = 0x5D3034u;
    SET_GPR_U32(ctx, 31, 0x5D303Cu);
    ctx->pc = 0x5D3038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3034u;
    // 0x5d3038: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5680u, 0x5D3034u, 0x5D303Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D303Cu;
label_5d303c:
    // 0x5d303c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d303cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5d3040:
    // 0x5d3040: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5d3040u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d3044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d3044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d3048: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5d3048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d304c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D304Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D3050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D304Cu;
        // 0x5d3050: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D304Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D3054u;
    // 0x5d3054: 0x0  nop
    ctx->pc = 0x5d3054u;
    // NOP
}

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

// Function: sub_005D1030
// Address: 0x5d1030 - 0x5d1148
void sub_005D1030_0x5d1030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D1030_0x5d1030");
#endif

    ctx->pc = 0x5d1030u;

    // 0x5d1030: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5d1030u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1034: 0x10a00041  beqz        $a1, . + 4 + (0x41 << 2)
    ctx->pc = 0x5D1034u;
    {
        const bool branch_taken_0x5d1034 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1034u;
        // 0x5d1038: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1034) {
            ctx->pc = 0x5D113Cu;
            goto label_5d113c;
        }
    }
    ctx->pc = 0x5D103Cu;
    // 0x5d103c: 0x94a20ba0  lhu         $v0, 0xBA0($a1)
    ctx->pc = 0x5d103cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2976)));
    // 0x5d1040: 0x84a40ba8  lh          $a0, 0xBA8($a1)
    ctx->pc = 0x5d1040u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2984)));
    // 0x5d1044: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5d1044u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5d1048: 0x3c013b2b  lui         $at, 0x3B2B
    ctx->pc = 0x5d1048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15147 << 16));
    // 0x5d104c: 0x34218f6a  ori         $at, $at, 0x8F6A
    ctx->pc = 0x5d104cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36714);
    // 0x5d1050: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1050u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1054: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x5d1054u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x5d1058: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5d1058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5d105c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d105cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d1060: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d1060u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d1064: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x5d1064u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5d1068: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5d1068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d106c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x5d106cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x5d1070: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5d1070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5d1074: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x5d1074u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d1078: 0x0  nop
    ctx->pc = 0x5d1078u;
    // NOP
    // 0x5d107c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5d107cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5d1080: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5d1080u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5d1084: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5d1084u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d1088: 0x0  nop
    ctx->pc = 0x5d1088u;
    // NOP
    // 0x5d108c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5D108Cu;
    {
        const bool branch_taken_0x5d108c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D1090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D108Cu;
        // 0x5d1090: 0x460010c6  mov.s       $f3, $f2 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d108c) {
            ctx->pc = 0x5D10A4u;
            goto label_5d10a4;
        }
    }
    ctx->pc = 0x5D1094u;
    // 0x5d1094: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d1094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d1098: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d109c: 0x0  nop
    ctx->pc = 0x5d109cu;
    // NOP
    // 0x5d10a0: 0x460008e9  min.s       $f3, $f1, $f0
    ctx->pc = 0x5d10a0u;
    ctx->f[3] = std::min(ctx->f[1], ctx->f[0]);
label_5d10a4:
    // 0x5d10a4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5d10a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5d10a8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d10a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d10ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d10acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d10b0: 0x0  nop
    ctx->pc = 0x5d10b0u;
    // NOP
    // 0x5d10b4: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x5d10b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d10b8: 0x0  nop
    ctx->pc = 0x5d10b8u;
    // NOP
    // 0x5d10bc: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x5D10BCu;
    {
        const bool branch_taken_0x5d10bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D10C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D10BCu;
        // 0x5d10c0: 0x90a30001  lbu         $v1, 0x1($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d10bc) {
            ctx->pc = 0x5D10F0u;
            goto label_5d10f0;
        }
    }
    ctx->pc = 0x5D10C4u;
    // 0x5d10c4: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x5d10c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x5d10c8: 0x3c01bd8f  lui         $at, 0xBD8F
    ctx->pc = 0x5d10c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48527 << 16));
    // 0x5d10cc: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x5d10ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x5d10d0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d10d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d10d4: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5D10D4u;
    {
        const bool branch_taken_0x5d10d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d10d4) {
            ctx->pc = 0x5D1120u;
            goto label_5d1120;
        }
    }
    ctx->pc = 0x5D10DCu;
    // 0x5d10dc: 0x3c013d8f  lui         $at, 0x3D8F
    ctx->pc = 0x5d10dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15759 << 16));
    // 0x5d10e0: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x5d10e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x5d10e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d10e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d10e8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5D10E8u;
    {
        const bool branch_taken_0x5d10e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d10e8) {
            ctx->pc = 0x5D1114u;
            goto label_5d1114;
        }
    }
    ctx->pc = 0x5D10F0u;
label_5d10f0:
    // 0x5d10f0: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x5d10f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x5d10f4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5d10f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5d10f8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d10f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d10fc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d10fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d1100: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D1100u;
    {
        const bool branch_taken_0x5d1100 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d1100) {
            ctx->pc = 0x5D1114u;
            goto label_5d1114;
        }
    }
    ctx->pc = 0x5D1108u;
    // 0x5d1108: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x5d1108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x5d110c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d110cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d1110: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d1110u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5d1114:
    // 0x5d1114: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5d1114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5d1118: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d1118u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d111c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d111cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5d1120:
    // 0x5d1120: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5d1120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5d1124: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x5d1124u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x5d1128: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d1128u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d112c: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x5d112cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x5d1130: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x5d1130u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x5d1134: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5d1134u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5d1138: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5d1138u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_5d113c:
    // 0x5d113c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D113Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D113Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D1144u;
    // 0x5d1144: 0x0  nop
    ctx->pc = 0x5d1144u;
    // NOP
}

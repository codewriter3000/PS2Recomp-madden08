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

// Function: sub_004B8FA0
// Address: 0x4b8fa0 - 0x4b9178
void sub_004B8FA0_0x4b8fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B8FA0_0x4b8fa0");
#endif

    switch (ctx->pc) {
        case 0x4b8fa0u: goto label_4b8fa0;
        case 0x4b8fa4u: goto label_4b8fa4;
        case 0x4b8fa8u: goto label_4b8fa8;
        case 0x4b8facu: goto label_4b8fac;
        case 0x4b8fb0u: goto label_4b8fb0;
        case 0x4b8fb4u: goto label_4b8fb4;
        case 0x4b8fb8u: goto label_4b8fb8;
        case 0x4b8fbcu: goto label_4b8fbc;
        case 0x4b8fc0u: goto label_4b8fc0;
        case 0x4b8fc4u: goto label_4b8fc4;
        case 0x4b8fc8u: goto label_4b8fc8;
        case 0x4b8fccu: goto label_4b8fcc;
        case 0x4b8fd0u: goto label_4b8fd0;
        case 0x4b8fd4u: goto label_4b8fd4;
        case 0x4b8fd8u: goto label_4b8fd8;
        case 0x4b8fdcu: goto label_4b8fdc;
        case 0x4b8fe0u: goto label_4b8fe0;
        case 0x4b8fe4u: goto label_4b8fe4;
        case 0x4b8fe8u: goto label_4b8fe8;
        case 0x4b8fecu: goto label_4b8fec;
        case 0x4b8ff0u: goto label_4b8ff0;
        case 0x4b8ff4u: goto label_4b8ff4;
        case 0x4b8ff8u: goto label_4b8ff8;
        case 0x4b8ffcu: goto label_4b8ffc;
        case 0x4b9000u: goto label_4b9000;
        case 0x4b9004u: goto label_4b9004;
        case 0x4b9008u: goto label_4b9008;
        case 0x4b900cu: goto label_4b900c;
        case 0x4b9010u: goto label_4b9010;
        case 0x4b9014u: goto label_4b9014;
        case 0x4b9018u: goto label_4b9018;
        case 0x4b901cu: goto label_4b901c;
        case 0x4b9020u: goto label_4b9020;
        case 0x4b9024u: goto label_4b9024;
        case 0x4b9028u: goto label_4b9028;
        case 0x4b902cu: goto label_4b902c;
        case 0x4b9030u: goto label_4b9030;
        case 0x4b9034u: goto label_4b9034;
        case 0x4b9038u: goto label_4b9038;
        case 0x4b903cu: goto label_4b903c;
        case 0x4b9040u: goto label_4b9040;
        case 0x4b9044u: goto label_4b9044;
        case 0x4b9048u: goto label_4b9048;
        case 0x4b904cu: goto label_4b904c;
        case 0x4b9050u: goto label_4b9050;
        case 0x4b9054u: goto label_4b9054;
        case 0x4b9058u: goto label_4b9058;
        case 0x4b905cu: goto label_4b905c;
        case 0x4b9060u: goto label_4b9060;
        case 0x4b9064u: goto label_4b9064;
        case 0x4b9068u: goto label_4b9068;
        case 0x4b906cu: goto label_4b906c;
        case 0x4b9070u: goto label_4b9070;
        case 0x4b9074u: goto label_4b9074;
        case 0x4b9078u: goto label_4b9078;
        case 0x4b907cu: goto label_4b907c;
        case 0x4b9080u: goto label_4b9080;
        case 0x4b9084u: goto label_4b9084;
        case 0x4b9088u: goto label_4b9088;
        case 0x4b908cu: goto label_4b908c;
        case 0x4b9090u: goto label_4b9090;
        case 0x4b9094u: goto label_4b9094;
        case 0x4b9098u: goto label_4b9098;
        case 0x4b909cu: goto label_4b909c;
        case 0x4b90a0u: goto label_4b90a0;
        case 0x4b90a4u: goto label_4b90a4;
        case 0x4b90a8u: goto label_4b90a8;
        case 0x4b90acu: goto label_4b90ac;
        case 0x4b90b0u: goto label_4b90b0;
        case 0x4b90b4u: goto label_4b90b4;
        case 0x4b90b8u: goto label_4b90b8;
        case 0x4b90bcu: goto label_4b90bc;
        case 0x4b90c0u: goto label_4b90c0;
        case 0x4b90c4u: goto label_4b90c4;
        case 0x4b90c8u: goto label_4b90c8;
        case 0x4b90ccu: goto label_4b90cc;
        case 0x4b90d0u: goto label_4b90d0;
        case 0x4b90d4u: goto label_4b90d4;
        case 0x4b90d8u: goto label_4b90d8;
        case 0x4b90dcu: goto label_4b90dc;
        case 0x4b90e0u: goto label_4b90e0;
        case 0x4b90e4u: goto label_4b90e4;
        case 0x4b90e8u: goto label_4b90e8;
        case 0x4b90ecu: goto label_4b90ec;
        case 0x4b90f0u: goto label_4b90f0;
        case 0x4b90f4u: goto label_4b90f4;
        case 0x4b90f8u: goto label_4b90f8;
        case 0x4b90fcu: goto label_4b90fc;
        case 0x4b9100u: goto label_4b9100;
        case 0x4b9104u: goto label_4b9104;
        case 0x4b9108u: goto label_4b9108;
        case 0x4b910cu: goto label_4b910c;
        case 0x4b9110u: goto label_4b9110;
        case 0x4b9114u: goto label_4b9114;
        case 0x4b9118u: goto label_4b9118;
        case 0x4b911cu: goto label_4b911c;
        case 0x4b9120u: goto label_4b9120;
        case 0x4b9124u: goto label_4b9124;
        case 0x4b9128u: goto label_4b9128;
        case 0x4b912cu: goto label_4b912c;
        case 0x4b9130u: goto label_4b9130;
        case 0x4b9134u: goto label_4b9134;
        case 0x4b9138u: goto label_4b9138;
        case 0x4b913cu: goto label_4b913c;
        case 0x4b9140u: goto label_4b9140;
        case 0x4b9144u: goto label_4b9144;
        case 0x4b9148u: goto label_4b9148;
        case 0x4b914cu: goto label_4b914c;
        case 0x4b9150u: goto label_4b9150;
        case 0x4b9154u: goto label_4b9154;
        case 0x4b9158u: goto label_4b9158;
        case 0x4b915cu: goto label_4b915c;
        case 0x4b9160u: goto label_4b9160;
        case 0x4b9164u: goto label_4b9164;
        case 0x4b9168u: goto label_4b9168;
        case 0x4b916cu: goto label_4b916c;
        case 0x4b9170u: goto label_4b9170;
        case 0x4b9174u: goto label_4b9174;
        default: break;
    }

    ctx->pc = 0x4b8fa0u;

label_4b8fa0:
    // 0x4b8fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4b8fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4b8fa4:
    // 0x4b8fa4: 0x8f838bd0  lw          $v1, -0x7430($gp)
    ctx->pc = 0x4b8fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b8fa8:
    // 0x4b8fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b8fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b8fac:
    // 0x4b8fac: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x4b8facu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4b8fb0:
    // 0x4b8fb0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x4b8fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_4b8fb4:
    // 0x4b8fb4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x4b8fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b8fb8:
    // 0x4b8fb8: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x4b8fb8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_4b8fbc:
    // 0x4b8fbc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x4b8fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_4b8fc0:
    // 0x4b8fc0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x4b8fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_4b8fc4:
    // 0x4b8fc4: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x4b8fc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_4b8fc8:
    // 0x4b8fc8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4b8fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_4b8fcc:
    // 0x4b8fcc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4b8fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_4b8fd0:
    // 0x4b8fd0: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x4b8fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_4b8fd4:
    // 0x4b8fd4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_4b8fd8:
    if (ctx->pc == 0x4B8FD8u) {
        ctx->pc = 0x4B8FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8FD4u;
        // 0x4b8fd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8FDCu;
        goto label_4b8fdc;
    }
    ctx->pc = 0x4B8FD4u;
    {
        const bool branch_taken_0x4b8fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8FD4u;
        // 0x4b8fd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8fd4) {
            ctx->pc = 0x4B8FE8u;
            goto label_4b8fe8;
        }
    }
    ctx->pc = 0x4B8FDCu;
label_4b8fdc:
    // 0x4b8fdc: 0x40f809  jalr        $v0
label_4b8fe0:
    if (ctx->pc == 0x4B8FE0u) {
        ctx->pc = 0x4B8FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8FDCu;
        // 0x4b8fe0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8FE4u;
        goto label_4b8fe4;
    }
    ctx->pc = 0x4B8FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B8FE4u);
        ctx->pc = 0x4B8FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8FDCu;
        // 0x4b8fe0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8FDCu, 0x4B8FE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B8FE4u;
label_4b8fe4:
    // 0x4b8fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b8fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b8fe8:
    // 0x4b8fe8: 0x3e00008  jr          $ra
label_4b8fec:
    if (ctx->pc == 0x4B8FECu) {
        ctx->pc = 0x4B8FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8FE8u;
        // 0x4b8fec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8FF0u;
        goto label_4b8ff0;
    }
    ctx->pc = 0x4B8FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8FE8u;
        // 0x4b8fec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B8FF0u;
label_4b8ff0:
    // 0x4b8ff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4b8ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4b8ff4:
    // 0x4b8ff4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4b8ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4b8ff8:
    // 0x4b8ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b8ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b8ffc:
    // 0x4b8ffc: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
label_4b9000:
    if (ctx->pc == 0x4B9000u) {
        ctx->pc = 0x4B9000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8FFCu;
        // 0x4b9000: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B9004u;
        goto label_4b9004;
    }
    ctx->pc = 0x4B8FFCu;
    {
        const bool branch_taken_0x4b8ffc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8FFCu;
        // 0x4b9000: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8ffc) {
            ctx->pc = 0x4B9038u;
            goto label_4b9038;
        }
    }
    ctx->pc = 0x4B9004u;
label_4b9004:
    // 0x4b9004: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x4b9004u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_4b9008:
    // 0x4b9008: 0x24060078  addiu       $a2, $zero, 0x78
    ctx->pc = 0x4b9008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_4b900c:
    // 0x4b900c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4b900cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_4b9010:
    // 0x4b9010: 0x860018  mult        $zero, $a0, $a2
    ctx->pc = 0x4b9010u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_4b9014:
    // 0x4b9014: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4b9014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4b9018:
    // 0x4b9018: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4b9018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4b901c:
    // 0x4b901c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x4b901cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_4b9020:
    // 0x4b9020: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x4b9020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4b9024:
    // 0x4b9024: 0x3012  mflo        $a2
    ctx->pc = 0x4b9024u;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_4b9028:
    // 0x4b9028: 0xc20687e  jal         func_81A1F8
label_4b902c:
    if (ctx->pc == 0x4B902Cu) {
        ctx->pc = 0x4B902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9028u;
        // 0x4b902c: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B9030u;
        goto label_4b9030;
    }
    ctx->pc = 0x4B9028u;
    SET_GPR_U32(ctx, 31, 0x4B9030u);
    ctx->pc = 0x4B902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9028u;
    // 0x4b902c: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x4B9028u, 0x4B9030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9030u;
label_4b9030:
    // 0x4b9030: 0x1000000d  b           . + 4 + (0xD << 2)
label_4b9034:
    if (ctx->pc == 0x4B9034u) {
        ctx->pc = 0x4B9034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9030u;
        // 0x4b9034: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B9038u;
        goto label_4b9038;
    }
    ctx->pc = 0x4B9030u;
    {
        const bool branch_taken_0x4b9030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9030u;
        // 0x4b9034: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9030) {
            ctx->pc = 0x4B9068u;
            goto label_4b9068;
        }
    }
    ctx->pc = 0x4B9038u;
label_4b9038:
    // 0x4b9038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b9038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4b903c:
    // 0x4b903c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x4b903cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_4b9040:
    // 0x4b9040: 0xc206886  jal         func_81A218
label_4b9044:
    if (ctx->pc == 0x4B9044u) {
        ctx->pc = 0x4B9044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9040u;
        // 0x4b9044: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B9048u;
        goto label_4b9048;
    }
    ctx->pc = 0x4B9040u;
    SET_GPR_U32(ctx, 31, 0x4B9048u);
    ctx->pc = 0x4B9044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9040u;
    // 0x4b9044: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x4B9040u, 0x4B9048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9048u;
label_4b9048:
    // 0x4b9048: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b9048u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_4b904c:
    // 0x4b904c: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x4b904cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_4b9050:
    // 0x4b9050: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4b9050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4b9054:
    // 0x4b9054: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x4b9054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_4b9058:
    // 0x4b9058: 0x2812  mflo        $a1
    ctx->pc = 0x4b9058u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_4b905c:
    // 0x4b905c: 0xc206886  jal         func_81A218
label_4b9060:
    if (ctx->pc == 0x4B9060u) {
        ctx->pc = 0x4B9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B905Cu;
        // 0x4b9060: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B9064u;
        goto label_4b9064;
    }
    ctx->pc = 0x4B905Cu;
    SET_GPR_U32(ctx, 31, 0x4B9064u);
    ctx->pc = 0x4B9060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B905Cu;
    // 0x4b9060: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x4B905Cu, 0x4B9064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9064u;
label_4b9064:
    // 0x4b9064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b9064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4b9068:
    // 0x4b9068: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4b9068u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4b906c:
    // 0x4b906c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b906cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b9070:
    // 0x4b9070: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4b9070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4b9074:
    // 0x4b9074: 0x3e00008  jr          $ra
label_4b9078:
    if (ctx->pc == 0x4B9078u) {
        ctx->pc = 0x4B9078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9074u;
        // 0x4b9078: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B907Cu;
        goto label_4b907c;
    }
    ctx->pc = 0x4B9074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9074u;
        // 0x4b9078: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B907Cu;
label_4b907c:
    // 0x4b907c: 0x0  nop
    ctx->pc = 0x4b907cu;
    // NOP
label_4b9080:
    // 0x4b9080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4b9080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4b9084:
    // 0x4b9084: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4b9084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4b9088:
    // 0x4b9088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b9088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b908c:
    // 0x4b908c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b908cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4b9090:
    // 0x4b9090: 0xc1f1cd8  jal         func_7C7360
label_4b9094:
    if (ctx->pc == 0x4B9094u) {
        ctx->pc = 0x4B9094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9090u;
        // 0x4b9094: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B9098u;
        goto label_4b9098;
    }
    ctx->pc = 0x4B9090u;
    SET_GPR_U32(ctx, 31, 0x4B9098u);
    ctx->pc = 0x4B9094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9090u;
    // 0x4b9094: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x4B9090u, 0x4B9098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9098u;
label_4b9098:
    // 0x4b9098: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4b9098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_4b909c:
    // 0x4b909c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b909cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b90a0:
    // 0x4b90a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4b90a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4b90a4:
    // 0x4b90a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b90a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b90a8:
    // 0x4b90a8: 0x3e00008  jr          $ra
label_4b90ac:
    if (ctx->pc == 0x4B90ACu) {
        ctx->pc = 0x4B90ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B90A8u;
        // 0x4b90ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B90B0u;
        goto label_4b90b0;
    }
    ctx->pc = 0x4B90A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B90ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B90A8u;
        // 0x4b90ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B90A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B90B0u;
label_4b90b0:
    // 0x4b90b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b90b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_4b90b4:
    // 0x4b90b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b90b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b90b8:
    // 0x4b90b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b90b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_4b90bc:
    // 0x4b90bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b90bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b90c0:
    // 0x4b90c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b90c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_4b90c4:
    // 0x4b90c4: 0x24100078  addiu       $s0, $zero, 0x78
    ctx->pc = 0x4b90c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_4b90c8:
    // 0x4b90c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b90c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b90cc:
    // 0x4b90cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b90ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4b90d0:
    // 0x4b90d0: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x4b90d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_4b90d4:
    // 0x4b90d4: 0xc1f1cc4  jal         func_7C7310
label_4b90d8:
    if (ctx->pc == 0x4B90D8u) {
        ctx->pc = 0x4B90D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B90D4u;
        // 0x4b90d8: 0x902018  mult        $a0, $a0, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B90DCu;
        goto label_4b90dc;
    }
    ctx->pc = 0x4B90D4u;
    SET_GPR_U32(ctx, 31, 0x4B90DCu);
    ctx->pc = 0x4B90D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B90D4u;
    // 0x4b90d8: 0x902018  mult        $a0, $a0, $s0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x4B90D4u, 0x4B90DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B90DCu;
label_4b90dc:
    // 0x4b90dc: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x4b90dcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_4b90e0:
    // 0x4b90e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b90e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4b90e4:
    // 0x4b90e4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x4b90e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_4b90e8:
    // 0x4b90e8: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x4b90e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_4b90ec:
    // 0x4b90ec: 0x3012  mflo        $a2
    ctx->pc = 0x4b90ecu;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_4b90f0:
    // 0x4b90f0: 0xc1eb53a  jal         func_7AD4E8
label_4b90f4:
    if (ctx->pc == 0x4B90F4u) {
        ctx->pc = 0x4B90F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B90F0u;
        // 0x4b90f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B90F8u;
        goto label_4b90f8;
    }
    ctx->pc = 0x4B90F0u;
    SET_GPR_U32(ctx, 31, 0x4B90F8u);
    ctx->pc = 0x4B90F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B90F0u;
    // 0x4b90f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4B90F0u, 0x4B90F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B90F8u;
label_4b90f8:
    // 0x4b90f8: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4b90f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_4b90fc:
    // 0x4b90fc: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
label_4b9100:
    if (ctx->pc == 0x4B9100u) {
        ctx->pc = 0x4B9100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B90FCu;
        // 0x4b9100: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B9104u;
        goto label_4b9104;
    }
    ctx->pc = 0x4B90FCu;
    {
        const bool branch_taken_0x4b90fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B90FCu;
        // 0x4b9100: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b90fc) {
            ctx->pc = 0x4B915Cu;
            goto label_4b915c;
        }
    }
    ctx->pc = 0x4B9104u;
label_4b9104:
    // 0x4b9104: 0x3c090087  lui         $t1, 0x87
    ctx->pc = 0x4b9104u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)135 << 16));
label_4b9108:
    // 0x4b9108: 0x3c080087  lui         $t0, 0x87
    ctx->pc = 0x4b9108u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)135 << 16));
label_4b910c:
    // 0x4b910c: 0x3c070087  lui         $a3, 0x87
    ctx->pc = 0x4b910cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
label_4b9110:
    // 0x4b9110: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b9110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b9114:
    // 0x4b9114: 0x0  nop
    ctx->pc = 0x4b9114u;
    // NOP
label_4b9118:
    // 0x4b9118: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4b9118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4b911c:
    // 0x4b911c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4b911cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_4b9120:
    // 0x4b9120: 0x8d246530  lw          $a0, 0x6530($t1)
    ctx->pc = 0x4b9120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 25904)));
label_4b9124:
    // 0x4b9124: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x4b9124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_4b9128:
    // 0x4b9128: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x4b9128u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_4b912c:
    // 0x4b912c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4b912cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4b9130:
    // 0x4b9130: 0x8d046540  lw          $a0, 0x6540($t0)
    ctx->pc = 0x4b9130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 25920)));
label_4b9134:
    // 0x4b9134: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4b9134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_4b9138:
    // 0x4b9138: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x4b9138u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_4b913c:
    // 0x4b913c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4b913cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4b9140:
    // 0x4b9140: 0x8ce26550  lw          $v0, 0x6550($a3)
    ctx->pc = 0x4b9140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 25936)));
label_4b9144:
    // 0x4b9144: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x4b9144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_4b9148:
    // 0x4b9148: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x4b9148u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_4b914c:
    // 0x4b914c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x4b914cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_4b9150:
    // 0x4b9150: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x4b9150u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4b9154:
    // 0x4b9154: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_4b9158:
    if (ctx->pc == 0x4B9158u) {
        ctx->pc = 0x4B9158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9154u;
        // 0x4b9158: 0x24a50078  addiu       $a1, $a1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B915Cu;
        goto label_4b915c;
    }
    ctx->pc = 0x4B9154u;
    {
        const bool branch_taken_0x4b9154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B9158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9154u;
        // 0x4b9158: 0x24a50078  addiu       $a1, $a1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9154) {
            ctx->pc = 0x4B9118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b9118;
        }
    }
    ctx->pc = 0x4B915Cu;
label_4b915c:
    // 0x4b915c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b915cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4b9160:
    // 0x4b9160: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b9160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b9164:
    // 0x4b9164: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b9164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4b9168:
    // 0x4b9168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b9168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b916c:
    // 0x4b916c: 0x3e00008  jr          $ra
label_4b9170:
    if (ctx->pc == 0x4B9170u) {
        ctx->pc = 0x4B9170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B916Cu;
        // 0x4b9170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B9174u;
        goto label_4b9174;
    }
    ctx->pc = 0x4B916Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B916Cu;
        // 0x4b9170: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B916Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9174u;
label_4b9174:
    // 0x4b9174: 0x0  nop
    ctx->pc = 0x4b9174u;
    // NOP
}

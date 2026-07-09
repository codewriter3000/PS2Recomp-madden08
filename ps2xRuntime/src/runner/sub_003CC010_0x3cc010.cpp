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

// Function: sub_003CC010
// Address: 0x3cc010 - 0x3cc0c0
void sub_003CC010_0x3cc010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CC010_0x3cc010");
#endif

    switch (ctx->pc) {
        case 0x3cc010u: goto label_3cc010;
        case 0x3cc014u: goto label_3cc014;
        case 0x3cc018u: goto label_3cc018;
        case 0x3cc01cu: goto label_3cc01c;
        case 0x3cc020u: goto label_3cc020;
        case 0x3cc024u: goto label_3cc024;
        case 0x3cc028u: goto label_3cc028;
        case 0x3cc02cu: goto label_3cc02c;
        case 0x3cc030u: goto label_3cc030;
        case 0x3cc034u: goto label_3cc034;
        case 0x3cc038u: goto label_3cc038;
        case 0x3cc03cu: goto label_3cc03c;
        case 0x3cc040u: goto label_3cc040;
        case 0x3cc044u: goto label_3cc044;
        case 0x3cc048u: goto label_3cc048;
        case 0x3cc04cu: goto label_3cc04c;
        case 0x3cc050u: goto label_3cc050;
        case 0x3cc054u: goto label_3cc054;
        case 0x3cc058u: goto label_3cc058;
        case 0x3cc05cu: goto label_3cc05c;
        case 0x3cc060u: goto label_3cc060;
        case 0x3cc064u: goto label_3cc064;
        case 0x3cc068u: goto label_3cc068;
        case 0x3cc06cu: goto label_3cc06c;
        case 0x3cc070u: goto label_3cc070;
        case 0x3cc074u: goto label_3cc074;
        case 0x3cc078u: goto label_3cc078;
        case 0x3cc07cu: goto label_3cc07c;
        case 0x3cc080u: goto label_3cc080;
        case 0x3cc084u: goto label_3cc084;
        case 0x3cc088u: goto label_3cc088;
        case 0x3cc08cu: goto label_3cc08c;
        case 0x3cc090u: goto label_3cc090;
        case 0x3cc094u: goto label_3cc094;
        case 0x3cc098u: goto label_3cc098;
        case 0x3cc09cu: goto label_3cc09c;
        case 0x3cc0a0u: goto label_3cc0a0;
        case 0x3cc0a4u: goto label_3cc0a4;
        case 0x3cc0a8u: goto label_3cc0a8;
        case 0x3cc0acu: goto label_3cc0ac;
        case 0x3cc0b0u: goto label_3cc0b0;
        case 0x3cc0b4u: goto label_3cc0b4;
        case 0x3cc0b8u: goto label_3cc0b8;
        case 0x3cc0bcu: goto label_3cc0bc;
        default: break;
    }

    ctx->pc = 0x3cc010u;

label_3cc010:
    // 0x3cc010: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3cc010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3cc014:
    // 0x3cc014: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3cc014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3cc018:
    // 0x3cc018: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3cc018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3cc01c:
    // 0x3cc01c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3cc01cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cc020:
    // 0x3cc020: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3cc020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3cc024:
    // 0x3cc024: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cc024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cc028:
    // 0x3cc028: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3cc028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3cc02c:
    // 0x3cc02c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cc02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cc030:
    // 0x3cc030: 0xc117a02  jal         func_45E808
label_3cc034:
    if (ctx->pc == 0x3CC034u) {
        ctx->pc = 0x3CC034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC030u;
        // 0x3cc034: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC038u;
        goto label_3cc038;
    }
    ctx->pc = 0x3CC030u;
    SET_GPR_U32(ctx, 31, 0x3CC038u);
    ctx->pc = 0x3CC034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC030u;
    // 0x3cc034: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CC030u, 0x3CC038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC038u;
label_3cc038:
    // 0x3cc038: 0xc117170  jal         func_45C5C0
label_3cc03c:
    if (ctx->pc == 0x3CC03Cu) {
        ctx->pc = 0x3CC03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC038u;
        // 0x3cc03c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC040u;
        goto label_3cc040;
    }
    ctx->pc = 0x3CC038u;
    SET_GPR_U32(ctx, 31, 0x3CC040u);
    ctx->pc = 0x3CC03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC038u;
    // 0x3cc03c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CC038u, 0x3CC040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC040u;
label_3cc040:
    // 0x3cc040: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cc040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cc044:
    // 0x3cc044: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3cc044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3cc048:
    // 0x3cc048: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc04c:
    // 0x3cc04c: 0xc115ce6  jal         func_457398
label_3cc050:
    if (ctx->pc == 0x3CC050u) {
        ctx->pc = 0x3CC050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC04Cu;
        // 0x3cc050: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC054u;
        goto label_3cc054;
    }
    ctx->pc = 0x3CC04Cu;
    SET_GPR_U32(ctx, 31, 0x3CC054u);
    ctx->pc = 0x3CC050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC04Cu;
    // 0x3cc050: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CC04Cu, 0x3CC054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC054u;
label_3cc054:
    // 0x3cc054: 0x8e650014  lw          $a1, 0x14($s3)
    ctx->pc = 0x3cc054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_3cc058:
    // 0x3cc058: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3cc058u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cc05c:
    // 0x3cc05c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3cc05cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cc060:
    // 0x3cc060: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x3cc060u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cc064:
    // 0x3cc064: 0xc0f3abc  jal         func_3CEAF0
label_3cc068:
    if (ctx->pc == 0x3CC068u) {
        ctx->pc = 0x3CC068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC064u;
        // 0x3cc068: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC06Cu;
        goto label_3cc06c;
    }
    ctx->pc = 0x3CC064u;
    SET_GPR_U32(ctx, 31, 0x3CC06Cu);
    ctx->pc = 0x3CC068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC064u;
    // 0x3cc068: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CEAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CEAF0u, 0x3CC064u, 0x3CC06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC06Cu;
label_3cc06c:
    // 0x3cc06c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3cc06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cc070:
    // 0x3cc070: 0xc117a4c  jal         func_45E930
label_3cc074:
    if (ctx->pc == 0x3CC074u) {
        ctx->pc = 0x3CC074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC070u;
        // 0x3cc074: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC078u;
        goto label_3cc078;
    }
    ctx->pc = 0x3CC070u;
    SET_GPR_U32(ctx, 31, 0x3CC078u);
    ctx->pc = 0x3CC074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC070u;
    // 0x3cc074: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CC070u, 0x3CC078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC078u;
label_3cc078:
    // 0x3cc078: 0x8e680010  lw          $t0, 0x10($s3)
    ctx->pc = 0x3cc078u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3cc07c:
    // 0x3cc07c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3cc07cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3cc080:
    // 0x3cc080: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3cc080u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3cc084:
    // 0x3cc084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc088:
    // 0x3cc088: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3cc088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3cc08c:
    // 0x3cc08c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cc08cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc090:
    // 0x3cc090: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cc090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cc094:
    // 0x3cc094: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3cc094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cc098:
    // 0x3cc098: 0x40f809  jalr        $v0
label_3cc09c:
    if (ctx->pc == 0x3CC09Cu) {
        ctx->pc = 0x3CC09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC098u;
        // 0x3cc09c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC0A0u;
        goto label_3cc0a0;
    }
    ctx->pc = 0x3CC098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CC0A0u);
        ctx->pc = 0x3CC09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC098u;
        // 0x3cc09c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC098u, 0x3CC0A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CC0A0u;
label_3cc0a0:
    // 0x3cc0a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3cc0a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cc0a4:
    // 0x3cc0a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3cc0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cc0a8:
    // 0x3cc0a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3cc0a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cc0ac:
    // 0x3cc0ac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3cc0acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cc0b0:
    // 0x3cc0b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cc0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cc0b4:
    // 0x3cc0b4: 0x3e00008  jr          $ra
label_3cc0b8:
    if (ctx->pc == 0x3CC0B8u) {
        ctx->pc = 0x3CC0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC0B4u;
        // 0x3cc0b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC0BCu;
        goto label_3cc0bc;
    }
    ctx->pc = 0x3CC0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC0B4u;
        // 0x3cc0b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC0BCu;
label_3cc0bc:
    // 0x3cc0bc: 0x0  nop
    ctx->pc = 0x3cc0bcu;
    // NOP
}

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

// Function: sub_003C9060
// Address: 0x3c9060 - 0x3c91e8
void sub_003C9060_0x3c9060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C9060_0x3c9060");
#endif

    switch (ctx->pc) {
        case 0x3c9060u: goto label_3c9060;
        case 0x3c9064u: goto label_3c9064;
        case 0x3c9068u: goto label_3c9068;
        case 0x3c906cu: goto label_3c906c;
        case 0x3c9070u: goto label_3c9070;
        case 0x3c9074u: goto label_3c9074;
        case 0x3c9078u: goto label_3c9078;
        case 0x3c907cu: goto label_3c907c;
        case 0x3c9080u: goto label_3c9080;
        case 0x3c9084u: goto label_3c9084;
        case 0x3c9088u: goto label_3c9088;
        case 0x3c908cu: goto label_3c908c;
        case 0x3c9090u: goto label_3c9090;
        case 0x3c9094u: goto label_3c9094;
        case 0x3c9098u: goto label_3c9098;
        case 0x3c909cu: goto label_3c909c;
        case 0x3c90a0u: goto label_3c90a0;
        case 0x3c90a4u: goto label_3c90a4;
        case 0x3c90a8u: goto label_3c90a8;
        case 0x3c90acu: goto label_3c90ac;
        case 0x3c90b0u: goto label_3c90b0;
        case 0x3c90b4u: goto label_3c90b4;
        case 0x3c90b8u: goto label_3c90b8;
        case 0x3c90bcu: goto label_3c90bc;
        case 0x3c90c0u: goto label_3c90c0;
        case 0x3c90c4u: goto label_3c90c4;
        case 0x3c90c8u: goto label_3c90c8;
        case 0x3c90ccu: goto label_3c90cc;
        case 0x3c90d0u: goto label_3c90d0;
        case 0x3c90d4u: goto label_3c90d4;
        case 0x3c90d8u: goto label_3c90d8;
        case 0x3c90dcu: goto label_3c90dc;
        case 0x3c90e0u: goto label_3c90e0;
        case 0x3c90e4u: goto label_3c90e4;
        case 0x3c90e8u: goto label_3c90e8;
        case 0x3c90ecu: goto label_3c90ec;
        case 0x3c90f0u: goto label_3c90f0;
        case 0x3c90f4u: goto label_3c90f4;
        case 0x3c90f8u: goto label_3c90f8;
        case 0x3c90fcu: goto label_3c90fc;
        case 0x3c9100u: goto label_3c9100;
        case 0x3c9104u: goto label_3c9104;
        case 0x3c9108u: goto label_3c9108;
        case 0x3c910cu: goto label_3c910c;
        case 0x3c9110u: goto label_3c9110;
        case 0x3c9114u: goto label_3c9114;
        case 0x3c9118u: goto label_3c9118;
        case 0x3c911cu: goto label_3c911c;
        case 0x3c9120u: goto label_3c9120;
        case 0x3c9124u: goto label_3c9124;
        case 0x3c9128u: goto label_3c9128;
        case 0x3c912cu: goto label_3c912c;
        case 0x3c9130u: goto label_3c9130;
        case 0x3c9134u: goto label_3c9134;
        case 0x3c9138u: goto label_3c9138;
        case 0x3c913cu: goto label_3c913c;
        case 0x3c9140u: goto label_3c9140;
        case 0x3c9144u: goto label_3c9144;
        case 0x3c9148u: goto label_3c9148;
        case 0x3c914cu: goto label_3c914c;
        case 0x3c9150u: goto label_3c9150;
        case 0x3c9154u: goto label_3c9154;
        case 0x3c9158u: goto label_3c9158;
        case 0x3c915cu: goto label_3c915c;
        case 0x3c9160u: goto label_3c9160;
        case 0x3c9164u: goto label_3c9164;
        case 0x3c9168u: goto label_3c9168;
        case 0x3c916cu: goto label_3c916c;
        case 0x3c9170u: goto label_3c9170;
        case 0x3c9174u: goto label_3c9174;
        case 0x3c9178u: goto label_3c9178;
        case 0x3c917cu: goto label_3c917c;
        case 0x3c9180u: goto label_3c9180;
        case 0x3c9184u: goto label_3c9184;
        case 0x3c9188u: goto label_3c9188;
        case 0x3c918cu: goto label_3c918c;
        case 0x3c9190u: goto label_3c9190;
        case 0x3c9194u: goto label_3c9194;
        case 0x3c9198u: goto label_3c9198;
        case 0x3c919cu: goto label_3c919c;
        case 0x3c91a0u: goto label_3c91a0;
        case 0x3c91a4u: goto label_3c91a4;
        case 0x3c91a8u: goto label_3c91a8;
        case 0x3c91acu: goto label_3c91ac;
        case 0x3c91b0u: goto label_3c91b0;
        case 0x3c91b4u: goto label_3c91b4;
        case 0x3c91b8u: goto label_3c91b8;
        case 0x3c91bcu: goto label_3c91bc;
        case 0x3c91c0u: goto label_3c91c0;
        case 0x3c91c4u: goto label_3c91c4;
        case 0x3c91c8u: goto label_3c91c8;
        case 0x3c91ccu: goto label_3c91cc;
        case 0x3c91d0u: goto label_3c91d0;
        case 0x3c91d4u: goto label_3c91d4;
        case 0x3c91d8u: goto label_3c91d8;
        case 0x3c91dcu: goto label_3c91dc;
        case 0x3c91e0u: goto label_3c91e0;
        case 0x3c91e4u: goto label_3c91e4;
        default: break;
    }

    ctx->pc = 0x3c9060u;

label_3c9060:
    // 0x3c9060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c9060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c9064:
    // 0x3c9064: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3c9064u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3c9068:
    // 0x3c9068: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c9068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c906c:
    // 0x3c906c: 0x24c6ae58  addiu       $a2, $a2, -0x51A8
    ctx->pc = 0x3c906cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946392));
label_3c9070:
    // 0x3c9070: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c9070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c9074:
    // 0x3c9074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c9078:
    // 0x3c9078: 0xc0e3caa  jal         func_38F2A8
label_3c907c:
    if (ctx->pc == 0x3C907Cu) {
        ctx->pc = 0x3C907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9078u;
        // 0x3c907c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9080u;
        goto label_3c9080;
    }
    ctx->pc = 0x3C9078u;
    SET_GPR_U32(ctx, 31, 0x3C9080u);
    ctx->pc = 0x3C907Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9078u;
    // 0x3c907c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3C9078u, 0x3C9080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9080u;
label_3c9080:
    // 0x3c9080: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c9080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c9084:
    // 0x3c9084: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x3c9084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3c9088:
    // 0x3c9088: 0x24633c20  addiu       $v1, $v1, 0x3C20
    ctx->pc = 0x3c9088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15392));
label_3c908c:
    // 0x3c908c: 0xc0dda32  jal         func_3768C8
label_3c9090:
    if (ctx->pc == 0x3C9090u) {
        ctx->pc = 0x3C9090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C908Cu;
        // 0x3c9090: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9094u;
        goto label_3c9094;
    }
    ctx->pc = 0x3C908Cu;
    SET_GPR_U32(ctx, 31, 0x3C9094u);
    ctx->pc = 0x3C9090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C908Cu;
    // 0x3c9090: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3768C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3768C8u, 0x3C908Cu, 0x3C9094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9094u;
label_3c9094:
    // 0x3c9094: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c9094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c9098:
    // 0x3c9098: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c9098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c909c:
    // 0x3c909c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3c909cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3c90a0:
    // 0x3c90a0: 0x24633be8  addiu       $v1, $v1, 0x3BE8
    ctx->pc = 0x3c90a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15336));
label_3c90a4:
    // 0x3c90a4: 0x24843bc8  addiu       $a0, $a0, 0x3BC8
    ctx->pc = 0x3c90a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15304));
label_3c90a8:
    // 0x3c90a8: 0x24a53c08  addiu       $a1, $a1, 0x3C08
    ctx->pc = 0x3c90a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15368));
label_3c90ac:
    // 0x3c90ac: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3c90acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3c90b0:
    // 0x3c90b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3c90b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c90b4:
    // 0x3c90b4: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x3c90b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
label_3c90b8:
    // 0x3c90b8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3c90b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3c90bc:
    // 0x3c90bc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3c90bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3c90c0:
    // 0x3c90c0: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3c90c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3c90c4:
    // 0x3c90c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c90c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c90c8:
    // 0x3c90c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c90c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c90cc:
    // 0x3c90cc: 0x3e00008  jr          $ra
label_3c90d0:
    if (ctx->pc == 0x3C90D0u) {
        ctx->pc = 0x3C90D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C90CCu;
        // 0x3c90d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C90D4u;
        goto label_3c90d4;
    }
    ctx->pc = 0x3C90CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C90D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C90CCu;
        // 0x3c90d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C90CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C90D4u;
label_3c90d4:
    // 0x3c90d4: 0x0  nop
    ctx->pc = 0x3c90d4u;
    // NOP
label_3c90d8:
    // 0x3c90d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c90d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c90dc:
    // 0x3c90dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c90dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c90e0:
    // 0x3c90e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c90e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c90e4:
    // 0x3c90e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c90e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c90e8:
    // 0x3c90e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c90e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c90ec:
    // 0x3c90ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c90ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c90f0:
    // 0x3c90f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c90f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c90f4:
    // 0x3c90f4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c90f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c90f8:
    // 0x3c90f8: 0x24423be8  addiu       $v0, $v0, 0x3BE8
    ctx->pc = 0x3c90f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15336));
label_3c90fc:
    // 0x3c90fc: 0x24633bc8  addiu       $v1, $v1, 0x3BC8
    ctx->pc = 0x3c90fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15304));
label_3c9100:
    // 0x3c9100: 0x24843c08  addiu       $a0, $a0, 0x3C08
    ctx->pc = 0x3c9100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15368));
label_3c9104:
    // 0x3c9104: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x3c9104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3c9108:
    // 0x3c9108: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c9108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c910c:
    // 0x3c910c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3c910cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3c9110:
    // 0x3c9110: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3c9110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3c9114:
    // 0x3c9114: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3c9118:
    if (ctx->pc == 0x3C9118u) {
        ctx->pc = 0x3C9118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9114u;
        // 0x3c9118: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C911Cu;
        goto label_3c911c;
    }
    ctx->pc = 0x3C9114u;
    {
        const bool branch_taken_0x3c9114 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9114u;
        // 0x3c9118: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9114) {
            ctx->pc = 0x3C9140u;
            goto label_3c9140;
        }
    }
    ctx->pc = 0x3C911Cu;
label_3c911c:
    // 0x3c911c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c911cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c9120:
    // 0x3c9120: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c9120u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c9124:
    // 0x3c9124: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c9124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c9128:
    // 0x3c9128: 0x60f809  jalr        $v1
label_3c912c:
    if (ctx->pc == 0x3C912Cu) {
        ctx->pc = 0x3C912Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9128u;
        // 0x3c912c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9130u;
        goto label_3c9130;
    }
    ctx->pc = 0x3C9128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C9130u);
        ctx->pc = 0x3C912Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9128u;
        // 0x3c912c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9128u, 0x3C9130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C9130u;
label_3c9130:
    // 0x3c9130: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3c9130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3c9134:
    // 0x3c9134: 0xc115d5a  jal         func_457568
label_3c9138:
    if (ctx->pc == 0x3C9138u) {
        ctx->pc = 0x3C9138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9134u;
        // 0x3c9138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C913Cu;
        goto label_3c913c;
    }
    ctx->pc = 0x3C9134u;
    SET_GPR_U32(ctx, 31, 0x3C913Cu);
    ctx->pc = 0x3C9138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9134u;
    // 0x3c9138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9134u, 0x3C913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C913Cu;
label_3c913c:
    // 0x3c913c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3c913cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3c9140:
    // 0x3c9140: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3c9140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c9144:
    // 0x3c9144: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c9148:
    if (ctx->pc == 0x3C9148u) {
        ctx->pc = 0x3C9148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9144u;
        // 0x3c9148: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C914Cu;
        goto label_3c914c;
    }
    ctx->pc = 0x3C9144u;
    {
        const bool branch_taken_0x3c9144 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c9144) {
            ctx->pc = 0x3C9148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9144u;
            // 0x3c9148: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9174u;
            goto label_3c9174;
        }
    }
    ctx->pc = 0x3C914Cu;
label_3c914c:
    // 0x3c914c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c914cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c9150:
    // 0x3c9150: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c9150u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c9154:
    // 0x3c9154: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c9154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c9158:
    // 0x3c9158: 0x60f809  jalr        $v1
label_3c915c:
    if (ctx->pc == 0x3C915Cu) {
        ctx->pc = 0x3C915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9158u;
        // 0x3c915c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9160u;
        goto label_3c9160;
    }
    ctx->pc = 0x3C9158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C9160u);
        ctx->pc = 0x3C915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9158u;
        // 0x3c915c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9158u, 0x3C9160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C9160u;
label_3c9160:
    // 0x3c9160: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3c9160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c9164:
    // 0x3c9164: 0xc115d5a  jal         func_457568
label_3c9168:
    if (ctx->pc == 0x3C9168u) {
        ctx->pc = 0x3C9168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9164u;
        // 0x3c9168: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C916Cu;
        goto label_3c916c;
    }
    ctx->pc = 0x3C9164u;
    SET_GPR_U32(ctx, 31, 0x3C916Cu);
    ctx->pc = 0x3C9168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9164u;
    // 0x3c9168: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9164u, 0x3C916Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C916Cu;
label_3c916c:
    // 0x3c916c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3c916cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3c9170:
    // 0x3c9170: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3c9170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c9174:
    // 0x3c9174: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c9178:
    if (ctx->pc == 0x3C9178u) {
        ctx->pc = 0x3C9178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9174u;
        // 0x3c9178: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C917Cu;
        goto label_3c917c;
    }
    ctx->pc = 0x3C9174u;
    {
        const bool branch_taken_0x3c9174 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c9174) {
            ctx->pc = 0x3C9178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9174u;
            // 0x3c9178: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9188u;
            goto label_3c9188;
        }
    }
    ctx->pc = 0x3C917Cu;
label_3c917c:
    // 0x3c917c: 0xc115d3c  jal         func_4574F0
label_3c9180:
    if (ctx->pc == 0x3C9180u) {
        ctx->pc = 0x3C9184u;
        goto label_3c9184;
    }
    ctx->pc = 0x3C917Cu;
    SET_GPR_U32(ctx, 31, 0x3C9184u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C917Cu, 0x3C9184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9184u;
label_3c9184:
    // 0x3c9184: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3c9184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3c9188:
    // 0x3c9188: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c918c:
    if (ctx->pc == 0x3C918Cu) {
        ctx->pc = 0x3C918Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9188u;
        // 0x3c918c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9190u;
        goto label_3c9190;
    }
    ctx->pc = 0x3C9188u;
    {
        const bool branch_taken_0x3c9188 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c9188) {
            ctx->pc = 0x3C918Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9188u;
            // 0x3c918c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C919Cu;
            goto label_3c919c;
        }
    }
    ctx->pc = 0x3C9190u;
label_3c9190:
    // 0x3c9190: 0xc115d3c  jal         func_4574F0
label_3c9194:
    if (ctx->pc == 0x3C9194u) {
        ctx->pc = 0x3C9198u;
        goto label_3c9198;
    }
    ctx->pc = 0x3C9190u;
    SET_GPR_U32(ctx, 31, 0x3C9198u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C9190u, 0x3C9198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9198u;
label_3c9198:
    // 0x3c9198: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x3c9198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_3c919c:
    // 0x3c919c: 0xc0dda38  jal         func_3768E0
label_3c91a0:
    if (ctx->pc == 0x3C91A0u) {
        ctx->pc = 0x3C91A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C919Cu;
        // 0x3c91a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C91A4u;
        goto label_3c91a4;
    }
    ctx->pc = 0x3C919Cu;
    SET_GPR_U32(ctx, 31, 0x3C91A4u);
    ctx->pc = 0x3C91A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C919Cu;
    // 0x3c91a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3768E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3768E0u, 0x3C919Cu, 0x3C91A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C91A4u;
label_3c91a4:
    // 0x3c91a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c91a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c91a8:
    // 0x3c91a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c91a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c91ac:
    // 0x3c91ac: 0x24423c20  addiu       $v0, $v0, 0x3C20
    ctx->pc = 0x3c91acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15392));
label_3c91b0:
    // 0x3c91b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c91b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c91b4:
    // 0x3c91b4: 0xc0e3ccc  jal         func_38F330
label_3c91b8:
    if (ctx->pc == 0x3C91B8u) {
        ctx->pc = 0x3C91B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C91B4u;
        // 0x3c91b8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C91BCu;
        goto label_3c91bc;
    }
    ctx->pc = 0x3C91B4u;
    SET_GPR_U32(ctx, 31, 0x3C91BCu);
    ctx->pc = 0x3C91B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C91B4u;
    // 0x3c91b8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3C91B4u, 0x3C91BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C91BCu;
label_3c91bc:
    // 0x3c91bc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c91bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c91c0:
    // 0x3c91c0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c91c4:
    if (ctx->pc == 0x3C91C4u) {
        ctx->pc = 0x3C91C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C91C0u;
        // 0x3c91c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C91C8u;
        goto label_3c91c8;
    }
    ctx->pc = 0x3C91C0u;
    {
        const bool branch_taken_0x3c91c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c91c0) {
            ctx->pc = 0x3C91C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C91C0u;
            // 0x3c91c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C91D4u;
            goto label_3c91d4;
        }
    }
    ctx->pc = 0x3C91C8u;
label_3c91c8:
    // 0x3c91c8: 0xc115cfa  jal         func_4573E8
label_3c91cc:
    if (ctx->pc == 0x3C91CCu) {
        ctx->pc = 0x3C91CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C91C8u;
        // 0x3c91cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C91D0u;
        goto label_3c91d0;
    }
    ctx->pc = 0x3C91C8u;
    SET_GPR_U32(ctx, 31, 0x3C91D0u);
    ctx->pc = 0x3C91CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C91C8u;
    // 0x3c91cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C91C8u, 0x3C91D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C91D0u;
label_3c91d0:
    // 0x3c91d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c91d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c91d4:
    // 0x3c91d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c91d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c91d8:
    // 0x3c91d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c91d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c91dc:
    // 0x3c91dc: 0x3e00008  jr          $ra
label_3c91e0:
    if (ctx->pc == 0x3C91E0u) {
        ctx->pc = 0x3C91E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C91DCu;
        // 0x3c91e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C91E4u;
        goto label_3c91e4;
    }
    ctx->pc = 0x3C91DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C91E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C91DCu;
        // 0x3c91e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C91DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C91E4u;
label_3c91e4:
    // 0x3c91e4: 0x0  nop
    ctx->pc = 0x3c91e4u;
    // NOP
}

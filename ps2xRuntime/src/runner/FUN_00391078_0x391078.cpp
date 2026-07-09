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

// Function: FUN_00391078
// Address: 0x391078 - 0x391184
void FUN_00391078_0x391078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00391078_0x391078");
#endif

    switch (ctx->pc) {
        case 0x391078u: goto label_391078;
        case 0x39107cu: goto label_39107c;
        case 0x391080u: goto label_391080;
        case 0x391084u: goto label_391084;
        case 0x391088u: goto label_391088;
        case 0x39108cu: goto label_39108c;
        case 0x391090u: goto label_391090;
        case 0x391094u: goto label_391094;
        case 0x391098u: goto label_391098;
        case 0x39109cu: goto label_39109c;
        case 0x3910a0u: goto label_3910a0;
        case 0x3910a4u: goto label_3910a4;
        case 0x3910a8u: goto label_3910a8;
        case 0x3910acu: goto label_3910ac;
        case 0x3910b0u: goto label_3910b0;
        case 0x3910b4u: goto label_3910b4;
        case 0x3910b8u: goto label_3910b8;
        case 0x3910bcu: goto label_3910bc;
        case 0x3910c0u: goto label_3910c0;
        case 0x3910c4u: goto label_3910c4;
        case 0x3910c8u: goto label_3910c8;
        case 0x3910ccu: goto label_3910cc;
        case 0x3910d0u: goto label_3910d0;
        case 0x3910d4u: goto label_3910d4;
        case 0x3910d8u: goto label_3910d8;
        case 0x3910dcu: goto label_3910dc;
        case 0x3910e0u: goto label_3910e0;
        case 0x3910e4u: goto label_3910e4;
        case 0x3910e8u: goto label_3910e8;
        case 0x3910ecu: goto label_3910ec;
        case 0x3910f0u: goto label_3910f0;
        case 0x3910f4u: goto label_3910f4;
        case 0x3910f8u: goto label_3910f8;
        case 0x3910fcu: goto label_3910fc;
        case 0x391100u: goto label_391100;
        case 0x391104u: goto label_391104;
        case 0x391108u: goto label_391108;
        case 0x39110cu: goto label_39110c;
        case 0x391110u: goto label_391110;
        case 0x391114u: goto label_391114;
        case 0x391118u: goto label_391118;
        case 0x39111cu: goto label_39111c;
        case 0x391120u: goto label_391120;
        case 0x391124u: goto label_391124;
        case 0x391128u: goto label_391128;
        case 0x39112cu: goto label_39112c;
        case 0x391130u: goto label_391130;
        case 0x391134u: goto label_391134;
        case 0x391138u: goto label_391138;
        case 0x39113cu: goto label_39113c;
        case 0x391140u: goto label_391140;
        case 0x391144u: goto label_391144;
        case 0x391148u: goto label_391148;
        case 0x39114cu: goto label_39114c;
        case 0x391150u: goto label_391150;
        case 0x391154u: goto label_391154;
        case 0x391158u: goto label_391158;
        case 0x39115cu: goto label_39115c;
        case 0x391160u: goto label_391160;
        case 0x391164u: goto label_391164;
        case 0x391168u: goto label_391168;
        case 0x39116cu: goto label_39116c;
        case 0x391170u: goto label_391170;
        case 0x391174u: goto label_391174;
        case 0x391178u: goto label_391178;
        case 0x39117cu: goto label_39117c;
        case 0x391180u: goto label_391180;
        default: break;
    }

    ctx->pc = 0x391078u;

label_391078:
    // 0x391078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x391078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39107c:
    // 0x39107c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x39107cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_391080:
    // 0x391080: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x391080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_391084:
    // 0x391084: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x391084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_391088:
    // 0x391088: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x391088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39108c:
    // 0x39108c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39108cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_391090:
    // 0x391090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_391094:
    // 0x391094: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x391094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_391098:
    // 0x391098: 0x2442d9b0  addiu       $v0, $v0, -0x2650
    ctx->pc = 0x391098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957488));
label_39109c:
    // 0x39109c: 0x2463d980  addiu       $v1, $v1, -0x2680
    ctx->pc = 0x39109cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957440));
label_3910a0:
    // 0x3910a0: 0x2484d9d0  addiu       $a0, $a0, -0x2630
    ctx->pc = 0x3910a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957520));
label_3910a4:
    // 0x3910a4: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x3910a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3910a8:
    // 0x3910a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3910a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3910ac:
    // 0x3910ac: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3910acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3910b0:
    // 0x3910b0: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3910b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3910b4:
    // 0x3910b4: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3910b8:
    if (ctx->pc == 0x3910B8u) {
        ctx->pc = 0x3910B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910B4u;
        // 0x3910b8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3910BCu;
        goto label_3910bc;
    }
    ctx->pc = 0x3910B4u;
    {
        const bool branch_taken_0x3910b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3910B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910B4u;
        // 0x3910b8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3910b4) {
            ctx->pc = 0x3910E0u;
            goto label_3910e0;
        }
    }
    ctx->pc = 0x3910BCu;
label_3910bc:
    // 0x3910bc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3910bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3910c0:
    // 0x3910c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3910c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3910c4:
    // 0x3910c4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3910c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3910c8:
    // 0x3910c8: 0x60f809  jalr        $v1
label_3910cc:
    if (ctx->pc == 0x3910CCu) {
        ctx->pc = 0x3910CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910C8u;
        // 0x3910cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3910D0u;
        goto label_3910d0;
    }
    ctx->pc = 0x3910C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3910D0u);
        ctx->pc = 0x3910CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910C8u;
        // 0x3910cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3910C8u, 0x3910D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3910D0u;
label_3910d0:
    // 0x3910d0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3910d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3910d4:
    // 0x3910d4: 0xc115d5a  jal         func_457568
label_3910d8:
    if (ctx->pc == 0x3910D8u) {
        ctx->pc = 0x3910D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910D4u;
        // 0x3910d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3910DCu;
        goto label_3910dc;
    }
    ctx->pc = 0x3910D4u;
    SET_GPR_U32(ctx, 31, 0x3910DCu);
    ctx->pc = 0x3910D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3910D4u;
    // 0x3910d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3910D4u, 0x3910DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3910DCu;
label_3910dc:
    // 0x3910dc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3910dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3910e0:
    // 0x3910e0: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3910e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3910e4:
    // 0x3910e4: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3910e8:
    if (ctx->pc == 0x3910E8u) {
        ctx->pc = 0x3910E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910E4u;
        // 0x3910e8: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3910ECu;
        goto label_3910ec;
    }
    ctx->pc = 0x3910E4u;
    {
        const bool branch_taken_0x3910e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3910e4) {
            ctx->pc = 0x3910E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3910E4u;
            // 0x3910e8: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391114u;
            goto label_391114;
        }
    }
    ctx->pc = 0x3910ECu;
label_3910ec:
    // 0x3910ec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3910ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3910f0:
    // 0x3910f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3910f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3910f4:
    // 0x3910f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3910f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3910f8:
    // 0x3910f8: 0x60f809  jalr        $v1
label_3910fc:
    if (ctx->pc == 0x3910FCu) {
        ctx->pc = 0x3910FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910F8u;
        // 0x3910fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391100u;
        goto label_391100;
    }
    ctx->pc = 0x3910F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x391100u);
        ctx->pc = 0x3910FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3910F8u;
        // 0x3910fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3910F8u, 0x391100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391100u;
label_391100:
    // 0x391100: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x391100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_391104:
    // 0x391104: 0xc115d5a  jal         func_457568
label_391108:
    if (ctx->pc == 0x391108u) {
        ctx->pc = 0x391108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391104u;
        // 0x391108: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39110Cu;
        goto label_39110c;
    }
    ctx->pc = 0x391104u;
    SET_GPR_U32(ctx, 31, 0x39110Cu);
    ctx->pc = 0x391108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391104u;
    // 0x391108: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x391104u, 0x39110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39110Cu;
label_39110c:
    // 0x39110c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x39110cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_391110:
    // 0x391110: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x391110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_391114:
    // 0x391114: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_391118:
    if (ctx->pc == 0x391118u) {
        ctx->pc = 0x391118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391114u;
        // 0x391118: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39111Cu;
        goto label_39111c;
    }
    ctx->pc = 0x391114u;
    {
        const bool branch_taken_0x391114 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x391114) {
            ctx->pc = 0x391118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391114u;
            // 0x391118: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391128u;
            goto label_391128;
        }
    }
    ctx->pc = 0x39111Cu;
label_39111c:
    // 0x39111c: 0xc115d3c  jal         func_4574F0
label_391120:
    if (ctx->pc == 0x391120u) {
        ctx->pc = 0x391124u;
        goto label_391124;
    }
    ctx->pc = 0x39111Cu;
    SET_GPR_U32(ctx, 31, 0x391124u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x39111Cu, 0x391124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391124u;
label_391124:
    // 0x391124: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x391124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_391128:
    // 0x391128: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_39112c:
    if (ctx->pc == 0x39112Cu) {
        ctx->pc = 0x39112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391128u;
        // 0x39112c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391130u;
        goto label_391130;
    }
    ctx->pc = 0x391128u;
    {
        const bool branch_taken_0x391128 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x391128) {
            ctx->pc = 0x39112Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391128u;
            // 0x39112c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39113Cu;
            goto label_39113c;
        }
    }
    ctx->pc = 0x391130u;
label_391130:
    // 0x391130: 0xc115d3c  jal         func_4574F0
label_391134:
    if (ctx->pc == 0x391134u) {
        ctx->pc = 0x391138u;
        goto label_391138;
    }
    ctx->pc = 0x391130u;
    SET_GPR_U32(ctx, 31, 0x391138u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x391130u, 0x391138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391138u;
label_391138:
    // 0x391138: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x391138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_39113c:
    // 0x39113c: 0xc0de5a0  jal         func_379680
label_391140:
    if (ctx->pc == 0x391140u) {
        ctx->pc = 0x391140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39113Cu;
        // 0x391140: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391144u;
        goto label_391144;
    }
    ctx->pc = 0x39113Cu;
    SET_GPR_U32(ctx, 31, 0x391144u);
    ctx->pc = 0x391140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39113Cu;
    // 0x391140: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379680u, 0x39113Cu, 0x391144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391144u;
label_391144:
    // 0x391144: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x391144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_391148:
    // 0x391148: 0xc0de5e8  jal         func_3797A0
label_39114c:
    if (ctx->pc == 0x39114Cu) {
        ctx->pc = 0x39114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391148u;
        // 0x39114c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391150u;
        goto label_391150;
    }
    ctx->pc = 0x391148u;
    SET_GPR_U32(ctx, 31, 0x391150u);
    ctx->pc = 0x39114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391148u;
    // 0x39114c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3797A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3797A0u, 0x391148u, 0x391150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391150u;
label_391150:
    // 0x391150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x391150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_391154:
    // 0x391154: 0xc0e3ccc  jal         func_38F330
label_391158:
    if (ctx->pc == 0x391158u) {
        ctx->pc = 0x391158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391154u;
        // 0x391158: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39115Cu;
        goto label_39115c;
    }
    ctx->pc = 0x391154u;
    SET_GPR_U32(ctx, 31, 0x39115Cu);
    ctx->pc = 0x391158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391154u;
    // 0x391158: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x391154u, 0x39115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39115Cu;
label_39115c:
    // 0x39115c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x39115cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_391160:
    // 0x391160: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_391164:
    if (ctx->pc == 0x391164u) {
        ctx->pc = 0x391164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391160u;
        // 0x391164: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391168u;
        goto label_391168;
    }
    ctx->pc = 0x391160u;
    {
        const bool branch_taken_0x391160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x391160) {
            ctx->pc = 0x391164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391160u;
            // 0x391164: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391174u;
            goto label_391174;
        }
    }
    ctx->pc = 0x391168u;
label_391168:
    // 0x391168: 0xc115cfa  jal         func_4573E8
label_39116c:
    if (ctx->pc == 0x39116Cu) {
        ctx->pc = 0x39116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391168u;
        // 0x39116c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391170u;
        goto label_391170;
    }
    ctx->pc = 0x391168u;
    SET_GPR_U32(ctx, 31, 0x391170u);
    ctx->pc = 0x39116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391168u;
    // 0x39116c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x391168u, 0x391170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391170u;
label_391170:
    // 0x391170: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x391170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_391174:
    // 0x391174: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x391174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_391178:
    // 0x391178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39117c:
    // 0x39117c: 0x3e00008  jr          $ra
label_391180:
    if (ctx->pc == 0x391180u) {
        ctx->pc = 0x391180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39117Cu;
        // 0x391180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391184u;
        goto label_fallthrough_0x39117c;
    }
    ctx->pc = 0x39117Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39117Cu;
        // 0x391180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39117Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39117c:
    ctx->pc = 0x391184u;
}

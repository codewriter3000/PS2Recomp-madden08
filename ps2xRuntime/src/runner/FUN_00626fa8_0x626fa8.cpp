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

// Function: FUN_00626fa8
// Address: 0x626fa8 - 0x627088
void FUN_00626fa8_0x626fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00626fa8_0x626fa8");
#endif

    switch (ctx->pc) {
        case 0x626fccu: goto label_626fcc;
        case 0x627008u: goto label_627008;
        case 0x627058u: goto label_627058;
        case 0x627064u: goto label_627064;
        default: break;
    }

    ctx->pc = 0x626fa8u;

    // 0x626fa8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x626fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x626fac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x626facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x626fb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x626fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x626fb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x626fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626fb8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x626fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x626fbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x626fbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626fc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x626fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x626fc4: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x626FC4u;
    SET_GPR_U32(ctx, 31, 0x626FCCu);
    ctx->pc = 0x626FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626FC4u;
    // 0x626fc8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x626FC4u, 0x626FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626FCCu;
label_626fcc:
    // 0x626fcc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x626fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626fd0: 0x96050b1e  lhu         $a1, 0xB1E($s0)
    ctx->pc = 0x626fd0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    // 0x626fd4: 0x24c3000d  addiu       $v1, $a2, 0xD
    ctx->pc = 0x626fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 13));
    // 0x626fd8: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x626fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x626fdc: 0x8c62fffb  lw          $v0, -0x5($v1)
    ctx->pc = 0x626fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967291)));
    // 0x626fe0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x626fe0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626fe4: 0x10470015  beq         $v0, $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x626FE4u;
    {
        const bool branch_taken_0x626fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x626FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626FE4u;
        // 0x626fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x626fe4) {
            ctx->pc = 0x62703Cu;
            goto label_62703c;
        }
    }
    ctx->pc = 0x626FECu;
    // 0x626fec: 0x54450006  bnel        $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x626FECu;
    {
        const bool branch_taken_0x626fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x626fec) {
            ctx->pc = 0x626FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626FECu;
            // 0x626ff0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x627008u;
            goto label_627008;
        }
    }
    ctx->pc = 0x626FF4u;
    // 0x626ff4: 0x90c2000d  lbu         $v0, 0xD($a2)
    ctx->pc = 0x626ff4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 13)));
    // 0x626ff8: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x626FF8u;
    {
        const bool branch_taken_0x626ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x626ff8) {
            ctx->pc = 0x626FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x626FF8u;
            // 0x626ffc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62703Cu;
            goto label_62703c;
        }
    }
    ctx->pc = 0x627000u;
    // 0x627000: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x627000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x627004: 0x0  nop
    ctx->pc = 0x627004u;
    // NOP
label_627008:
    // 0x627008: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x627008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x62700c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x62700Cu;
    {
        const bool branch_taken_0x62700c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x627010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62700Cu;
        // 0x627010: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62700c) {
            ctx->pc = 0x62703Cu;
            goto label_62703c;
        }
    }
    ctx->pc = 0x627014u;
    // 0x627014: 0x8c62fffb  lw          $v0, -0x5($v1)
    ctx->pc = 0x627014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967291)));
    // 0x627018: 0x10470008  beq         $v0, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x627018u;
    {
        const bool branch_taken_0x627018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x627018) {
            ctx->pc = 0x62703Cu;
            goto label_62703c;
        }
    }
    ctx->pc = 0x627020u;
    // 0x627020: 0x5445fff9  bnel        $v0, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x627020u;
    {
        const bool branch_taken_0x627020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x627020) {
            ctx->pc = 0x627024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x627020u;
            // 0x627024: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x627008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_627008;
        }
    }
    ctx->pc = 0x627028u;
    // 0x627028: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x627028u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x62702c: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x62702Cu;
    {
        const bool branch_taken_0x62702c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62702c) {
            ctx->pc = 0x627030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62702Cu;
            // 0x627030: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x627008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_627008;
        }
    }
    ctx->pc = 0x627034u;
    // 0x627034: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x627034u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627038: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x627038u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_62703c:
    // 0x62703c: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x62703Cu;
    {
        const bool branch_taken_0x62703c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x627040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62703Cu;
        // 0x627040: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62703c) {
            ctx->pc = 0x627070u;
            goto label_627070;
        }
    }
    ctx->pc = 0x627044u;
    // 0x627044: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x627044u;
    {
        const bool branch_taken_0x627044 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x627048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627044u;
        // 0x627048: 0x81100  sll         $v0, $t0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627044) {
            ctx->pc = 0x62706Cu;
            goto label_62706c;
        }
    }
    ctx->pc = 0x62704Cu;
    // 0x62704c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x62704cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x627050: 0xc18916a  jal         func_6245A8
    ctx->pc = 0x627050u;
    SET_GPR_U32(ctx, 31, 0x627058u);
    ctx->pc = 0x627054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627050u;
    // 0x627054: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6245A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6245A8u, 0x627050u, 0x627058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627058u;
label_627058:
    // 0x627058: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x627058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x62705c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x62705Cu;
    SET_GPR_U32(ctx, 31, 0x627064u);
    ctx->pc = 0x627060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62705Cu;
    // 0x627060: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x62705Cu, 0x627064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627064u;
label_627064:
    // 0x627064: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x627064u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x627068: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x627068u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_62706c:
    // 0x62706c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x62706cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_627070:
    // 0x627070: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x627070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x627074: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x627074u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x627078: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x627078u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62707c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x62707cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x627080: 0x3e00008  jr          $ra
    ctx->pc = 0x627080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x627084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627080u;
        // 0x627084: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x627080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x627088u;
}

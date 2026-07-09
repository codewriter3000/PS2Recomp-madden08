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

// Function: FUN_00526fa0
// Address: 0x526fa0 - 0x5270ac
void FUN_00526fa0_0x526fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00526fa0_0x526fa0");
#endif

    switch (ctx->pc) {
        case 0x526fd4u: goto label_526fd4;
        case 0x526fe8u: goto label_526fe8;
        case 0x526ff8u: goto label_526ff8;
        case 0x527004u: goto label_527004;
        case 0x527034u: goto label_527034;
        case 0x527044u: goto label_527044;
        case 0x527074u: goto label_527074;
        default: break;
    }

    ctx->pc = 0x526fa0u;

    // 0x526fa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x526fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x526fa4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x526fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x526fa8: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x526fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x526fac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x526facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x526fb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x526fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x526fb4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x526fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526fb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x526fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x526fbc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x526fbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526fc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x526fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x526fc4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x526FC4u;
    {
        const bool branch_taken_0x526fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x526FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526FC4u;
        // 0x526fc8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x526fc4) {
            ctx->pc = 0x526FD8u;
            goto label_526fd8;
        }
    }
    ctx->pc = 0x526FCCu;
    // 0x526fcc: 0xc18cd5e  jal         func_633578
    ctx->pc = 0x526FCCu;
    SET_GPR_U32(ctx, 31, 0x526FD4u);
    ctx->pc = 0x526FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526FCCu;
    // 0x526fd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633578u, 0x526FCCu, 0x526FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526FD4u;
label_526fd4:
    // 0x526fd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x526fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_526fd8:
    // 0x526fd8: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x526FD8u;
    {
        const bool branch_taken_0x526fd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x526FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526FD8u;
        // 0x526fdc: 0x2e22000d  sltiu       $v0, $s1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x526fd8) {
            ctx->pc = 0x527008u;
            goto label_527008;
        }
    }
    ctx->pc = 0x526FE0u;
    // 0x526fe0: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x526FE0u;
    SET_GPR_U32(ctx, 31, 0x526FE8u);
    ctx->pc = 0x526FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526FE0u;
    // 0x526fe4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x526FE0u, 0x526FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526FE8u;
label_526fe8:
    // 0x526fe8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x526FE8u;
    {
        const bool branch_taken_0x526fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x526FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526FE8u;
        // 0x526fec: 0x2e22000d  sltiu       $v0, $s1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x526fe8) {
            ctx->pc = 0x527008u;
            goto label_527008;
        }
    }
    ctx->pc = 0x526FF0u;
    // 0x526ff0: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x526FF0u;
    SET_GPR_U32(ctx, 31, 0x526FF8u);
    ctx->pc = 0x526FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526FF0u;
    // 0x526ff4: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x526FF0u, 0x526FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526FF8u;
label_526ff8:
    // 0x526ff8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x526ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526ffc: 0xc14aff0  jal         func_52BFC0
    ctx->pc = 0x526FFCu;
    SET_GPR_U32(ctx, 31, 0x527004u);
    ctx->pc = 0x527000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526FFCu;
    // 0x527000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BFC0u, 0x526FFCu, 0x527004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527004u;
label_527004:
    // 0x527004: 0x2e22000d  sltiu       $v0, $s1, 0xD
    ctx->pc = 0x527004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_527008:
    // 0x527008: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x527008u;
    {
        const bool branch_taken_0x527008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527008u;
        // 0x52700c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527008) {
            ctx->pc = 0x527094u;
            goto label_527094;
        }
    }
    ctx->pc = 0x527010u;
    // 0x527010: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x527010u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x527014: 0x24422560  addiu       $v0, $v0, 0x2560
    ctx->pc = 0x527014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9568));
    // 0x527018: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x527018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52701c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52701cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x527020: 0x800008  jr          $a0
    ctx->pc = 0x527020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x527028u: goto label_527028;
            case 0x52703Cu: goto label_52703c;
            case 0x52704Cu: goto label_52704c;
            case 0x52706Cu: goto label_52706c;
            case 0x527094u: goto label_527094;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x527020u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x527028u;
label_527028:
    // 0x527028: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x527028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52702c: 0xc149b0a  jal         func_526C28
    ctx->pc = 0x52702Cu;
    SET_GPR_U32(ctx, 31, 0x527034u);
    ctx->pc = 0x527030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52702Cu;
    // 0x527030: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x526C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x526C28u, 0x52702Cu, 0x527034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527034u;
label_527034:
    // 0x527034: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x527034u;
    {
        const bool branch_taken_0x527034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527034u;
        // 0x527038: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527034) {
            ctx->pc = 0x527098u;
            goto label_527098;
        }
    }
    ctx->pc = 0x52703Cu;
label_52703c:
    // 0x52703c: 0xc149b8c  jal         func_526E30
    ctx->pc = 0x52703Cu;
    SET_GPR_U32(ctx, 31, 0x527044u);
    ctx->pc = 0x527040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52703Cu;
    // 0x527040: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x526E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x526E30u, 0x52703Cu, 0x527044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527044u;
label_527044:
    // 0x527044: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x527044u;
    {
        const bool branch_taken_0x527044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527044u;
        // 0x527048: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527044) {
            ctx->pc = 0x527098u;
            goto label_527098;
        }
    }
    ctx->pc = 0x52704Cu;
label_52704c:
    // 0x52704c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x52704cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x527050: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x527050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x527054: 0x2442b378  addiu       $v0, $v0, -0x4C88
    ctx->pc = 0x527054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x527058: 0x90440090  lbu         $a0, 0x90($v0)
    ctx->pc = 0x527058u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x91B408u));
    // 0x52705c: 0x5083000d  beql        $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x52705Cu;
    {
        const bool branch_taken_0x52705c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x52705c) {
            ctx->pc = 0x527060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52705Cu;
            // 0x527060: 0xa0440091  sb          $a0, 0x91($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 145), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x527094u;
            goto label_527094;
        }
    }
    ctx->pc = 0x527064u;
    // 0x527064: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x527064u;
    {
        const bool branch_taken_0x527064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527064u;
        // 0x527068: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527064) {
            ctx->pc = 0x527098u;
            goto label_527098;
        }
    }
    ctx->pc = 0x52706Cu;
label_52706c:
    // 0x52706c: 0xc149b6c  jal         func_526DB0
    ctx->pc = 0x52706Cu;
    SET_GPR_U32(ctx, 31, 0x527074u);
    ctx->pc = 0x526DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x526DB0u, 0x52706Cu, 0x527074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527074u;
label_527074:
    // 0x527074: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x527074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x527078: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x527078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52707c: 0x2442b378  addiu       $v0, $v0, -0x4C88
    ctx->pc = 0x52707cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x527080: 0x90430090  lbu         $v1, 0x90($v0)
    ctx->pc = 0x527080u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x91B408u));
    // 0x527084: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x527084u;
    {
        const bool branch_taken_0x527084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x527088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527084u;
        // 0x527088: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527084) {
            ctx->pc = 0x527098u;
            goto label_527098;
        }
    }
    ctx->pc = 0x52708Cu;
    // 0x52708c: 0xa0400091  sb          $zero, 0x91($v0)
    ctx->pc = 0x52708cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 145), (uint8_t)GPR_U32(ctx, 0));
    // 0x527090: 0xa0400090  sb          $zero, 0x90($v0)
    ctx->pc = 0x527090u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 144), (uint8_t)GPR_U32(ctx, 0));
label_527094:
    // 0x527094: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x527094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_527098:
    // 0x527098: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x527098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52709c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52709cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5270a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5270a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5270a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5270A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5270A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5270A4u;
        // 0x5270a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5270A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5270ACu;
}

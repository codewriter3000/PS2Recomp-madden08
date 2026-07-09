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

// Function: FUN_00438038
// Address: 0x438038 - 0x438120
void FUN_00438038_0x438038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00438038_0x438038");
#endif

    switch (ctx->pc) {
        case 0x438058u: goto label_438058;
        case 0x4380a0u: goto label_4380a0;
        case 0x4380c4u: goto label_4380c4;
        case 0x43810cu: goto label_43810c;
        default: break;
    }

    ctx->pc = 0x438038u;

    // 0x438038: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x438038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43803c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43803cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438040: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438044: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x438044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x438048: 0x24a5af48  addiu       $a1, $a1, -0x50B8
    ctx->pc = 0x438048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946632));
    // 0x43804c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x43804cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438050: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438050u;
    SET_GPR_U32(ctx, 31, 0x438058u);
    ctx->pc = 0x438054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438050u;
    // 0x438054: 0x240703fa  addiu       $a3, $zero, 0x3FA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438050u, 0x438058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438058u;
label_438058:
    // 0x438058: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438058u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43805c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x43805Cu;
    {
        const bool branch_taken_0x43805c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x438060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43805Cu;
        // 0x438060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43805c) {
            ctx->pc = 0x438080u;
            goto label_438080;
        }
    }
    ctx->pc = 0x438064u;
    // 0x438064: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x438064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x438068: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x438068u;
    {
        const bool branch_taken_0x438068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x43806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438068u;
        // 0x43806c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438068) {
            ctx->pc = 0x438080u;
            goto label_438080;
        }
    }
    ctx->pc = 0x438070u;
    // 0x438070: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x438070u;
    {
        const bool branch_taken_0x438070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x438074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438070u;
        // 0x438074: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438070) {
            ctx->pc = 0x438080u;
            goto label_438080;
        }
    }
    ctx->pc = 0x438078u;
    // 0x438078: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x438078u;
    {
        const bool branch_taken_0x438078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x43807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438078u;
        // 0x43807c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438078) {
            ctx->pc = 0x438088u;
            goto label_438088;
        }
    }
    ctx->pc = 0x438080u;
label_438080:
    // 0x438080: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x438080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x438084: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x438084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_438088:
    // 0x438088: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x438088u;
    {
        const bool branch_taken_0x438088 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x438088) {
            ctx->pc = 0x4380A4u;
            goto label_4380a4;
        }
    }
    ctx->pc = 0x438090u;
    // 0x438090: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x438090u;
    {
        const bool branch_taken_0x438090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x438094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438090u;
        // 0x438094: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438090) {
            ctx->pc = 0x4380A4u;
            goto label_4380a4;
        }
    }
    ctx->pc = 0x438098u;
    // 0x438098: 0xc18ea6a  jal         func_63A9A8
    ctx->pc = 0x438098u;
    SET_GPR_U32(ctx, 31, 0x4380A0u);
    ctx->pc = 0x43809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438098u;
    // 0x43809c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A9A8u, 0x438098u, 0x4380A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4380A0u;
label_4380a0:
    // 0x4380a0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4380a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4380a4:
    // 0x4380a4: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x4380A4u;
    {
        const bool branch_taken_0x4380a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4380A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4380A4u;
        // 0x4380a8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4380a4) {
            ctx->pc = 0x438114u;
            goto label_438114;
        }
    }
    ctx->pc = 0x4380ACu;
    // 0x4380ac: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4380acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4380b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4380b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4380b4: 0x24a5af80  addiu       $a1, $a1, -0x5080
    ctx->pc = 0x4380b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946688));
    // 0x4380b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4380b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4380bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4380BCu;
    SET_GPR_U32(ctx, 31, 0x4380C4u);
    ctx->pc = 0x4380C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4380BCu;
    // 0x4380c0: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4380BCu, 0x4380C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4380C4u;
label_4380c4:
    // 0x4380c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4380c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4380c8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4380C8u;
    {
        const bool branch_taken_0x4380c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4380CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4380C8u;
        // 0x4380cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4380c8) {
            ctx->pc = 0x4380ECu;
            goto label_4380ec;
        }
    }
    ctx->pc = 0x4380D0u;
    // 0x4380d0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x4380d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x4380d4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4380D4u;
    {
        const bool branch_taken_0x4380d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4380D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4380D4u;
        // 0x4380d8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4380d4) {
            ctx->pc = 0x4380ECu;
            goto label_4380ec;
        }
    }
    ctx->pc = 0x4380DCu;
    // 0x4380dc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4380DCu;
    {
        const bool branch_taken_0x4380dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4380E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4380DCu;
        // 0x4380e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4380dc) {
            ctx->pc = 0x4380ECu;
            goto label_4380ec;
        }
    }
    ctx->pc = 0x4380E4u;
    // 0x4380e4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4380E4u;
    {
        const bool branch_taken_0x4380e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4380E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4380E4u;
        // 0x4380e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4380e4) {
            ctx->pc = 0x4380F4u;
            goto label_4380f4;
        }
    }
    ctx->pc = 0x4380ECu;
label_4380ec:
    // 0x4380ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4380ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4380f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4380f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4380f4:
    // 0x4380f4: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4380F4u;
    {
        const bool branch_taken_0x4380f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4380F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4380F4u;
        // 0x4380f8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4380f4) {
            ctx->pc = 0x438114u;
            goto label_438114;
        }
    }
    ctx->pc = 0x4380FCu;
    // 0x4380fc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4380FCu;
    {
        const bool branch_taken_0x4380fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x438100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4380FCu;
        // 0x438100: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4380fc) {
            ctx->pc = 0x438114u;
            goto label_438114;
        }
    }
    ctx->pc = 0x438104u;
    // 0x438104: 0xc18ea6a  jal         func_63A9A8
    ctx->pc = 0x438104u;
    SET_GPR_U32(ctx, 31, 0x43810Cu);
    ctx->pc = 0x438108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438104u;
    // 0x438108: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A9A8u, 0x438104u, 0x43810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43810Cu;
label_43810c:
    // 0x43810c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x43810cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438110: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x438110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_438114:
    // 0x438114: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x438114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438118: 0x3e00008  jr          $ra
    ctx->pc = 0x438118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438118u;
        // 0x43811c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x438118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x438120u;
}

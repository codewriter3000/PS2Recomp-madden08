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

// Function: FUN_00670de8
// Address: 0x670de8 - 0x670e7c
void FUN_00670de8_0x670de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00670de8_0x670de8");
#endif

    switch (ctx->pc) {
        case 0x670e04u: goto label_670e04;
        case 0x670e28u: goto label_670e28;
        case 0x670e3cu: goto label_670e3c;
        case 0x670e50u: goto label_670e50;
        case 0x670e68u: goto label_670e68;
        default: break;
    }

    ctx->pc = 0x670de8u;

    // 0x670de8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x670de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x670dec: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670decu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670df0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670df4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x670df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x670df8: 0x24a56630  addiu       $a1, $a1, 0x6630
    ctx->pc = 0x670df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26160));
    // 0x670dfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670DFCu;
    SET_GPR_U32(ctx, 31, 0x670E04u);
    ctx->pc = 0x670E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670DFCu;
    // 0x670e00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670DFCu, 0x670E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670E04u;
label_670e04:
    // 0x670e04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x670e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670e08: 0x14800019  bnez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x670E08u;
    {
        const bool branch_taken_0x670e08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x670E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670E08u;
        // 0x670e0c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670e08) {
            ctx->pc = 0x670E70u;
            goto label_670e70;
        }
    }
    ctx->pc = 0x670E10u;
    // 0x670e10: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x670e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670e14: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x670e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x670e18: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x670E18u;
    {
        const bool branch_taken_0x670e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x670e18) {
            ctx->pc = 0x670E2Cu;
            goto label_670e2c;
        }
    }
    ctx->pc = 0x670E20u;
    // 0x670e20: 0xc1939e8  jal         func_64E7A0
    ctx->pc = 0x670E20u;
    SET_GPR_U32(ctx, 31, 0x670E28u);
    ctx->pc = 0x64E7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E7A0u, 0x670E20u, 0x670E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670E28u;
label_670e28:
    // 0x670e28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x670e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_670e2c:
    // 0x670e2c: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x670E2Cu;
    {
        const bool branch_taken_0x670e2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x670E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670E2Cu;
        // 0x670e30: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670e2c) {
            ctx->pc = 0x670E70u;
            goto label_670e70;
        }
    }
    ctx->pc = 0x670E34u;
    // 0x670e34: 0xc19c336  jal         func_670CD8
    ctx->pc = 0x670E34u;
    SET_GPR_U32(ctx, 31, 0x670E3Cu);
    ctx->pc = 0x670CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670CD8u, 0x670E34u, 0x670E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670E3Cu;
label_670e3c:
    // 0x670e3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x670e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670e40: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x670E40u;
    {
        const bool branch_taken_0x670e40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x670E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670E40u;
        // 0x670e44: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670e40) {
            ctx->pc = 0x670E70u;
            goto label_670e70;
        }
    }
    ctx->pc = 0x670E48u;
    // 0x670e48: 0xc19c24e  jal         func_670938
    ctx->pc = 0x670E48u;
    SET_GPR_U32(ctx, 31, 0x670E50u);
    ctx->pc = 0x670938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670938u, 0x670E48u, 0x670E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670E50u;
label_670e50:
    // 0x670e50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x670e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670e54: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x670E54u;
    {
        const bool branch_taken_0x670e54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x670E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670E54u;
        // 0x670e58: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670e54) {
            ctx->pc = 0x670E70u;
            goto label_670e70;
        }
    }
    ctx->pc = 0x670E5Cu;
    // 0x670e5c: 0x3c0407ff  lui         $a0, 0x7FF
    ctx->pc = 0x670e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2047 << 16));
    // 0x670e60: 0xc19bf38  jal         func_66FCE0
    ctx->pc = 0x670E60u;
    SET_GPR_U32(ctx, 31, 0x670E68u);
    ctx->pc = 0x670E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670E60u;
    // 0x670e64: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FCE0u, 0x670E60u, 0x670E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670E68u;
label_670e68:
    // 0x670e68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x670e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670e6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x670e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_670e70:
    // 0x670e70: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x670e70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670e74: 0x3e00008  jr          $ra
    ctx->pc = 0x670E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670E74u;
        // 0x670e78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670E7Cu;
}

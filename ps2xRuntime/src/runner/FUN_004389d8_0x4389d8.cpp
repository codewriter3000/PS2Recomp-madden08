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

// Function: FUN_004389d8
// Address: 0x4389d8 - 0x438a90
void FUN_004389d8_0x4389d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004389d8_0x4389d8");
#endif

    switch (ctx->pc) {
        case 0x4389e8u: goto label_4389e8;
        case 0x438a00u: goto label_438a00;
        case 0x438a28u: goto label_438a28;
        case 0x438a3cu: goto label_438a3c;
        case 0x438a54u: goto label_438a54;
        case 0x438a7cu: goto label_438a7c;
        default: break;
    }

    ctx->pc = 0x4389d8u;

    // 0x4389d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4389d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4389dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4389dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4389e0: 0xc18ea74  jal         func_63A9D0
    ctx->pc = 0x4389E0u;
    SET_GPR_U32(ctx, 31, 0x4389E8u);
    ctx->pc = 0x4389E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4389E0u;
    // 0x4389e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A9D0u, 0x4389E0u, 0x4389E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4389E8u;
label_4389e8:
    // 0x4389e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4389e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4389ec: 0x24020089  addiu       $v0, $zero, 0x89
    ctx->pc = 0x4389ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x4389f0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4389F0u;
    {
        const bool branch_taken_0x4389f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4389f0) {
            ctx->pc = 0x438A04u;
            goto label_438a04;
        }
    }
    ctx->pc = 0x4389F8u;
    // 0x4389f8: 0xc18ea4a  jal         func_63A928
    ctx->pc = 0x4389F8u;
    SET_GPR_U32(ctx, 31, 0x438A00u);
    ctx->pc = 0x4389FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4389F8u;
    // 0x4389fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A928u, 0x4389F8u, 0x438A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438A00u;
label_438a00:
    // 0x438a00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438a00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_438a04:
    // 0x438a04: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x438A04u;
    {
        const bool branch_taken_0x438a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x438A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438A04u;
        // 0x438a08: 0x24020089  addiu       $v0, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438a04) {
            ctx->pc = 0x438A44u;
            goto label_438a44;
        }
    }
    ctx->pc = 0x438A0Cu;
    // 0x438a0c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x438a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x438a10: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x438a10u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x438a14: 0x240503fa  addiu       $a1, $zero, 0x3FA
    ctx->pc = 0x438a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x438a18: 0x240603fa  addiu       $a2, $zero, 0x3FA
    ctx->pc = 0x438a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x438a1c: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x438a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x438a20: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x438A20u;
    SET_GPR_U32(ctx, 31, 0x438A28u);
    ctx->pc = 0x438A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438A20u;
    // 0x438a24: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x438A20u, 0x438A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438A28u;
label_438a28:
    // 0x438a28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438a28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438a2c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x438A2Cu;
    {
        const bool branch_taken_0x438a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x438A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438A2Cu;
        // 0x438a30: 0x24020089  addiu       $v0, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438a2c) {
            ctx->pc = 0x438A44u;
            goto label_438a44;
        }
    }
    ctx->pc = 0x438A34u;
    // 0x438a34: 0xc18ea74  jal         func_63A9D0
    ctx->pc = 0x438A34u;
    SET_GPR_U32(ctx, 31, 0x438A3Cu);
    ctx->pc = 0x438A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438A34u;
    // 0x438a38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A9D0u, 0x438A34u, 0x438A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438A3Cu;
label_438a3c:
    // 0x438a3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438a3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438a40: 0x24020089  addiu       $v0, $zero, 0x89
    ctx->pc = 0x438a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
label_438a44:
    // 0x438a44: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x438A44u;
    {
        const bool branch_taken_0x438a44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x438a44) {
            ctx->pc = 0x438A58u;
            goto label_438a58;
        }
    }
    ctx->pc = 0x438A4Cu;
    // 0x438a4c: 0xc18ea4a  jal         func_63A928
    ctx->pc = 0x438A4Cu;
    SET_GPR_U32(ctx, 31, 0x438A54u);
    ctx->pc = 0x438A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438A4Cu;
    // 0x438a50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A928u, 0x438A4Cu, 0x438A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438A54u;
label_438a54:
    // 0x438a54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438a54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_438a58:
    // 0x438a58: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x438A58u;
    {
        const bool branch_taken_0x438a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x438A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438A58u;
        // 0x438a5c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438a58) {
            ctx->pc = 0x438A84u;
            goto label_438a84;
        }
    }
    ctx->pc = 0x438A60u;
    // 0x438a60: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x438a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x438a64: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x438a64u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x438a68: 0x240503fb  addiu       $a1, $zero, 0x3FB
    ctx->pc = 0x438a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x438a6c: 0x240603fb  addiu       $a2, $zero, 0x3FB
    ctx->pc = 0x438a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x438a70: 0x24070016  addiu       $a3, $zero, 0x16
    ctx->pc = 0x438a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x438a74: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x438A74u;
    SET_GPR_U32(ctx, 31, 0x438A7Cu);
    ctx->pc = 0x438A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438A74u;
    // 0x438a78: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x438A74u, 0x438A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438A7Cu;
label_438a7c:
    // 0x438a7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438a7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438a80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x438a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_438a84:
    // 0x438a84: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x438a84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438a88: 0x3e00008  jr          $ra
    ctx->pc = 0x438A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x438A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438A88u;
        // 0x438a8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x438A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x438A90u;
}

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

// Function: FUN_0028e980
// Address: 0x28e980 - 0x28ea68
void FUN_0028e980_0x28e980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028e980_0x28e980");
#endif

    switch (ctx->pc) {
        case 0x28e990u: goto label_28e990;
        case 0x28e9f8u: goto label_28e9f8;
        default: break;
    }

    ctx->pc = 0x28e980u;

    // 0x28e980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28e980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28e984: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28e984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28e988: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x28E988u;
    SET_GPR_U32(ctx, 31, 0x28E990u);
    ctx->pc = 0x28E98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E988u;
    // 0x28e98c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x28E988u, 0x28E990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E990u;
label_28e990:
    // 0x28e990: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28e990u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e994: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x28e994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28e998: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28E998u;
    {
        const bool branch_taken_0x28e998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E998u;
        // 0x28e99c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e998) {
            ctx->pc = 0x28E9B0u;
            goto label_28e9b0;
        }
    }
    ctx->pc = 0x28E9A0u;
    // 0x28e9a0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E9A0u;
    {
        const bool branch_taken_0x28e9a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E9A0u;
        // 0x28e9a4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e9a0) {
            ctx->pc = 0x28E9B0u;
            goto label_28e9b0;
        }
    }
    ctx->pc = 0x28E9A8u;
    // 0x28e9a8: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x28E9A8u;
    {
        const bool branch_taken_0x28e9a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E9A8u;
        // 0x28e9ac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e9a8) {
            ctx->pc = 0x28EA5Cu;
            goto label_28ea5c;
        }
    }
    ctx->pc = 0x28E9B0u;
label_28e9b0:
    // 0x28e9b0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28e9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28e9b4: 0x24465be8  addiu       $a2, $v0, 0x5BE8
    ctx->pc = 0x28e9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 23528));
    // 0x28e9b8: 0x90c30044  lbu         $v1, 0x44($a2)
    ctx->pc = 0x28e9b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x885C2Cu));
    // 0x28e9bc: 0x90c40045  lbu         $a0, 0x45($a2)
    ctx->pc = 0x28e9bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x885C2Du));
    // 0x28e9c0: 0x90c50046  lbu         $a1, 0x46($a2)
    ctx->pc = 0x28e9c0u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x885C2Eu));
    // 0x28e9c4: 0x90c20047  lbu         $v0, 0x47($a2)
    ctx->pc = 0x28e9c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x885C2Fu));
    // 0x28e9c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x28e9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28e9cc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E9CCu;
    {
        const bool branch_taken_0x28e9cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E9CCu;
        // 0x28e9d0: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e9cc) {
            ctx->pc = 0x28E9DCu;
            goto label_28e9dc;
        }
    }
    ctx->pc = 0x28E9D4u;
    // 0x28e9d4: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E9D4u;
    {
        const bool branch_taken_0x28e9d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x28E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E9D4u;
        // 0x28e9d8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e9d4) {
            ctx->pc = 0x28E9E4u;
            goto label_28e9e4;
        }
    }
    ctx->pc = 0x28E9DCu;
label_28e9dc:
    // 0x28e9dc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x28E9DCu;
    {
        const bool branch_taken_0x28e9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E9DCu;
        // 0x28e9e0: 0x2402ff9b  addiu       $v0, $zero, -0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967195));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e9dc) {
            ctx->pc = 0x28EA54u;
            goto label_28ea54;
        }
    }
    ctx->pc = 0x28E9E4u;
label_28e9e4:
    // 0x28e9e4: 0x2405ff9c  addiu       $a1, $zero, -0x64
    ctx->pc = 0x28e9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x28e9e8: 0x2406ffa1  addiu       $a2, $zero, -0x5F
    ctx->pc = 0x28e9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967201));
    // 0x28e9ec: 0x2407005f  addiu       $a3, $zero, 0x5F
    ctx->pc = 0x28e9ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x28e9f0: 0xc075ff8  jal         func_1D7FE0
    ctx->pc = 0x28E9F0u;
    SET_GPR_U32(ctx, 31, 0x28E9F8u);
    ctx->pc = 0x28E9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E9F0u;
    // 0x28e9f4: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7FE0u, 0x28E9F0u, 0x28E9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E9F8u;
label_28e9f8:
    // 0x28e9f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x28e9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28e9fc: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x28e9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x28ea00: 0x2c42000f  sltiu       $v0, $v0, 0xF
    ctx->pc = 0x28ea00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x28ea04: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x28EA04u;
    {
        const bool branch_taken_0x28ea04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28EA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EA04u;
        // 0x28ea08: 0x2402fff1  addiu       $v0, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ea04) {
            ctx->pc = 0x28EA54u;
            goto label_28ea54;
        }
    }
    ctx->pc = 0x28EA0Cu;
    // 0x28ea0c: 0x2462002d  addiu       $v0, $v1, 0x2D
    ctx->pc = 0x28ea0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 45));
    // 0x28ea10: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x28ea10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x28ea14: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x28EA14u;
    {
        const bool branch_taken_0x28ea14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28EA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EA14u;
        // 0x28ea18: 0x2402ffd3  addiu       $v0, $zero, -0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967251));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ea14) {
            ctx->pc = 0x28EA54u;
            goto label_28ea54;
        }
    }
    ctx->pc = 0x28EA1Cu;
    // 0x28ea1c: 0x2862ffd3  slti        $v0, $v1, -0x2D
    ctx->pc = 0x28ea1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967251) ? 1 : 0);
    // 0x28ea20: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28EA20u;
    {
        const bool branch_taken_0x28ea20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EA20u;
        // 0x28ea24: 0x2402ffa1  addiu       $v0, $zero, -0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967201));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ea20) {
            ctx->pc = 0x28EA54u;
            goto label_28ea54;
        }
    }
    ctx->pc = 0x28EA28u;
    // 0x28ea28: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x28ea28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x28ea2c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28EA2Cu;
    {
        const bool branch_taken_0x28ea2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28EA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EA2Cu;
        // 0x28ea30: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ea2c) {
            ctx->pc = 0x28EA54u;
            goto label_28ea54;
        }
    }
    ctx->pc = 0x28EA34u;
    // 0x28ea34: 0x2462fff0  addiu       $v0, $v1, -0x10
    ctx->pc = 0x28ea34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x28ea38: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x28ea38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x28ea3c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28EA3Cu;
    {
        const bool branch_taken_0x28ea3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28EA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EA3Cu;
        // 0x28ea40: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ea3c) {
            ctx->pc = 0x28EA54u;
            goto label_28ea54;
        }
    }
    ctx->pc = 0x28EA44u;
    // 0x28ea44: 0x2862002e  slti        $v0, $v1, 0x2E
    ctx->pc = 0x28ea44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)46) ? 1 : 0);
    // 0x28ea48: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28EA48u;
    {
        const bool branch_taken_0x28ea48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28EA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EA48u;
        // 0x28ea4c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ea48) {
            ctx->pc = 0x28EA5Cu;
            goto label_28ea5c;
        }
    }
    ctx->pc = 0x28EA50u;
    // 0x28ea50: 0x2402005f  addiu       $v0, $zero, 0x5F
    ctx->pc = 0x28ea50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
label_28ea54:
    // 0x28ea54: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x28ea54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x28ea58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x28ea58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_28ea5c:
    // 0x28ea5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28ea5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28ea60: 0x3e00008  jr          $ra
    ctx->pc = 0x28EA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EA60u;
        // 0x28ea64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EA68u;
}

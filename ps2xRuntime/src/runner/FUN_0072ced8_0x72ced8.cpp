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

// Function: FUN_0072ced8
// Address: 0x72ced8 - 0x72d028
void FUN_0072ced8_0x72ced8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072ced8_0x72ced8");
#endif

    switch (ctx->pc) {
        case 0x72cf3cu: goto label_72cf3c;
        default: break;
    }

    ctx->pc = 0x72ced8u;

    // 0x72ced8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x72ced8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x72cedc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x72cedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x72cee0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x72cee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x72cee4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x72cee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72cee8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x72cee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x72ceec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x72ceecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72cef0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72cef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72cef4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72cef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72cef8: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x72cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x72cefc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x72cefcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x72cf00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72CF00u;
    {
        const bool branch_taken_0x72cf00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CF00u;
        // 0x72cf04: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cf00) {
            ctx->pc = 0x72CF18u;
            goto label_72cf18;
        }
    }
    ctx->pc = 0x72CF08u;
    // 0x72cf08: 0x92020029  lbu         $v0, 0x29($s0)
    ctx->pc = 0x72cf08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x72cf0c: 0x92030031  lbu         $v1, 0x31($s0)
    ctx->pc = 0x72cf0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
    // 0x72cf10: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x72cf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x72cf14: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x72cf14u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_72cf18:
    // 0x72cf18: 0x94880b1e  lhu         $t0, 0xB1E($a0)
    ctx->pc = 0x72cf18u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72cf1c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72cf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72cf20: 0x24a59010  addiu       $a1, $a1, -0x6FF0
    ctx->pc = 0x72cf20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938640));
    // 0x72cf24: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x72cf24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x72cf28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x72cf28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x72cf2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72cf2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72cf30: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72cf30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72cf34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72CF34u;
    SET_GPR_U32(ctx, 31, 0x72CF3Cu);
    ctx->pc = 0x72CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72CF34u;
    // 0x72cf38: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72CF34u, 0x72CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72CF3Cu;
label_72cf3c:
    // 0x72cf3c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x72cf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72cf40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x72cf40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x72cf44: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72CF44u;
    {
        const bool branch_taken_0x72cf44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72CF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CF44u;
        // 0x72cf48: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cf44) {
            ctx->pc = 0x72CF68u;
            goto label_72cf68;
        }
    }
    ctx->pc = 0x72CF4Cu;
    // 0x72cf4c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72cf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72cf50: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x72CF50u;
    {
        const bool branch_taken_0x72cf50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72cf50) {
            ctx->pc = 0x72CF54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72CF50u;
            // 0x72cf54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72CF6Cu;
            goto label_72cf6c;
        }
    }
    ctx->pc = 0x72CF58u;
    // 0x72cf58: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x72CF58u;
    {
        const bool branch_taken_0x72cf58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CF58u;
        // 0x72cf5c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cf58) {
            ctx->pc = 0x72CF68u;
            goto label_72cf68;
        }
    }
    ctx->pc = 0x72CF60u;
    // 0x72cf60: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x72cf60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x72cf64: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x72cf64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_72cf68:
    // 0x72cf68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72cf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_72cf6c:
    // 0x72cf6c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x72CF6Cu;
    {
        const bool branch_taken_0x72cf6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CF6Cu;
        // 0x72cf70: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cf6c) {
            ctx->pc = 0x72CF9Cu;
            goto label_72cf9c;
        }
    }
    ctx->pc = 0x72CF74u;
    // 0x72cf74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72CF74u;
    {
        const bool branch_taken_0x72cf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CF74u;
        // 0x72cf78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cf74) {
            ctx->pc = 0x72CF8Cu;
            goto label_72cf8c;
        }
    }
    ctx->pc = 0x72CF7Cu;
    // 0x72cf7c: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72CF7Cu;
    {
        const bool branch_taken_0x72cf7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72cf7c) {
            ctx->pc = 0x72CF80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72CF7Cu;
            // 0x72cf80: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72CFA0u;
            goto label_72cfa0;
        }
    }
    ctx->pc = 0x72CF84u;
    // 0x72cf84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72CF84u;
    {
        const bool branch_taken_0x72cf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CF84u;
        // 0x72cf88: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cf84) {
            ctx->pc = 0x72CFA4u;
            goto label_72cfa4;
        }
    }
    ctx->pc = 0x72CF8Cu;
label_72cf8c:
    // 0x72cf8c: 0x38620003  xori        $v0, $v1, 0x3
    ctx->pc = 0x72cf8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x72cf90: 0x24110020  addiu       $s1, $zero, 0x20
    ctx->pc = 0x72cf90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x72cf94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72CF94u;
    {
        const bool branch_taken_0x72cf94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CF94u;
        // 0x72cf98: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cf94) {
            ctx->pc = 0x72CFA0u;
            goto label_72cfa0;
        }
    }
    ctx->pc = 0x72CF9Cu;
label_72cf9c:
    // 0x72cf9c: 0x24110010  addiu       $s1, $zero, 0x10
    ctx->pc = 0x72cf9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_72cfa0:
    // 0x72cfa0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x72cfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_72cfa4:
    // 0x72cfa4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x72cfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72cfa8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72CFA8u;
    {
        const bool branch_taken_0x72cfa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CFA8u;
        // 0x72cfac: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cfa8) {
            ctx->pc = 0x72CFCCu;
            goto label_72cfcc;
        }
    }
    ctx->pc = 0x72CFB0u;
    // 0x72cfb0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x72cfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72cfb4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x72CFB4u;
    {
        const bool branch_taken_0x72cfb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72cfb4) {
            ctx->pc = 0x72CFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72CFB4u;
            // 0x72cfb8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72CFD0u;
            goto label_72cfd0;
        }
    }
    ctx->pc = 0x72CFBCu;
    // 0x72cfbc: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x72CFBCu;
    {
        const bool branch_taken_0x72cfbc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CFBCu;
        // 0x72cfc0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cfbc) {
            ctx->pc = 0x72CFCCu;
            goto label_72cfcc;
        }
    }
    ctx->pc = 0x72CFC4u;
    // 0x72cfc4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x72cfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x72cfc8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x72cfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_72cfcc:
    // 0x72cfcc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72cfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_72cfd0:
    // 0x72cfd0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x72CFD0u;
    {
        const bool branch_taken_0x72cfd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72CFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CFD0u;
        // 0x72cfd4: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cfd0) {
            ctx->pc = 0x72D000u;
            goto label_72d000;
        }
    }
    ctx->pc = 0x72CFD8u;
    // 0x72cfd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72CFD8u;
    {
        const bool branch_taken_0x72cfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CFD8u;
        // 0x72cfdc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cfd8) {
            ctx->pc = 0x72CFF0u;
            goto label_72cff0;
        }
    }
    ctx->pc = 0x72CFE0u;
    // 0x72cfe0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72CFE0u;
    {
        const bool branch_taken_0x72cfe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CFE0u;
        // 0x72cfe4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cfe0) {
            ctx->pc = 0x72D008u;
            goto label_72d008;
        }
    }
    ctx->pc = 0x72CFE8u;
    // 0x72cfe8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72CFE8u;
    {
        const bool branch_taken_0x72cfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CFE8u;
        // 0x72cfec: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cfe8) {
            ctx->pc = 0x72D014u;
            goto label_72d014;
        }
    }
    ctx->pc = 0x72CFF0u;
label_72cff0:
    // 0x72cff0: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x72cff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x72cff4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x72cff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72cff8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72CFF8u;
    {
        const bool branch_taken_0x72cff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72CFF8u;
        // 0x72cffc: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72cff8) {
            ctx->pc = 0x72D00Cu;
            goto label_72d00c;
        }
    }
    ctx->pc = 0x72D000u;
label_72d000:
    // 0x72d000: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72D000u;
    {
        const bool branch_taken_0x72d000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D000u;
        // 0x72d004: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d000) {
            ctx->pc = 0x72D00Cu;
            goto label_72d00c;
        }
    }
    ctx->pc = 0x72D008u;
label_72d008:
    // 0x72d008: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x72d008u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_72d00c:
    // 0x72d00c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x72d00cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d010: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x72d010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_72d014:
    // 0x72d014: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x72d014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72d018: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x72d018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72d01c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72d01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72d020: 0x3e00008  jr          $ra
    ctx->pc = 0x72D020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D020u;
        // 0x72d024: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72D020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72D028u;
}

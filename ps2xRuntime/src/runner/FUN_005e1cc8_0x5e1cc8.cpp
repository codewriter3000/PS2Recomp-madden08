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

// Function: FUN_005e1cc8
// Address: 0x5e1cc8 - 0x5e1db0
void FUN_005e1cc8_0x5e1cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e1cc8_0x5e1cc8");
#endif

    switch (ctx->pc) {
        case 0x5e1cf0u: goto label_5e1cf0;
        case 0x5e1cfcu: goto label_5e1cfc;
        case 0x5e1d0cu: goto label_5e1d0c;
        case 0x5e1d68u: goto label_5e1d68;
        case 0x5e1d7cu: goto label_5e1d7c;
        case 0x5e1d94u: goto label_5e1d94;
        default: break;
    }

    ctx->pc = 0x5e1cc8u;

    // 0x5e1cc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5e1cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5e1ccc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5e1cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5e1cd0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5e1cd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1cd4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5e1cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5e1cd8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5e1cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5e1cdc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5e1cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e1ce0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5e1ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5e1ce4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e1ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e1ce8: 0xc177f80  jal         func_5DFE00
    ctx->pc = 0x5E1CE8u;
    SET_GPR_U32(ctx, 31, 0x5E1CF0u);
    ctx->pc = 0x5E1CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1CE8u;
    // 0x5e1cec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFE00u, 0x5E1CE8u, 0x5E1CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1CF0u;
label_5e1cf0:
    // 0x5e1cf0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5e1cf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1cf4: 0xc177f6a  jal         func_5DFDA8
    ctx->pc = 0x5E1CF4u;
    SET_GPR_U32(ctx, 31, 0x5E1CFCu);
    ctx->pc = 0x5E1CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1CF4u;
    // 0x5e1cf8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DFDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DFDA8u, 0x5E1CF4u, 0x5E1CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1CFCu;
label_5e1cfc:
    // 0x5e1cfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e1cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1d00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e1d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1d04: 0xc18fda4  jal         func_63F690
    ctx->pc = 0x5E1D04u;
    SET_GPR_U32(ctx, 31, 0x5E1D0Cu);
    ctx->pc = 0x5E1D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1D04u;
    // 0x5e1d08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F690u, 0x5E1D04u, 0x5E1D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1D0Cu;
label_5e1d0c:
    // 0x5e1d0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5e1d0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1d10: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E1D10u;
    {
        const bool branch_taken_0x5e1d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E1D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1D10u;
        // 0x5e1d14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1d10) {
            ctx->pc = 0x5E1D28u;
            goto label_5e1d28;
        }
    }
    ctx->pc = 0x5E1D18u;
    // 0x5e1d18: 0x2301023  subu        $v0, $s1, $s0
    ctx->pc = 0x5e1d18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x5e1d1c: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x5e1d1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x5e1d20: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E1D20u;
    {
        const bool branch_taken_0x5e1d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1D20u;
        // 0x5e1d24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1d20) {
            ctx->pc = 0x5E1D3Cu;
            goto label_5e1d3c;
        }
    }
    ctx->pc = 0x5E1D28u;
label_5e1d28:
    // 0x5e1d28: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E1D28u;
    {
        const bool branch_taken_0x5e1d28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E1D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1D28u;
        // 0x5e1d2c: 0x2111023  subu        $v0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1d28) {
            ctx->pc = 0x5E1D40u;
            goto label_5e1d40;
        }
    }
    ctx->pc = 0x5E1D30u;
    // 0x5e1d30: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x5e1d30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x5e1d34: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5E1D34u;
    {
        const bool branch_taken_0x5e1d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e1d34) {
            ctx->pc = 0x5E1D40u;
            goto label_5e1d40;
        }
    }
    ctx->pc = 0x5E1D3Cu;
label_5e1d3c:
    // 0x5e1d3c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5e1d3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5e1d40:
    // 0x5e1d40: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x5E1D40u;
    {
        const bool branch_taken_0x5e1d40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1D40u;
        // 0x5e1d44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1d40) {
            ctx->pc = 0x5E1D94u;
            goto label_5e1d94;
        }
    }
    ctx->pc = 0x5E1D48u;
    // 0x5e1d48: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5E1D48u;
    {
        const bool branch_taken_0x5e1d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E1D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1D48u;
        // 0x5e1d4c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1d48) {
            ctx->pc = 0x5E1D98u;
            goto label_5e1d98;
        }
    }
    ctx->pc = 0x5E1D50u;
    // 0x5e1d50: 0x10720010  beq         $v1, $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x5E1D50u;
    {
        const bool branch_taken_0x5e1d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x5E1D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1D50u;
        // 0x5e1d54: 0x24107fff  addiu       $s0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1d50) {
            ctx->pc = 0x5E1D94u;
            goto label_5e1d94;
        }
    }
    ctx->pc = 0x5E1D58u;
    // 0x5e1d58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e1d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1d5c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x5e1d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x5e1d60: 0xc18fdae  jal         func_63F6B8
    ctx->pc = 0x5E1D60u;
    SET_GPR_U32(ctx, 31, 0x5E1D68u);
    ctx->pc = 0x5E1D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1D60u;
    // 0x5e1d64: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F6B8u, 0x5E1D60u, 0x5E1D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1D68u;
label_5e1d68:
    // 0x5e1d68: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5e1d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e1d6c: 0x1070000a  beq         $v1, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x5E1D6Cu;
    {
        const bool branch_taken_0x5e1d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x5E1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1D6Cu;
        // 0x5e1d70: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1d6c) {
            ctx->pc = 0x5E1D98u;
            goto label_5e1d98;
        }
    }
    ctx->pc = 0x5E1D74u;
    // 0x5e1d74: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5E1D74u;
    SET_GPR_U32(ctx, 31, 0x5E1D7Cu);
    ctx->pc = 0x5E1D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1D74u;
    // 0x5e1d78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5E1D74u, 0x5E1D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1D7Cu;
label_5e1d7c:
    // 0x5e1d7c: 0x3c066263  lui         $a2, 0x6263
    ctx->pc = 0x5e1d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25187 << 16));
    // 0x5e1d80: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x5e1d80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e1d84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e1d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1d88: 0x34c66167  ori         $a2, $a2, 0x6167
    ctx->pc = 0x5e1d88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24935);
    // 0x5e1d8c: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E1D8Cu;
    SET_GPR_U32(ctx, 31, 0x5E1D94u);
    ctx->pc = 0x5E1D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1D8Cu;
    // 0x5e1d90: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E1D8Cu, 0x5E1D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1D94u;
label_5e1d94:
    // 0x5e1d94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5e1d94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5e1d98:
    // 0x5e1d98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5e1d98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e1d9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5e1d9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e1da0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5e1da0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e1da4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e1da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e1da8: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1DA8u;
        // 0x5e1dac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1DB0u;
}

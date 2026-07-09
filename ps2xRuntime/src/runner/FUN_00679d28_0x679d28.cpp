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

// Function: FUN_00679d28
// Address: 0x679d28 - 0x679de8
void FUN_00679d28_0x679d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00679d28_0x679d28");
#endif

    switch (ctx->pc) {
        case 0x679d74u: goto label_679d74;
        case 0x679da4u: goto label_679da4;
        default: break;
    }

    ctx->pc = 0x679d28u;

    // 0x679d28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x679d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x679d2c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x679d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x679d30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x679d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x679d34: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x679d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x679d38: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x679d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x679d3c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x679d3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679d40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x679d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x679d44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x679d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679d48: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x679d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x679d4c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x679d4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679d50: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x679d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x679d54: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x679d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x679d58: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x679d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x679d5c: 0x24a58138  addiu       $a1, $a1, -0x7EC8
    ctx->pc = 0x679d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934840));
    // 0x679d60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x679d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x679d64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679d68: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x679d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x679d6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679D6Cu;
    SET_GPR_U32(ctx, 31, 0x679D74u);
    ctx->pc = 0x679D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679D6Cu;
    // 0x679d70: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679D6Cu, 0x679D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679D74u;
label_679d74:
    // 0x679d74: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x679D74u;
    {
        const bool branch_taken_0x679d74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x679D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679D74u;
        // 0x679d78: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679d74) {
            ctx->pc = 0x679D84u;
            goto label_679d84;
        }
    }
    ctx->pc = 0x679D7Cu;
    // 0x679d7c: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x679D7Cu;
    {
        const bool branch_taken_0x679d7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x679d7c) {
            ctx->pc = 0x679DA8u;
            goto label_679da8;
        }
    }
    ctx->pc = 0x679D84u;
label_679d84:
    // 0x679d84: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x679D84u;
    {
        const bool branch_taken_0x679d84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x679D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679D84u;
        // 0x679d88: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679d84) {
            ctx->pc = 0x679DA8u;
            goto label_679da8;
        }
    }
    ctx->pc = 0x679D8Cu;
    // 0x679d8c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x679d8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x679d90: 0x24a58160  addiu       $a1, $a1, -0x7EA0
    ctx->pc = 0x679d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934880));
    // 0x679d94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679d98: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x679d98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x679d9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679D9Cu;
    SET_GPR_U32(ctx, 31, 0x679DA4u);
    ctx->pc = 0x679DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679D9Cu;
    // 0x679da0: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679D9Cu, 0x679DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679DA4u;
label_679da4:
    // 0x679da4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x679da4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_679da8:
    // 0x679da8: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x679DA8u;
    {
        const bool branch_taken_0x679da8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x679DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679DA8u;
        // 0x679dac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679da8) {
            ctx->pc = 0x679DB4u;
            goto label_679db4;
        }
    }
    ctx->pc = 0x679DB0u;
    // 0x679db0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x679db0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_679db4:
    // 0x679db4: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x679DB4u;
    {
        const bool branch_taken_0x679db4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x679DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679DB4u;
        // 0x679db8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679db4) {
            ctx->pc = 0x679DC0u;
            goto label_679dc0;
        }
    }
    ctx->pc = 0x679DBCu;
    // 0x679dbc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x679dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_679dc0:
    // 0x679dc0: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x679DC0u;
    {
        const bool branch_taken_0x679dc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x679DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679DC0u;
        // 0x679dc4: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679dc0) {
            ctx->pc = 0x679DCCu;
            goto label_679dcc;
        }
    }
    ctx->pc = 0x679DC8u;
    // 0x679dc8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x679dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_679dcc:
    // 0x679dcc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x679dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x679dd0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x679dd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679dd4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x679dd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x679dd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x679dd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x679ddc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x679ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x679de0: 0x3e00008  jr          $ra
    ctx->pc = 0x679DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x679DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679DE0u;
        // 0x679de4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x679DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x679DE8u;
}

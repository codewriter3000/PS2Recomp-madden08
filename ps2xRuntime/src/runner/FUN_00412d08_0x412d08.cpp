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

// Function: FUN_00412d08
// Address: 0x412d08 - 0x412d98
void FUN_00412d08_0x412d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00412d08_0x412d08");
#endif

    switch (ctx->pc) {
        case 0x412d60u: goto label_412d60;
        case 0x412d80u: goto label_412d80;
        default: break;
    }

    ctx->pc = 0x412d08u;

    // 0x412d08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x412d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x412d0c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x412d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x412d10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x412d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x412d14: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x412d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x412d18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x412d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x412d1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x412d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412d20: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x412D20u;
    {
        const bool branch_taken_0x412d20 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x412D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412D20u;
        // 0x412d24: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412d20) {
            ctx->pc = 0x412D3Cu;
            goto label_412d3c;
        }
    }
    ctx->pc = 0x412D28u;
    // 0x412d28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x412d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x412d2c: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x412D2Cu;
    {
        const bool branch_taken_0x412d2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x412D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412D2Cu;
        // 0x412d30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412d2c) {
            ctx->pc = 0x412D58u;
            goto label_412d58;
        }
    }
    ctx->pc = 0x412D34u;
    // 0x412d34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x412D34u;
    {
        const bool branch_taken_0x412d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x412D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412D34u;
        // 0x412d38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412d34) {
            ctx->pc = 0x412D58u;
            goto label_412d58;
        }
    }
    ctx->pc = 0x412D3Cu;
label_412d3c:
    // 0x412d3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x412d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x412d40: 0x54c20009  bnel        $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x412D40u;
    {
        const bool branch_taken_0x412d40 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x412d40) {
            ctx->pc = 0x412D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x412D40u;
            // 0x412d44: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x412D68u;
            goto label_412d68;
        }
    }
    ctx->pc = 0x412D48u;
    // 0x412d48: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x412d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x412d4c: 0x14a20002  bne         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x412D4Cu;
    {
        const bool branch_taken_0x412d4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x412D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412D4Cu;
        // 0x412d50: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412d4c) {
            ctx->pc = 0x412D58u;
            goto label_412d58;
        }
    }
    ctx->pc = 0x412D54u;
    // 0x412d54: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x412d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_412d58:
    // 0x412d58: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x412D58u;
    SET_GPR_U32(ctx, 31, 0x412D60u);
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x412D58u, 0x412D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412D60u;
label_412d60:
    // 0x412d60: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x412d60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412d64: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x412d64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_412d68:
    // 0x412d68: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x412d68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412d6c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x412d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412d70: 0x24a54f40  addiu       $a1, $a1, 0x4F40
    ctx->pc = 0x412d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20288));
    // 0x412d74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412d78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412D78u;
    SET_GPR_U32(ctx, 31, 0x412D80u);
    ctx->pc = 0x412D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412D78u;
    // 0x412d7c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412D78u, 0x412D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412D80u;
label_412d80:
    // 0x412d80: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x412d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x412d84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x412d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x412d88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x412d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412d8c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x412d8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x412d90: 0x3e00008  jr          $ra
    ctx->pc = 0x412D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412D90u;
        // 0x412d94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412D98u;
}

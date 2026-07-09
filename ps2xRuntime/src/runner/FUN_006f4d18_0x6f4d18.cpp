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

// Function: FUN_006f4d18
// Address: 0x6f4d18 - 0x6f4d88
void FUN_006f4d18_0x6f4d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f4d18_0x6f4d18");
#endif

    switch (ctx->pc) {
        case 0x6f4d38u: goto label_6f4d38;
        case 0x6f4d5cu: goto label_6f4d5c;
        case 0x6f4d68u: goto label_6f4d68;
        default: break;
    }

    ctx->pc = 0x6f4d18u;

    // 0x6f4d18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f4d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f4d1c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f4d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f4d20: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f4d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f4d24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6f4d24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4d28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f4d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6f4d2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f4d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f4d30: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6f4d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6f4d34: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6f4d34u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
label_6f4d38:
    // 0x6f4d38: 0x26422408  addiu       $v0, $s2, 0x2408
    ctx->pc = 0x6f4d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 9224));
    // 0x6f4d3c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6f4d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6f4d40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f4d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f4d44: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6f4d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6f4d48: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x6f4d48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f4d4c: 0x12040008  beq         $s0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F4D4Cu;
    {
        const bool branch_taken_0x6f4d4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x6F4D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4D4Cu;
        // 0x6f4d50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4d4c) {
            ctx->pc = 0x6F4D70u;
            goto label_6f4d70;
        }
    }
    ctx->pc = 0x6F4D54u;
    // 0x6f4d54: 0xc1bd306  jal         func_6F4C18
    ctx->pc = 0x6F4D54u;
    SET_GPR_U32(ctx, 31, 0x6F4D5Cu);
    ctx->pc = 0x6F4D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4D54u;
    // 0x6f4d58: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4C18u, 0x6F4D54u, 0x6F4D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4D5Cu;
label_6f4d5c:
    // 0x6f4d5c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6f4d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4d60: 0xc1bd1da  jal         func_6F4768
    ctx->pc = 0x6F4D60u;
    SET_GPR_U32(ctx, 31, 0x6F4D68u);
    ctx->pc = 0x6F4D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4D60u;
    // 0x6f4d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4768u, 0x6F4D60u, 0x6F4D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4D68u;
label_6f4d68:
    // 0x6f4d68: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x6F4D68u;
    {
        const bool branch_taken_0x6f4d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4D68u;
        // 0x6f4d6c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4d68) {
            ctx->pc = 0x6F4D38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f4d38;
        }
    }
    ctx->pc = 0x6F4D70u;
label_6f4d70:
    // 0x6f4d70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f4d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f4d74: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f4d74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f4d78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f4d78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f4d7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f4d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f4d80: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4D80u;
        // 0x6f4d84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4D88u;
}

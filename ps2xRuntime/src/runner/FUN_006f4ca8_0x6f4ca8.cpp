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

// Function: FUN_006f4ca8
// Address: 0x6f4ca8 - 0x6f4d18
void FUN_006f4ca8_0x6f4ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f4ca8_0x6f4ca8");
#endif

    switch (ctx->pc) {
        case 0x6f4cc8u: goto label_6f4cc8;
        case 0x6f4cecu: goto label_6f4cec;
        case 0x6f4cf8u: goto label_6f4cf8;
        default: break;
    }

    ctx->pc = 0x6f4ca8u;

    // 0x6f4ca8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f4ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f4cac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f4cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f4cb0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f4cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f4cb4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6f4cb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4cb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f4cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6f4cbc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f4cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f4cc0: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6f4cc0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
    // 0x6f4cc4: 0x0  nop
    ctx->pc = 0x6f4cc4u;
    // NOP
label_6f4cc8:
    // 0x6f4cc8: 0x26422408  addiu       $v0, $s2, 0x2408
    ctx->pc = 0x6f4cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 9224));
    // 0x6f4ccc: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6f4cccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6f4cd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f4cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f4cd4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6f4cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6f4cd8: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x6f4cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f4cdc: 0x12040008  beq         $s0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F4CDCu;
    {
        const bool branch_taken_0x6f4cdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x6F4CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4CDCu;
        // 0x6f4ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4cdc) {
            ctx->pc = 0x6F4D00u;
            goto label_6f4d00;
        }
    }
    ctx->pc = 0x6F4CE4u;
    // 0x6f4ce4: 0xc1bd1be  jal         func_6F46F8
    ctx->pc = 0x6F4CE4u;
    SET_GPR_U32(ctx, 31, 0x6F4CECu);
    ctx->pc = 0x6F4CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4CE4u;
    // 0x6f4ce8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F46F8u, 0x6F4CE4u, 0x6F4CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4CECu;
label_6f4cec:
    // 0x6f4cec: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6f4cecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4cf0: 0xc1bd2e4  jal         func_6F4B90
    ctx->pc = 0x6F4CF0u;
    SET_GPR_U32(ctx, 31, 0x6F4CF8u);
    ctx->pc = 0x6F4CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4CF0u;
    // 0x6f4cf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4B90u, 0x6F4CF0u, 0x6F4CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4CF8u;
label_6f4cf8:
    // 0x6f4cf8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x6F4CF8u;
    {
        const bool branch_taken_0x6f4cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4CF8u;
        // 0x6f4cfc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4cf8) {
            ctx->pc = 0x6F4CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f4cc8;
        }
    }
    ctx->pc = 0x6F4D00u;
label_6f4d00:
    // 0x6f4d00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f4d00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f4d04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f4d04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f4d08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f4d08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f4d0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f4d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f4d10: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4D10u;
        // 0x6f4d14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4D18u;
}

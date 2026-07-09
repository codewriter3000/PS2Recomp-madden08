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

// Function: sub_006F4D88
// Address: 0x6f4d88 - 0x6f4df0
void sub_006F4D88_0x6f4d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F4D88_0x6f4d88");
#endif

    switch (ctx->pc) {
        case 0x6f4da0u: goto label_6f4da0;
        case 0x6f4dd0u: goto label_6f4dd0;
        default: break;
    }

    ctx->pc = 0x6f4d88u;

    // 0x6f4d88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f4d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f4d8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f4d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f4d90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f4d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f4d94: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6f4d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f4d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f4d9c: 0x3c11008f  lui         $s1, 0x8F
    ctx->pc = 0x6f4d9cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)143 << 16));
label_6f4da0:
    // 0x6f4da0: 0x26222330  addiu       $v0, $s1, 0x2330
    ctx->pc = 0x6f4da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 9008));
    // 0x6f4da4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6f4da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6f4da8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f4da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f4dac: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6f4dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6f4db0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x6f4db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f4db4: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F4DB4u;
    {
        const bool branch_taken_0x6f4db4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6F4DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4DB4u;
        // 0x6f4db8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4db4) {
            ctx->pc = 0x6F4DD8u;
            goto label_6f4dd8;
        }
    }
    ctx->pc = 0x6F4DBCu;
    // 0x6f4dbc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6f4dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4dc0: 0x24421f58  addiu       $v0, $v0, 0x1F58
    ctx->pc = 0x6f4dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8024));
    // 0x6f4dc4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6f4dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f4dc8: 0xc1bd1da  jal         func_6F4768
    ctx->pc = 0x6F4DC8u;
    SET_GPR_U32(ctx, 31, 0x6F4DD0u);
    ctx->pc = 0x6F4DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4DC8u;
    // 0x6f4dcc: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4768u, 0x6F4DC8u, 0x6F4DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4DD0u;
label_6f4dd0:
    // 0x6f4dd0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x6F4DD0u;
    {
        const bool branch_taken_0x6f4dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4DD0u;
        // 0x6f4dd4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4dd0) {
            ctx->pc = 0x6F4DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f4da0;
        }
    }
    ctx->pc = 0x6F4DD8u;
label_6f4dd8:
    // 0x6f4dd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f4dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f4ddc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f4ddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f4de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f4de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f4de4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F4DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4DE4u;
        // 0x6f4de8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4DECu;
    // 0x6f4dec: 0x0  nop
    ctx->pc = 0x6f4decu;
    // NOP
}

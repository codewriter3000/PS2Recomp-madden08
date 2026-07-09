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

// Function: sub_0040A108
// Address: 0x40a108 - 0x40a158
void sub_0040A108_0x40a108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040A108_0x40a108");
#endif

    ctx->pc = 0x40a108u;

    // 0x40a108: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x40a108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x40a10c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40a10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40a110: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40A110u;
    {
        const bool branch_taken_0x40a110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40A114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A110u;
        // 0x40a114: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a110) {
            ctx->pc = 0x40A130u;
            goto label_40a130;
        }
    }
    ctx->pc = 0x40A118u;
    // 0x40a118: 0x8c820ddc  lw          $v0, 0xDDC($a0)
    ctx->pc = 0x40a118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3548)));
    // 0x40a11c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x40a11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x40a120: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40A120u;
    {
        const bool branch_taken_0x40a120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A120u;
        // 0x40a124: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a120) {
            ctx->pc = 0x40A130u;
            goto label_40a130;
        }
    }
    ctx->pc = 0x40A128u;
    // 0x40a128: 0x3e00008  jr          $ra
    ctx->pc = 0x40A128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A128u;
        // 0x40a12c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40A128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40A130u;
label_40a130:
    // 0x40a130: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40A130u;
    {
        const bool branch_taken_0x40a130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A130u;
        // 0x40a134: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a130) {
            ctx->pc = 0x40A14Cu;
            goto label_40a14c;
        }
    }
    ctx->pc = 0x40A138u;
    // 0x40a138: 0x8c830ddc  lw          $v1, 0xDDC($a0)
    ctx->pc = 0x40a138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3548)));
    // 0x40a13c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x40a13cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x40a140: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x40A140u;
    {
        const bool branch_taken_0x40a140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A140u;
        // 0x40a144: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a140) {
            ctx->pc = 0x40A14Cu;
            goto label_40a14c;
        }
    }
    ctx->pc = 0x40A148u;
    // 0x40a148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40a148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40a14c:
    // 0x40a14c: 0x3e00008  jr          $ra
    ctx->pc = 0x40A14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40A14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40A154u;
    // 0x40a154: 0x0  nop
    ctx->pc = 0x40a154u;
    // NOP
}

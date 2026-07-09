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

// Function: FUN_0036e138
// Address: 0x36e138 - 0x36e1b0
void FUN_0036e138_0x36e138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036e138_0x36e138");
#endif

    switch (ctx->pc) {
        case 0x36e160u: goto label_36e160;
        case 0x36e180u: goto label_36e180;
        default: break;
    }

    ctx->pc = 0x36e138u;

    // 0x36e138: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36e138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36e13c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36e13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36e140: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36e140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36e144: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36e148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36e14c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x36e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x36e150: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x36E150u;
    {
        const bool branch_taken_0x36e150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E150u;
        // 0x36e154: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e150) {
            ctx->pc = 0x36E19Cu;
            goto label_36e19c;
        }
    }
    ctx->pc = 0x36E158u;
    // 0x36e158: 0x8e110028  lw          $s1, 0x28($s0)
    ctx->pc = 0x36e158u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x36e15c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x36e15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36e160:
    // 0x36e160: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x36e160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x36e164: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x36e164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x36e168: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x36e168u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x36e16c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x36E16Cu;
    {
        const bool branch_taken_0x36e16c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E16Cu;
        // 0x36e170: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e16c) {
            ctx->pc = 0x36E178u;
            goto label_36e178;
        }
    }
    ctx->pc = 0x36E174u;
    // 0x36e174: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36e174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36e178:
    // 0x36e178: 0xc0db646  jal         func_36D918
    ctx->pc = 0x36E178u;
    SET_GPR_U32(ctx, 31, 0x36E180u);
    ctx->pc = 0x36E17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E178u;
    // 0x36e17c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36D918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36D918u, 0x36E178u, 0x36E180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E180u;
label_36e180:
    // 0x36e180: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x36e180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x36e184: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x36E184u;
    {
        const bool branch_taken_0x36e184 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x36E188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E184u;
        // 0x36e188: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e184) {
            ctx->pc = 0x36E19Cu;
            goto label_36e19c;
        }
    }
    ctx->pc = 0x36E18Cu;
    // 0x36e18c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x36e18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x36e190: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x36E190u;
    {
        const bool branch_taken_0x36e190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36e190) {
            ctx->pc = 0x36E194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E190u;
            // 0x36e194: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36e160;
        }
    }
    ctx->pc = 0x36E198u;
    // 0x36e198: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36e198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36e19c:
    // 0x36e19c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36e19cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36e1a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36e1a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36e1a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e1a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36e1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x36E1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E1A8u;
        // 0x36e1ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E1B0u;
}

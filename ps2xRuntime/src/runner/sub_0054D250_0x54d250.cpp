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

// Function: sub_0054D250
// Address: 0x54d250 - 0x54d2c8
void sub_0054D250_0x54d250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054D250_0x54d250");
#endif

    switch (ctx->pc) {
        case 0x54d268u: goto label_54d268;
        case 0x54d278u: goto label_54d278;
        case 0x54d280u: goto label_54d280;
        default: break;
    }

    ctx->pc = 0x54d250u;

    // 0x54d250: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x54d250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x54d254: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x54d254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x54d258: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x54d258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x54d25c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54d25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54d260: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x54D260u;
    SET_GPR_U32(ctx, 31, 0x54D268u);
    ctx->pc = 0x54D264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D260u;
    // 0x54d264: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x54D260u, 0x54D268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D268u;
label_54d268:
    // 0x54d268: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54d268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d26c: 0x52200010  beql        $s1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x54D26Cu;
    {
        const bool branch_taken_0x54d26c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x54d26c) {
            ctx->pc = 0x54D270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54D26Cu;
            // 0x54d270: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54D2B0u;
            goto label_54d2b0;
        }
    }
    ctx->pc = 0x54D274u;
    // 0x54d274: 0x0  nop
    ctx->pc = 0x54d274u;
    // NOP
label_54d278:
    // 0x54d278: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54D278u;
    SET_GPR_U32(ctx, 31, 0x54D280u);
    ctx->pc = 0x54D27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D278u;
    // 0x54d27c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54D278u, 0x54D280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D280u;
label_54d280:
    // 0x54d280: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x54D280u;
    {
        const bool branch_taken_0x54d280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54d280) {
            ctx->pc = 0x54D284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54D280u;
            // 0x54d284: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54D29Cu;
            goto label_54d29c;
        }
    }
    ctx->pc = 0x54D288u;
    // 0x54d288: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x54d288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54d28c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x54d28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x54d290: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x54d290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x54d294: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x54d294u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x54d298: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54d298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_54d29c:
    // 0x54d29c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x54d29cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54d2a0: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x54d2a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x54d2a4: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x54D2A4u;
    {
        const bool branch_taken_0x54d2a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x54d2a4) {
            ctx->pc = 0x54D278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54d278;
        }
    }
    ctx->pc = 0x54D2ACu;
    // 0x54d2ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x54d2acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_54d2b0:
    // 0x54d2b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x54d2b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54d2b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54d2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54d2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x54D2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D2B8u;
        // 0x54d2bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54D2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54D2C0u;
    // 0x54d2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x54D2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D2C0u;
        // 0x54d2c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54D2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54D2C8u;
}

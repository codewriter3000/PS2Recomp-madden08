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

// Function: sub_0046D848
// Address: 0x46d848 - 0x46d8b0
void sub_0046D848_0x46d848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046D848_0x46d848");
#endif

    switch (ctx->pc) {
        case 0x46d860u: goto label_46d860;
        case 0x46d870u: goto label_46d870;
        case 0x46d884u: goto label_46d884;
        case 0x46d898u: goto label_46d898;
        default: break;
    }

    ctx->pc = 0x46d848u;

    // 0x46d848: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46d848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46d84c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46d84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46d850: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46d850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x46d854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46d854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46d858: 0xc11b562  jal         func_46D588
    ctx->pc = 0x46D858u;
    SET_GPR_U32(ctx, 31, 0x46D860u);
    ctx->pc = 0x46D85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D858u;
    // 0x46d85c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D588u, 0x46D858u, 0x46D860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D860u;
label_46d860:
    // 0x46d860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x46d860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d864: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46d864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d868: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x46D868u;
    SET_GPR_U32(ctx, 31, 0x46D870u);
    ctx->pc = 0x46D86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D868u;
    // 0x46d86c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x46D868u, 0x46D870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D870u;
label_46d870:
    // 0x46d870: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x46d870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d874: 0x52200009  beql        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x46D874u;
    {
        const bool branch_taken_0x46d874 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x46d874) {
            ctx->pc = 0x46D878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46D874u;
            // 0x46d878: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46D89Cu;
            goto label_46d89c;
        }
    }
    ctx->pc = 0x46D87Cu;
    // 0x46d87c: 0xc1fd2a8  jal         func_7F4AA0
    ctx->pc = 0x46D87Cu;
    SET_GPR_U32(ctx, 31, 0x46D884u);
    ctx->pc = 0x46D880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D87Cu;
    // 0x46d880: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AA0u, 0x46D87Cu, 0x46D884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D884u;
label_46d884:
    // 0x46d884: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x46d884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x46d888: 0x50450004  beql        $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x46D888u;
    {
        const bool branch_taken_0x46d888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x46d888) {
            ctx->pc = 0x46D88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46D888u;
            // 0x46d88c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46D89Cu;
            goto label_46d89c;
        }
    }
    ctx->pc = 0x46D890u;
    // 0x46d890: 0xc1ebc20  jal         func_7AF080
    ctx->pc = 0x46D890u;
    SET_GPR_U32(ctx, 31, 0x46D898u);
    ctx->pc = 0x46D894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D890u;
    // 0x46d894: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF080u, 0x46D890u, 0x46D898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D898u;
label_46d898:
    // 0x46d898: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46d898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_46d89c:
    // 0x46d89c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46d89cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46d8a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46d8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46d8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x46D8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D8A4u;
        // 0x46d8a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D8ACu;
    // 0x46d8ac: 0x0  nop
    ctx->pc = 0x46d8acu;
    // NOP
}

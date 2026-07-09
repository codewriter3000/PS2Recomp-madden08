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

// Function: sub_002B1060
// Address: 0x2b1060 - 0x2b10e0
void sub_002B1060_0x2b1060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1060_0x2b1060");
#endif

    switch (ctx->pc) {
        case 0x2b1098u: goto label_2b1098;
        case 0x2b10b0u: goto label_2b10b0;
        case 0x2b10c8u: goto label_2b10c8;
        default: break;
    }

    ctx->pc = 0x2b1060u;

    // 0x2b1060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b1060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b1064: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b1064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b1068: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b1068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b106c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2b106cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b1070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b1074: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B1074u;
    {
        const bool branch_taken_0x2b1074 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1074u;
        // 0x2b1078: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1074) {
            ctx->pc = 0x2B1090u;
            goto label_2b1090;
        }
    }
    ctx->pc = 0x2B107Cu;
    // 0x2b107c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b107cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b1080: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B1080u;
    {
        const bool branch_taken_0x2b1080 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1080u;
        // 0x2b1084: 0x8f840218  lw          $a0, 0x218($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1080) {
            ctx->pc = 0x2B10B8u;
            goto label_2b10b8;
        }
    }
    ctx->pc = 0x2B1088u;
    // 0x2b1088: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2B1088u;
    {
        const bool branch_taken_0x2b1088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1088u;
        // 0x2b108c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1088) {
            ctx->pc = 0x2B10CCu;
            goto label_2b10cc;
        }
    }
    ctx->pc = 0x2B1090u;
label_2b1090:
    // 0x2b1090: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x2B1090u;
    SET_GPR_U32(ctx, 31, 0x2B1098u);
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x2B1090u, 0x2B1098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1098u;
label_2b1098:
    // 0x2b1098: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2b1098u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2b109c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b109cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b10a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b10a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b10a4: 0x24c6d990  addiu       $a2, $a2, -0x2670
    ctx->pc = 0x2b10a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957456));
    // 0x2b10a8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2B10A8u;
    SET_GPR_U32(ctx, 31, 0x2B10B0u);
    ctx->pc = 0x2B10ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B10A8u;
    // 0x2b10ac: 0x24470001  addiu       $a3, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2B10A8u, 0x2B10B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B10B0u;
label_2b10b0:
    // 0x2b10b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B10B0u;
    {
        const bool branch_taken_0x2b10b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B10B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B10B0u;
        // 0x2b10b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b10b0) {
            ctx->pc = 0x2B10CCu;
            goto label_2b10cc;
        }
    }
    ctx->pc = 0x2B10B8u;
label_2b10b8:
    // 0x2b10b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b10b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b10bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b10bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b10c0: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B10C0u;
    SET_GPR_U32(ctx, 31, 0x2B10C8u);
    ctx->pc = 0x2B10C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B10C0u;
    // 0x2b10c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B10C0u, 0x2B10C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B10C8u;
label_2b10c8:
    // 0x2b10c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b10c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2b10cc:
    // 0x2b10cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b10ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b10d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b10d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b10d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B10D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B10D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B10D4u;
        // 0x2b10d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B10D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B10DCu;
    // 0x2b10dc: 0x0  nop
    ctx->pc = 0x2b10dcu;
    // NOP
}

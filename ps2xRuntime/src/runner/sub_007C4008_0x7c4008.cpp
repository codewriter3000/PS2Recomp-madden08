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

// Function: sub_007C4008
// Address: 0x7c4008 - 0x7c4078
void sub_007C4008_0x7c4008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4008_0x7c4008");
#endif

    switch (ctx->pc) {
        case 0x7c4020u: goto label_7c4020;
        case 0x7c402cu: goto label_7c402c;
        case 0x7c4050u: goto label_7c4050;
        case 0x7c405cu: goto label_7c405c;
        default: break;
    }

    ctx->pc = 0x7c4008u;

    // 0x7c4008: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c4008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c400c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c400cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c4010: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c4010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c4014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c4014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c4018: 0xc1f0f7c  jal         func_7C3DF0
    ctx->pc = 0x7C4018u;
    SET_GPR_U32(ctx, 31, 0x7C4020u);
    ctx->pc = 0x7C3DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3DF0u, 0x7C4018u, 0x7C4020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4020u;
label_7c4020:
    // 0x7c4020: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c4020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4024: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7C4024u;
    SET_GPR_U32(ctx, 31, 0x7C402Cu);
    ctx->pc = 0x7C4028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4024u;
    // 0x7c4028: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7C4024u, 0x7C402Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C402Cu;
label_7c402c:
    // 0x7c402c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c402cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4030: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C4030u;
    {
        const bool branch_taken_0x7c4030 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c4030) {
            ctx->pc = 0x7C4048u;
            goto label_7c4048;
        }
    }
    ctx->pc = 0x7C4038u;
    // 0x7c4038: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7c4038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x7c403c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x7c403cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x7c4040: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7C4040u;
    {
        const bool branch_taken_0x7c4040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C4044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4040u;
        // 0x7c4044: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4040) {
            ctx->pc = 0x7C4054u;
            goto label_7c4054;
        }
    }
    ctx->pc = 0x7C4048u;
label_7c4048:
    // 0x7c4048: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7C4048u;
    SET_GPR_U32(ctx, 31, 0x7C4050u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7C4048u, 0x7C4050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4050u;
label_7c4050:
    // 0x7c4050: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c4050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c4054:
    // 0x7c4054: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7C4054u;
    SET_GPR_U32(ctx, 31, 0x7C405Cu);
    ctx->pc = 0x7C4058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4054u;
    // 0x7c4058: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7C4054u, 0x7C405Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C405Cu;
label_7c405c:
    // 0x7c405c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7c405cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4060: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c4060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c4064: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c4064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c4068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c4068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c406c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C406Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C406Cu;
        // 0x7c4070: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C406Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4074u;
    // 0x7c4074: 0x0  nop
    ctx->pc = 0x7c4074u;
    // NOP
}

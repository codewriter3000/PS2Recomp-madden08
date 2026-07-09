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

// Function: FUN_007af0d0
// Address: 0x7af0d0 - 0x7af130
void FUN_007af0d0_0x7af0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007af0d0_0x7af0d0");
#endif

    switch (ctx->pc) {
        case 0x7af0f4u: goto label_7af0f4;
        case 0x7af108u: goto label_7af108;
        case 0x7af118u: goto label_7af118;
        default: break;
    }

    ctx->pc = 0x7af0d0u;

    // 0x7af0d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7af0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7af0d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7af0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7af0d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7af0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7af0dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7af0dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af0e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7af0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7af0e4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7AF0E4u;
    {
        const bool branch_taken_0x7af0e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AF0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF0E4u;
        // 0x7af0e8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af0e4) {
            ctx->pc = 0x7AF100u;
            goto label_7af100;
        }
    }
    ctx->pc = 0x7AF0ECu;
    // 0x7af0ec: 0xc1fd2a8  jal         func_7F4AA0
    ctx->pc = 0x7AF0ECu;
    SET_GPR_U32(ctx, 31, 0x7AF0F4u);
    ctx->pc = 0x7F4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AA0u, 0x7AF0ECu, 0x7AF0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF0F4u;
label_7af0f4:
    // 0x7af0f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7af0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af0f8: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7AF0F8u;
    {
        const bool branch_taken_0x7af0f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7af0f8) {
            ctx->pc = 0x7AF0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AF0F8u;
            // 0x7af0fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AF120u;
            goto label_7af120;
        }
    }
    ctx->pc = 0x7AF100u;
label_7af100:
    // 0x7af100: 0xc1fd2a8  jal         func_7F4AA0
    ctx->pc = 0x7AF100u;
    SET_GPR_U32(ctx, 31, 0x7AF108u);
    ctx->pc = 0x7AF104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF100u;
    // 0x7af104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AA0u, 0x7AF100u, 0x7AF108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF108u;
label_7af108:
    // 0x7af108: 0x56020005  bnel        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AF108u;
    {
        const bool branch_taken_0x7af108 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7af108) {
            ctx->pc = 0x7AF10Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AF108u;
            // 0x7af10c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AF120u;
            goto label_7af120;
        }
    }
    ctx->pc = 0x7AF110u;
    // 0x7af110: 0xc1fd2aa  jal         func_7F4AA8
    ctx->pc = 0x7AF110u;
    SET_GPR_U32(ctx, 31, 0x7AF118u);
    ctx->pc = 0x7AF114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF110u;
    // 0x7af114: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AA8u, 0x7AF110u, 0x7AF118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF118u;
label_7af118:
    // 0x7af118: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x7af118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x7af11c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7af11cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7af120:
    // 0x7af120: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7af120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7af124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7af124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7af128: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF128u;
        // 0x7af12c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF130u;
}

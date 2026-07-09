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

// Function: FUN_00521d48
// Address: 0x521d48 - 0x521d90
void FUN_00521d48_0x521d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00521d48_0x521d48");
#endif

    switch (ctx->pc) {
        case 0x521d60u: goto label_521d60;
        case 0x521d78u: goto label_521d78;
        default: break;
    }

    ctx->pc = 0x521d48u;

    // 0x521d48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x521d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x521d4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x521d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x521d50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x521d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x521d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x521d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x521d58: 0xc174a60  jal         func_5D2980
    ctx->pc = 0x521D58u;
    SET_GPR_U32(ctx, 31, 0x521D60u);
    ctx->pc = 0x521D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521D58u;
    // 0x521d5c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D2980u, 0x521D58u, 0x521D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521D60u;
label_521d60:
    // 0x521d60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x521d60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521d64: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x521D64u;
    {
        const bool branch_taken_0x521d64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x521D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521D64u;
        // 0x521d68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521d64) {
            ctx->pc = 0x521D7Cu;
            goto label_521d7c;
        }
    }
    ctx->pc = 0x521D6Cu;
    // 0x521d6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x521d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521d70: 0xc1481ac  jal         func_5206B0
    ctx->pc = 0x521D70u;
    SET_GPR_U32(ctx, 31, 0x521D78u);
    ctx->pc = 0x521D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521D70u;
    // 0x521d74: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5206B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5206B0u, 0x521D70u, 0x521D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521D78u;
label_521d78:
    // 0x521d78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x521d78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_521d7c:
    // 0x521d7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x521d7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x521d80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x521d80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x521d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x521d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x521d88: 0x3e00008  jr          $ra
    ctx->pc = 0x521D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521D88u;
        // 0x521d8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521D90u;
}

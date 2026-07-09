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

// Function: FUN_0067fd28
// Address: 0x67fd28 - 0x67fd80
void FUN_0067fd28_0x67fd28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067fd28_0x67fd28");
#endif

    switch (ctx->pc) {
        case 0x67fd74u: goto label_67fd74;
        default: break;
    }

    ctx->pc = 0x67fd28u;

    // 0x67fd28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67fd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67fd2c: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67fd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67fd30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67fd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67fd34: 0x80440032  lb          $a0, 0x32($v0)
    ctx->pc = 0x67fd34u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x67fd38: 0x28830003  slti        $v1, $a0, 0x3
    ctx->pc = 0x67fd38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x67fd3c: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x67FD3Cu;
    {
        const bool branch_taken_0x67fd3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x67fd3c) {
            ctx->pc = 0x67FD40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67FD3Cu;
            // 0x67fd40: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67FD5Cu;
            goto label_67fd5c;
        }
    }
    ctx->pc = 0x67FD44u;
    // 0x67fd44: 0x5c800009  bgtzl       $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67FD44u;
    {
        const bool branch_taken_0x67fd44 = (GPR_S32(ctx, 4) > 0);
        if (branch_taken_0x67fd44) {
            ctx->pc = 0x67FD48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67FD44u;
            // 0x67fd48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67FD6Cu;
            goto label_67fd6c;
        }
    }
    ctx->pc = 0x67FD4Cu;
    // 0x67fd4c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67FD4Cu;
    {
        const bool branch_taken_0x67fd4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FD4Cu;
        // 0x67fd50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fd4c) {
            ctx->pc = 0x67FD64u;
            goto label_67fd64;
        }
    }
    ctx->pc = 0x67FD54u;
    // 0x67fd54: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67FD54u;
    {
        const bool branch_taken_0x67fd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67fd54) {
            ctx->pc = 0x67FD6Cu;
            goto label_67fd6c;
        }
    }
    ctx->pc = 0x67FD5Cu;
label_67fd5c:
    // 0x67fd5c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67FD5Cu;
    {
        const bool branch_taken_0x67fd5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x67FD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FD5Cu;
        // 0x67fd60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fd5c) {
            ctx->pc = 0x67FD6Cu;
            goto label_67fd6c;
        }
    }
    ctx->pc = 0x67FD64u;
label_67fd64:
    // 0x67fd64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x67FD64u;
    {
        const bool branch_taken_0x67fd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FD64u;
        // 0x67fd68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fd64) {
            ctx->pc = 0x67FD74u;
            goto label_67fd74;
        }
    }
    ctx->pc = 0x67FD6Cu;
label_67fd6c:
    // 0x67fd6c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x67FD6Cu;
    SET_GPR_U32(ctx, 31, 0x67FD74u);
    ctx->pc = 0x67FD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FD6Cu;
    // 0x67fd70: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x67FD6Cu, 0x67FD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FD74u;
label_67fd74:
    // 0x67fd74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67fd74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67fd78: 0x3e00008  jr          $ra
    ctx->pc = 0x67FD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FD78u;
        // 0x67fd7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FD80u;
}

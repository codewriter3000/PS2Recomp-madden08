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

// Function: FUN_00554238
// Address: 0x554238 - 0x554280
void FUN_00554238_0x554238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00554238_0x554238");
#endif

    ctx->pc = 0x554238u;

    // 0x554238: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x554238u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x55423c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x55423cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x554240: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x554240u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x554244: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x554244u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x554248: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x554248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x55424c: 0x28620100  slti        $v0, $v1, 0x100
    ctx->pc = 0x55424cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x554250: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x554250u;
    {
        const bool branch_taken_0x554250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x554254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554250u;
        // 0x554254: 0x41027  nor         $v0, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554250) {
            ctx->pc = 0x554264u;
            goto label_554264;
        }
    }
    ctx->pc = 0x554258u;
    // 0x554258: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x554258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x55425c: 0x3e00008  jr          $ra
    ctx->pc = 0x55425Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55425Cu;
        // 0x554260: 0x21603  sra         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55425Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554264u;
label_554264:
    // 0x554264: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x554264u;
    {
        const bool branch_taken_0x554264 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x554268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554264u;
        // 0x554268: 0x41023  negu        $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554264) {
            ctx->pc = 0x554274u;
            goto label_554274;
        }
    }
    ctx->pc = 0x55426Cu;
    // 0x55426c: 0x3e00008  jr          $ra
    ctx->pc = 0x55426Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55426Cu;
        // 0x554270: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55426Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554274u;
label_554274:
    // 0x554274: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x554274u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x554278: 0x3e00008  jr          $ra
    ctx->pc = 0x554278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554278u;
        // 0x55427c: 0x21603  sra         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554280u;
}

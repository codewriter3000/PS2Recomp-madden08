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

// Function: sub_0072A560
// Address: 0x72a560 - 0x72a5a0
void sub_0072A560_0x72a560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072A560_0x72a560");
#endif

    ctx->pc = 0x72a560u;

    // 0x72a560: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x72a560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x72a564: 0xc5182b  sltu        $v1, $a2, $a1
    ctx->pc = 0x72a564u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x72a568: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x72A568u;
    {
        const bool branch_taken_0x72a568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A568u;
        // 0x72a56c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a568) {
            ctx->pc = 0x72A57Cu;
            goto label_72a57c;
        }
    }
    ctx->pc = 0x72A570u;
    // 0x72a570: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x72a570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x72a574: 0x3e00008  jr          $ra
    ctx->pc = 0x72A574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72A578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A574u;
        // 0x72a578: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A57Cu;
label_72a57c:
    // 0x72a57c: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x72a57cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x72a580: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72A580u;
    {
        const bool branch_taken_0x72a580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A580u;
        // 0x72a584: 0x2402003a  addiu       $v0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a580) {
            ctx->pc = 0x72A594u;
            goto label_72a594;
        }
    }
    ctx->pc = 0x72A588u;
    // 0x72a588: 0x24020031  addiu       $v0, $zero, 0x31
    ctx->pc = 0x72a588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x72a58c: 0x3e00008  jr          $ra
    ctx->pc = 0x72A58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A58Cu;
        // 0x72a590: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A594u;
label_72a594:
    // 0x72a594: 0x3e00008  jr          $ra
    ctx->pc = 0x72A594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72A598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A594u;
        // 0x72a598: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A59Cu;
    // 0x72a59c: 0x0  nop
    ctx->pc = 0x72a59cu;
    // NOP
}

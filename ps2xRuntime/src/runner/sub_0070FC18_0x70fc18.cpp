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

// Function: sub_0070FC18
// Address: 0x70fc18 - 0x70fc60
void sub_0070FC18_0x70fc18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070FC18_0x70fc18");
#endif

    ctx->pc = 0x70fc18u;

    // 0x70fc18: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x70fc18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70fc1c: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x70fc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x70fc20: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x70fc20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x70fc24: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x70fc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x70fc28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x70fc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x70fc2c: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x70fc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x70fc30: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x70fc30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x70fc34: 0xe6202b  sltu        $a0, $a3, $a2
    ctx->pc = 0x70fc34u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x70fc38: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x70fc38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x70fc3c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70FC3Cu;
    {
        const bool branch_taken_0x70fc3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x70FC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FC3Cu;
        // 0x70fc40: 0xc21821  addu        $v1, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fc3c) {
            ctx->pc = 0x70FC50u;
            goto label_70fc50;
        }
    }
    ctx->pc = 0x70FC44u;
    // 0x70fc44: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x70fc44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x70fc48: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x70FC48u;
    {
        const bool branch_taken_0x70fc48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x70FC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FC48u;
        // 0x70fc4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fc48) {
            ctx->pc = 0x70FC54u;
            goto label_70fc54;
        }
    }
    ctx->pc = 0x70FC50u;
label_70fc50:
    // 0x70fc50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x70fc50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_70fc54:
    // 0x70fc54: 0x3e00008  jr          $ra
    ctx->pc = 0x70FC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70FC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70FC5Cu;
    // 0x70fc5c: 0x0  nop
    ctx->pc = 0x70fc5cu;
    // NOP
}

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

// Function: FUN_0064d920
// Address: 0x64d920 - 0x64d950
void FUN_0064d920_0x64d920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064d920_0x64d920");
#endif

    switch (ctx->pc) {
        case 0x64d944u: goto label_64d944;
        default: break;
    }

    ctx->pc = 0x64d920u;

    // 0x64d920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64d920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x64d924: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x64d924u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d928: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x64D928u;
    {
        const bool branch_taken_0x64d928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x64D92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D928u;
        // 0x64d92c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d928) {
            ctx->pc = 0x64D944u;
            goto label_64d944;
        }
    }
    ctx->pc = 0x64D930u;
    // 0x64d930: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d934: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x64d934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d938: 0x24a570c0  addiu       $a1, $a1, 0x70C0
    ctx->pc = 0x64d938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28864));
    // 0x64d93c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D93Cu;
    SET_GPR_U32(ctx, 31, 0x64D944u);
    ctx->pc = 0x64D940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D93Cu;
    // 0x64d940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D93Cu, 0x64D944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D944u;
label_64d944:
    // 0x64d944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64d944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64d948: 0x3e00008  jr          $ra
    ctx->pc = 0x64D948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D948u;
        // 0x64d94c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D950u;
}

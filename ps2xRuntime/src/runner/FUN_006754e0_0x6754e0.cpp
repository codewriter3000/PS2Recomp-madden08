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

// Function: FUN_006754e0
// Address: 0x6754e0 - 0x67551c
void FUN_006754e0_0x6754e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006754e0_0x6754e0");
#endif

    switch (ctx->pc) {
        case 0x6754f0u: goto label_6754f0;
        case 0x675500u: goto label_675500;
        case 0x675510u: goto label_675510;
        default: break;
    }

    ctx->pc = 0x6754e0u;

    // 0x6754e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6754e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6754e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6754e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6754e8: 0xc0666fa  jal         func_199BE8
    ctx->pc = 0x6754E8u;
    SET_GPR_U32(ctx, 31, 0x6754F0u);
    ctx->pc = 0x6754ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6754E8u;
    // 0x6754ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199BE8u, 0x6754E8u, 0x6754F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6754F0u;
label_6754f0:
    // 0x6754f0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6754F0u;
    {
        const bool branch_taken_0x6754f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6754F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6754F0u;
        // 0x6754f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6754f0) {
            ctx->pc = 0x675514u;
            goto label_675514;
        }
    }
    ctx->pc = 0x6754F8u;
    // 0x6754f8: 0xc19d51a  jal         func_675468
    ctx->pc = 0x6754F8u;
    SET_GPR_U32(ctx, 31, 0x675500u);
    ctx->pc = 0x675468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675468u, 0x6754F8u, 0x675500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675500u;
label_675500:
    // 0x675500: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675500u;
    {
        const bool branch_taken_0x675500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675500u;
        // 0x675504: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675500) {
            ctx->pc = 0x675514u;
            goto label_675514;
        }
    }
    ctx->pc = 0x675508u;
    // 0x675508: 0xc19d54a  jal         func_675528
    ctx->pc = 0x675508u;
    SET_GPR_U32(ctx, 31, 0x675510u);
    ctx->pc = 0x675528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675528u, 0x675508u, 0x675510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675510u;
label_675510:
    // 0x675510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675514:
    // 0x675514: 0x3e00008  jr          $ra
    ctx->pc = 0x675514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675514u;
        // 0x675518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67551Cu;
}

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

// Function: FUN_002ae4b8
// Address: 0x2ae4b8 - 0x2ae500
void FUN_002ae4b8_0x2ae4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ae4b8_0x2ae4b8");
#endif

    switch (ctx->pc) {
        case 0x2ae4d0u: goto label_2ae4d0;
        case 0x2ae4ecu: goto label_2ae4ec;
        case 0x2ae4f4u: goto label_2ae4f4;
        default: break;
    }

    ctx->pc = 0x2ae4b8u;

    // 0x2ae4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ae4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ae4bc: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2ae4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2ae4c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ae4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ae4c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ae4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae4c8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2AE4C8u;
    SET_GPR_U32(ctx, 31, 0x2AE4D0u);
    ctx->pc = 0x2AE4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE4C8u;
    // 0x2ae4cc: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2AE4C8u, 0x2AE4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE4D0u;
label_2ae4d0:
    // 0x2ae4d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AE4D0u;
    {
        const bool branch_taken_0x2ae4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE4D0u;
        // 0x2ae4d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae4d0) {
            ctx->pc = 0x2AE4ECu;
            goto label_2ae4ec;
        }
    }
    ctx->pc = 0x2AE4D8u;
    // 0x2ae4d8: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2ae4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2ae4dc: 0xa382014d  sb          $v0, 0x14D($gp)
    ctx->pc = 0x2ae4dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 333), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ae4e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ae4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae4e4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2AE4E4u;
    SET_GPR_U32(ctx, 31, 0x2AE4ECu);
    ctx->pc = 0x2AE4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE4E4u;
    // 0x2ae4e8: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2AE4E4u, 0x2AE4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE4ECu;
label_2ae4ec:
    // 0x2ae4ec: 0xc0aafba  jal         func_2ABEE8
    ctx->pc = 0x2AE4ECu;
    SET_GPR_U32(ctx, 31, 0x2AE4F4u);
    ctx->pc = 0x2ABEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ABEE8u, 0x2AE4ECu, 0x2AE4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE4F4u;
label_2ae4f4:
    // 0x2ae4f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ae4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE4F8u;
        // 0x2ae4fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE500u;
}

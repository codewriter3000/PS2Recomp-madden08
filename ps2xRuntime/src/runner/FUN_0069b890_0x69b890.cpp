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

// Function: FUN_0069b890
// Address: 0x69b890 - 0x69b8c0
void FUN_0069b890_0x69b890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069b890_0x69b890");
#endif

    switch (ctx->pc) {
        case 0x69b8b0u: goto label_69b8b0;
        default: break;
    }

    ctx->pc = 0x69b890u;

    // 0x69b890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69b890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69b894: 0x9382b25c  lbu         $v0, -0x4DA4($gp)
    ctx->pc = 0x69b894u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947420)));
    // 0x69b898: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69B898u;
    {
        const bool branch_taken_0x69b898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B898u;
        // 0x69b89c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b898) {
            ctx->pc = 0x69B8B4u;
            goto label_69b8b4;
        }
    }
    ctx->pc = 0x69B8A0u;
    // 0x69b8a0: 0x3c054954  lui         $a1, 0x4954
    ctx->pc = 0x69b8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18772 << 16));
    // 0x69b8a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69b8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b8a8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x69B8A8u;
    SET_GPR_U32(ctx, 31, 0x69B8B0u);
    ctx->pc = 0x69B8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B8A8u;
    // 0x69b8ac: 0x34a55554  ori         $a1, $a1, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x69B8A8u, 0x69B8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B8B0u;
label_69b8b0:
    // 0x69b8b0: 0xa380b25c  sb          $zero, -0x4DA4($gp)
    ctx->pc = 0x69b8b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947420), (uint8_t)GPR_U32(ctx, 0));
label_69b8b4:
    // 0x69b8b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69b8b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69b8b8: 0x3e00008  jr          $ra
    ctx->pc = 0x69B8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B8B8u;
        // 0x69b8bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B8C0u;
}

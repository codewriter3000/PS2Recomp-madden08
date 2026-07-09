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

// Function: FUN_00329120
// Address: 0x329120 - 0x329168
void FUN_00329120_0x329120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00329120_0x329120");
#endif

    ctx->pc = 0x329120u;

    // 0x329120: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x329120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329124: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x329124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x329128: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x329128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x32912c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x32912cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x329130: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x329130u;
    {
        const bool branch_taken_0x329130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x329130) {
            ctx->pc = 0x329134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329130u;
            // 0x329134: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x329150u;
            goto label_329150;
        }
    }
    ctx->pc = 0x329138u;
    // 0x329138: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x329138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x32913c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x32913cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x329140: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x329140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x329144: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x329144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x329148: 0x3e00008  jr          $ra
    ctx->pc = 0x329148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329148u;
        // 0x32914c: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329150u;
label_329150:
    // 0x329150: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x329150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x329154: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x329154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x329158: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x329158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32915c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x32915cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x329160: 0x3e00008  jr          $ra
    ctx->pc = 0x329160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329160u;
        // 0x329164: 0xacc40004  sw          $a0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329168u;
}

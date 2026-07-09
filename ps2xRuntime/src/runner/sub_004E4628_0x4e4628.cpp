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

// Function: sub_004E4628
// Address: 0x4e4628 - 0x4e4678
void sub_004E4628_0x4e4628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E4628_0x4e4628");
#endif

    ctx->pc = 0x4e4628u;

    // 0x4e4628: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4e4628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4e462c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x4e462cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x4e4630: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4e4630u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4e4634: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4e4634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4e4638: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x4e4638u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4e463c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E463Cu;
    {
        const bool branch_taken_0x4e463c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E4640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E463Cu;
        // 0x4e4640: 0x38440001  xori        $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e463c) {
            ctx->pc = 0x4E464Cu;
            goto label_4e464c;
        }
    }
    ctx->pc = 0x4E4644u;
    // 0x4e4644: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4E4644u;
    {
        const bool branch_taken_0x4e4644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4644u;
        // 0x4e4648: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4644) {
            ctx->pc = 0x4E466Cu;
            goto label_4e466c;
        }
    }
    ctx->pc = 0x4E464Cu;
label_4e464c:
    // 0x4e464c: 0x3c020055  lui         $v0, 0x55
    ctx->pc = 0x4e464cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)85 << 16));
    // 0x4e4650: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x4e4650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x4e4654: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x4e4654u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4e4658: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E4658u;
    {
        const bool branch_taken_0x4e4658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e4658) {
            ctx->pc = 0x4E465Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4658u;
            // 0x4e465c: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E466Cu;
            goto label_4e466c;
        }
    }
    ctx->pc = 0x4E4660u;
    // 0x4e4660: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e4660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e4664: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4e4664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e4668: 0x44180a  movz        $v1, $v0, $a0
    ctx->pc = 0x4e4668u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_4e466c:
    // 0x4e466c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E466Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E4670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E466Cu;
        // 0x4e4670: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E466Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4674u;
    // 0x4e4674: 0x0  nop
    ctx->pc = 0x4e4674u;
    // NOP
}

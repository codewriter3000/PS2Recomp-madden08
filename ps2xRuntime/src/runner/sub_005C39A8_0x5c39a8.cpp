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

// Function: sub_005C39A8
// Address: 0x5c39a8 - 0x5c39e8
void sub_005C39A8_0x5c39a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C39A8_0x5c39a8");
#endif

    switch (ctx->pc) {
        case 0x5c39dcu: goto label_5c39dc;
        default: break;
    }

    ctx->pc = 0x5c39a8u;

label_5c39a8:
    // 0x5c39a8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5c39a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5c39ac: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C39ACu;
    {
        const bool branch_taken_0x5c39ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c39ac) {
            ctx->pc = 0x5C39C0u;
            goto label_5c39c0;
        }
    }
    ctx->pc = 0x5C39B4u;
    // 0x5c39b4: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C39B4u;
    {
        const bool branch_taken_0x5c39b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C39B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C39B4u;
        // 0x5c39b8: 0x24020fc0  addiu       $v0, $zero, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c39b4) {
            ctx->pc = 0x5C39C0u;
            goto label_5c39c0;
        }
    }
    ctx->pc = 0x5C39BCu;
    // 0x5c39bc: 0xaf8250c8  sw          $v0, 0x50C8($gp)
    ctx->pc = 0x5c39bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20680), GPR_U32(ctx, 2));
label_5c39c0:
    // 0x5c39c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C39C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C39C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C39C8u;
    // 0x5c39c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c39c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c39cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5c39ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c39d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c39d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c39d4: 0xc170e6a  jal         func_5C39A8
    ctx->pc = 0x5C39D4u;
    SET_GPR_U32(ctx, 31, 0x5C39DCu);
    ctx->pc = 0x5C39D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C39D4u;
    // 0x5c39d8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C39A8u;
    goto label_5c39a8;
    ctx->pc = 0x5C39DCu;
label_5c39dc:
    // 0x5c39dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c39dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c39e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C39E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C39E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C39E0u;
        // 0x5c39e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C39E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C39E8u;
}

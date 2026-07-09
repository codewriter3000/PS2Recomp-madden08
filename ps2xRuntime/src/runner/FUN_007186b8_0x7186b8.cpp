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

// Function: FUN_007186b8
// Address: 0x7186b8 - 0x7186f0
void FUN_007186b8_0x7186b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007186b8_0x7186b8");
#endif

    switch (ctx->pc) {
        case 0x7186d4u: goto label_7186d4;
        default: break;
    }

    ctx->pc = 0x7186b8u;

    // 0x7186b8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7186b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7186bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7186bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7186c0: 0x94438b4c  lhu         $v1, -0x74B4($v0)
    ctx->pc = 0x7186c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x938B4Cu));
    // 0x7186c4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7186C4u;
    {
        const bool branch_taken_0x7186c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7186C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7186C4u;
        // 0x7186c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7186c4) {
            ctx->pc = 0x7186E0u;
            goto label_7186e0;
        }
    }
    ctx->pc = 0x7186CCu;
    // 0x7186cc: 0xc1c5800  jal         func_716000
    ctx->pc = 0x7186CCu;
    SET_GPR_U32(ctx, 31, 0x7186D4u);
    ctx->pc = 0x7186D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7186CCu;
    // 0x7186d0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x7186CCu, 0x7186D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7186D4u;
label_7186d4:
    // 0x7186d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7186d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7186d8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7186D8u;
    {
        const bool branch_taken_0x7186d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7186DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7186D8u;
        // 0x7186dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7186d8) {
            ctx->pc = 0x7186E4u;
            goto label_7186e4;
        }
    }
    ctx->pc = 0x7186E0u;
label_7186e0:
    // 0x7186e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7186e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7186e4:
    // 0x7186e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7186e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7186e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7186E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7186ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7186E8u;
        // 0x7186ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7186E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7186F0u;
}

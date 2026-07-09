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

// Function: sub_004060C0
// Address: 0x4060c0 - 0x4060f0
void sub_004060C0_0x4060c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004060C0_0x4060c0");
#endif

    switch (ctx->pc) {
        case 0x4060e0u: goto label_4060e0;
        default: break;
    }

    ctx->pc = 0x4060c0u;

    // 0x4060c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4060c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4060c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4060c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4060c8: 0x808204f0  lb          $v0, 0x4F0($a0)
    ctx->pc = 0x4060c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1264)));
    // 0x4060cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4060CCu;
    {
        const bool branch_taken_0x4060cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4060D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4060CCu;
        // 0x4060d0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4060cc) {
            ctx->pc = 0x4060E0u;
            goto label_4060e0;
        }
    }
    ctx->pc = 0x4060D4u;
    // 0x4060d4: 0x248401dc  addiu       $a0, $a0, 0x1DC
    ctx->pc = 0x4060d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 476));
    // 0x4060d8: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x4060D8u;
    SET_GPR_U32(ctx, 31, 0x4060E0u);
    ctx->pc = 0x4060DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4060D8u;
    // 0x4060dc: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x4060D8u, 0x4060E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4060E0u;
label_4060e0:
    // 0x4060e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4060e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4060e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4060E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4060E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4060E4u;
        // 0x4060e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4060E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4060ECu;
    // 0x4060ec: 0x0  nop
    ctx->pc = 0x4060ecu;
    // NOP
}

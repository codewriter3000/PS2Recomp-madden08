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

// Function: sub_00369300
// Address: 0x369300 - 0x369340
void sub_00369300_0x369300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00369300_0x369300");
#endif

    switch (ctx->pc) {
        case 0x369310u: goto label_369310;
        case 0x369328u: goto label_369328;
        default: break;
    }

    ctx->pc = 0x369300u;

    // 0x369300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x369304: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x369308: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x369308u;
    SET_GPR_U32(ctx, 31, 0x369310u);
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x369308u, 0x369310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369310u;
label_369310:
    // 0x369310: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x369310u;
    {
        const bool branch_taken_0x369310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x369310) {
            ctx->pc = 0x369320u;
            goto label_369320;
        }
    }
    ctx->pc = 0x369318u;
    // 0x369318: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x369318u;
    {
        const bool branch_taken_0x369318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369318u;
        // 0x36931c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369318) {
            ctx->pc = 0x369330u;
            goto label_369330;
        }
    }
    ctx->pc = 0x369320u;
label_369320:
    // 0x369320: 0xc0fab4c  jal         func_3EAD30
    ctx->pc = 0x369320u;
    SET_GPR_U32(ctx, 31, 0x369328u);
    ctx->pc = 0x369324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369320u;
    // 0x369324: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EAD30u, 0x369320u, 0x369328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369328u;
label_369328:
    // 0x369328: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x369328u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x36932c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x36932cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_369330:
    // 0x369330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x369334: 0x3e00008  jr          $ra
    ctx->pc = 0x369334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369334u;
        // 0x369338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36933Cu;
    // 0x36933c: 0x0  nop
    ctx->pc = 0x36933cu;
    // NOP
}

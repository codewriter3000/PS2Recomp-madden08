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

// Function: sub_007DD000
// Address: 0x7dd000 - 0x7dd040
void sub_007DD000_0x7dd000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DD000_0x7dd000");
#endif

    switch (ctx->pc) {
        case 0x7dd030u: goto label_7dd030;
        default: break;
    }

    ctx->pc = 0x7dd000u;

    // 0x7dd000: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dd004: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7dd004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7dd008: 0x8c4598b8  lw          $a1, -0x6748($v0)
    ctx->pc = 0x7dd008u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dd00c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dd00cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7dd010: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x7dd010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x7dd014: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dd014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dd018: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x7dd018u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x7dd01c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dd01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dd020: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DD020u;
    {
        const bool branch_taken_0x7dd020 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DD024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD020u;
        // 0x7dd024: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd020) {
            ctx->pc = 0x7DD030u;
            goto label_7dd030;
        }
    }
    ctx->pc = 0x7DD028u;
    // 0x7dd028: 0xc20ecbc  jal         func_83B2F0
    ctx->pc = 0x7DD028u;
    SET_GPR_U32(ctx, 31, 0x7DD030u);
    ctx->pc = 0x83B2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B2F0u, 0x7DD028u, 0x7DD030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD030u;
label_7dd030:
    // 0x7dd030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd034: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD034u;
        // 0x7dd038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD03Cu;
    // 0x7dd03c: 0x0  nop
    ctx->pc = 0x7dd03cu;
    // NOP
}

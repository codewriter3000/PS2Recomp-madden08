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

// Function: sub_00564698
// Address: 0x564698 - 0x5646d8
void sub_00564698_0x564698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00564698_0x564698");
#endif

    switch (ctx->pc) {
        case 0x5646b0u: goto label_5646b0;
        case 0x5646c4u: goto label_5646c4;
        default: break;
    }

    ctx->pc = 0x564698u;

    // 0x564698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x564698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x56469c: 0x9382918a  lbu         $v0, -0x6E76($gp)
    ctx->pc = 0x56469cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939018)));
    // 0x5646a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5646A0u;
    {
        const bool branch_taken_0x5646a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5646A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5646A0u;
        // 0x5646a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5646a0) {
            ctx->pc = 0x5646C8u;
            goto label_5646c8;
        }
    }
    ctx->pc = 0x5646A8u;
    // 0x5646a8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5646A8u;
    SET_GPR_U32(ctx, 31, 0x5646B0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5646A8u, 0x5646B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5646B0u;
label_5646b0:
    // 0x5646b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5646b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5646b4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5646b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5646b8: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x5646b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5646bc: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5646BCu;
    SET_GPR_U32(ctx, 31, 0x5646C4u);
    ctx->pc = 0x5646C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5646BCu;
    // 0x5646c0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5646BCu, 0x5646C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5646C4u;
label_5646c4:
    // 0x5646c4: 0xa380918a  sb          $zero, -0x6E76($gp)
    ctx->pc = 0x5646c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939018), (uint8_t)GPR_U32(ctx, 0));
label_5646c8:
    // 0x5646c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5646c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5646cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5646CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5646D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5646CCu;
        // 0x5646d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5646CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5646D4u;
    // 0x5646d4: 0x0  nop
    ctx->pc = 0x5646d4u;
    // NOP
}

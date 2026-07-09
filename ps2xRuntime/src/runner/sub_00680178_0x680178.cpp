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

// Function: sub_00680178
// Address: 0x680178 - 0x6801c0
void sub_00680178_0x680178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00680178_0x680178");
#endif

    switch (ctx->pc) {
        case 0x680190u: goto label_680190;
        case 0x680198u: goto label_680198;
        case 0x6801acu: goto label_6801ac;
        default: break;
    }

    ctx->pc = 0x680178u;

    // 0x680178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x680178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68017c: 0x9382a632  lbu         $v0, -0x59CE($gp)
    ctx->pc = 0x68017cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944306)));
    // 0x680180: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x680180u;
    {
        const bool branch_taken_0x680180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680180u;
        // 0x680184: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680180) {
            ctx->pc = 0x6801ACu;
            goto label_6801ac;
        }
    }
    ctx->pc = 0x680188u;
    // 0x680188: 0xc1a0070  jal         func_6801C0
    ctx->pc = 0x680188u;
    SET_GPR_U32(ctx, 31, 0x680190u);
    ctx->pc = 0x6801C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801C0u, 0x680188u, 0x680190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680190u;
label_680190:
    // 0x680190: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x680190u;
    SET_GPR_U32(ctx, 31, 0x680198u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x680190u, 0x680198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680198u;
label_680198:
    // 0x680198: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x680198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68019c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x68019cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6801a0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6801a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6801a4: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x6801A4u;
    SET_GPR_U32(ctx, 31, 0x6801ACu);
    ctx->pc = 0x6801A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6801A4u;
    // 0x6801a8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x6801A4u, 0x6801ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6801ACu;
label_6801ac:
    // 0x6801ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6801acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6801b0: 0xa380a632  sb          $zero, -0x59CE($gp)
    ctx->pc = 0x6801b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944306), (uint8_t)GPR_U32(ctx, 0));
    // 0x6801b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6801B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6801B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6801B4u;
        // 0x6801b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6801B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6801BCu;
    // 0x6801bc: 0x0  nop
    ctx->pc = 0x6801bcu;
    // NOP
}

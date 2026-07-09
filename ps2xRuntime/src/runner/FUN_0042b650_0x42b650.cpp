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

// Function: FUN_0042b650
// Address: 0x42b650 - 0x42b6b8
void FUN_0042b650_0x42b650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042b650_0x42b650");
#endif

    switch (ctx->pc) {
        case 0x42b664u: goto label_42b664;
        case 0x42b66cu: goto label_42b66c;
        case 0x42b674u: goto label_42b674;
        case 0x42b67cu: goto label_42b67c;
        case 0x42b694u: goto label_42b694;
        case 0x42b69cu: goto label_42b69c;
        case 0x42b6acu: goto label_42b6ac;
        default: break;
    }

    ctx->pc = 0x42b650u;

    // 0x42b650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42b650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42b654: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42b654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b65c: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42B65Cu;
    SET_GPR_U32(ctx, 31, 0x42B664u);
    ctx->pc = 0x42B660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B65Cu;
    // 0x42b660: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42B65Cu, 0x42B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B664u;
label_42b664:
    // 0x42b664: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x42B664u;
    SET_GPR_U32(ctx, 31, 0x42B66Cu);
    ctx->pc = 0x42B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B664u;
    // 0x42b668: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x42B664u, 0x42B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B66Cu;
label_42b66c:
    // 0x42b66c: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x42B66Cu;
    SET_GPR_U32(ctx, 31, 0x42B674u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x42B66Cu, 0x42B674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B674u;
label_42b674:
    // 0x42b674: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42B674u;
    SET_GPR_U32(ctx, 31, 0x42B67Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42B674u, 0x42B67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B67Cu;
label_42b67c:
    // 0x42b67c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x42b67cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b680: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x42b680u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b684: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42b684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b688: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42b688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42b68c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42B68Cu;
    SET_GPR_U32(ctx, 31, 0x42B694u);
    ctx->pc = 0x42B690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B68Cu;
    // 0x42b690: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42B68Cu, 0x42B694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B694u;
label_42b694:
    // 0x42b694: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x42B694u;
    SET_GPR_U32(ctx, 31, 0x42B69Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x42B694u, 0x42B69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B69Cu;
label_42b69c:
    // 0x42b69c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42b69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b6a0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x42b6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42b6a4: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x42B6A4u;
    SET_GPR_U32(ctx, 31, 0x42B6ACu);
    ctx->pc = 0x42B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B6A4u;
    // 0x42b6a8: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x42B6A4u, 0x42B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B6ACu;
label_42b6ac:
    // 0x42b6ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x42B6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B6B0u;
        // 0x42b6b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B6B8u;
}

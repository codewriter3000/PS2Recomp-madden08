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

// Function: sub_006873C8
// Address: 0x6873c8 - 0x687430
void sub_006873C8_0x6873c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006873C8_0x6873c8");
#endif

    switch (ctx->pc) {
        case 0x6873ecu: goto label_6873ec;
        case 0x6873fcu: goto label_6873fc;
        case 0x687408u: goto label_687408;
        case 0x687418u: goto label_687418;
        default: break;
    }

    ctx->pc = 0x6873c8u;

    // 0x6873c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6873c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6873cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6873ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6873d0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6873d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6873d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6873d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6873d8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6873d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6873dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6873dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6873e0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6873e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6873e4: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x6873E4u;
    SET_GPR_U32(ctx, 31, 0x6873ECu);
    ctx->pc = 0x6873E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6873E4u;
    // 0x6873e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x6873E4u, 0x6873ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6873ECu;
label_6873ec:
    // 0x6873ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6873ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6873f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6873f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6873f4: 0xc1a1d6e  jal         func_6875B8
    ctx->pc = 0x6873F4u;
    SET_GPR_U32(ctx, 31, 0x6873FCu);
    ctx->pc = 0x6873F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6873F4u;
    // 0x6873f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6875B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6875B8u, 0x6873F4u, 0x6873FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6873FCu;
label_6873fc:
    // 0x6873fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6873fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687400: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x687400u;
    SET_GPR_U32(ctx, 31, 0x687408u);
    ctx->pc = 0x687404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687400u;
    // 0x687404: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x687400u, 0x687408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687408u;
label_687408:
    // 0x687408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x687408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68740c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x68740cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687410: 0xc1a1d6e  jal         func_6875B8
    ctx->pc = 0x687410u;
    SET_GPR_U32(ctx, 31, 0x687418u);
    ctx->pc = 0x687414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687410u;
    // 0x687414: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6875B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6875B8u, 0x687410u, 0x687418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687418u;
label_687418:
    // 0x687418: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x687418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68741c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x68741cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x687420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x687420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x687424: 0x3e00008  jr          $ra
    ctx->pc = 0x687424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x687428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687424u;
        // 0x687428: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68742Cu;
    // 0x68742c: 0x0  nop
    ctx->pc = 0x68742cu;
    // NOP
}

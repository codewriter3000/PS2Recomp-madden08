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

// Function: sub_003BA630
// Address: 0x3ba630 - 0x3ba680
void sub_003BA630_0x3ba630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BA630_0x3ba630");
#endif

    switch (ctx->pc) {
        case 0x3ba654u: goto label_3ba654;
        case 0x3ba664u: goto label_3ba664;
        default: break;
    }

    ctx->pc = 0x3ba630u;

    // 0x3ba630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ba630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ba634: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3ba634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3ba638: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ba638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ba63c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ba63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ba640: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba644: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba648: 0x26070018  addiu       $a3, $s0, 0x18
    ctx->pc = 0x3ba648u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x3ba64c: 0xc0ec108  jal         func_3B0420
    ctx->pc = 0x3BA64Cu;
    SET_GPR_U32(ctx, 31, 0x3BA654u);
    ctx->pc = 0x3BA650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA64Cu;
    // 0x3ba650: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0420u, 0x3BA64Cu, 0x3BA654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA654u;
label_3ba654:
    // 0x3ba654: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ba654u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba658: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x3ba658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x3ba65c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA65Cu;
    SET_GPR_U32(ctx, 31, 0x3BA664u);
    ctx->pc = 0x3BA660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA65Cu;
    // 0x3ba660: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA65Cu, 0x3BA664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA664u;
label_3ba664:
    // 0x3ba664: 0xae110030  sw          $s1, 0x30($s0)
    ctx->pc = 0x3ba664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 17));
    // 0x3ba668: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ba668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ba66c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ba66cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba674: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA674u;
        // 0x3ba678: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA67Cu;
    // 0x3ba67c: 0x0  nop
    ctx->pc = 0x3ba67cu;
    // NOP
}

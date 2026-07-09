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

// Function: sub_00412168
// Address: 0x412168 - 0x4121a8
void sub_00412168_0x412168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00412168_0x412168");
#endif

    switch (ctx->pc) {
        case 0x412180u: goto label_412180;
        case 0x412194u: goto label_412194;
        default: break;
    }

    ctx->pc = 0x412168u;

    // 0x412168: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x412168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41216c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41216cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x412170: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x412170u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x412174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x412174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x412178: 0xc104108  jal         func_410420
    ctx->pc = 0x412178u;
    SET_GPR_U32(ctx, 31, 0x412180u);
    ctx->pc = 0x41217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412178u;
    // 0x41217c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x412178u, 0x412180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412180u;
label_412180:
    // 0x412180: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x412180u;
    {
        const bool branch_taken_0x412180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x412184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412180u;
        // 0x412184: 0x2e040001  sltiu       $a0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x412180) {
            ctx->pc = 0x41218Cu;
            goto label_41218c;
        }
    }
    ctx->pc = 0x412188u;
    // 0x412188: 0x10202b  sltu        $a0, $zero, $s0
    ctx->pc = 0x412188u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_41218c:
    // 0x41218c: 0xc10484c  jal         func_412130
    ctx->pc = 0x41218Cu;
    SET_GPR_U32(ctx, 31, 0x412194u);
    ctx->pc = 0x412130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412130u, 0x41218Cu, 0x412194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412194u;
label_412194:
    // 0x412194: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x412194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x412198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41219c: 0x3e00008  jr          $ra
    ctx->pc = 0x41219Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4121A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41219Cu;
        // 0x4121a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41219Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4121A4u;
    // 0x4121a4: 0x0  nop
    ctx->pc = 0x4121a4u;
    // NOP
}

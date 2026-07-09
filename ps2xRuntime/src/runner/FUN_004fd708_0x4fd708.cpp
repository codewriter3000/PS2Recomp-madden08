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

// Function: FUN_004fd708
// Address: 0x4fd708 - 0x4fd740
void FUN_004fd708_0x4fd708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fd708_0x4fd708");
#endif

    switch (ctx->pc) {
        case 0x4fd71cu: goto label_4fd71c;
        default: break;
    }

    ctx->pc = 0x4fd708u;

    // 0x4fd708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4fd708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4fd70c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4fd70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4fd710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fd710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fd714: 0xc167b2a  jal         func_59ECA8
    ctx->pc = 0x4FD714u;
    SET_GPR_U32(ctx, 31, 0x4FD71Cu);
    ctx->pc = 0x4FD718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD714u;
    // 0x4fd718: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59ECA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59ECA8u, 0x4FD714u, 0x4FD71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD71Cu;
label_4fd71c:
    // 0x4fd71c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x4fd71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4fd720: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FD720u;
    {
        const bool branch_taken_0x4fd720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD720u;
        // 0x4fd724: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd720) {
            ctx->pc = 0x4FD730u;
            goto label_4fd730;
        }
    }
    ctx->pc = 0x4FD728u;
    // 0x4fd728: 0xa0620032  sb          $v0, 0x32($v1)
    ctx->pc = 0x4fd728u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 50), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fd72c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x4fd72cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_4fd730:
    // 0x4fd730: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4fd730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fd734: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fd734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fd738: 0x3e00008  jr          $ra
    ctx->pc = 0x4FD738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FD73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD738u;
        // 0x4fd73c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FD738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FD740u;
}

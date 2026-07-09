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

// Function: sub_0070E150
// Address: 0x70e150 - 0x70e198
void sub_0070E150_0x70e150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070E150_0x70e150");
#endif

    switch (ctx->pc) {
        case 0x70e16cu: goto label_70e16c;
        default: break;
    }

    ctx->pc = 0x70e150u;

    // 0x70e150: 0x8f82cb44  lw          $v0, -0x34BC($gp)
    ctx->pc = 0x70e150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953796)));
    // 0x70e154: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70e154u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70e158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70e158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70e15c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70e15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e160: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x70e160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x70e164: 0xc1c46b4  jal         func_711AD0
    ctx->pc = 0x70E164u;
    SET_GPR_U32(ctx, 31, 0x70E16Cu);
    ctx->pc = 0x70E168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E164u;
    // 0x70e168: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711AD0u, 0x70E164u, 0x70E16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E16Cu;
label_70e16c:
    // 0x70e16c: 0x8f83cb44  lw          $v1, -0x34BC($gp)
    ctx->pc = 0x70e16cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953796)));
    // 0x70e170: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x70e170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x70e174: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x70e174u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x70e178: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70E178u;
    {
        const bool branch_taken_0x70e178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E178u;
        // 0x70e17c: 0xaf83cb44  sw          $v1, -0x34BC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953796), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e178) {
            ctx->pc = 0x70E188u;
            goto label_70e188;
        }
    }
    ctx->pc = 0x70E180u;
    // 0x70e180: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70e180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70e184: 0xaf82cb44  sw          $v0, -0x34BC($gp)
    ctx->pc = 0x70e184u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953796), GPR_U32(ctx, 2));
label_70e188:
    // 0x70e188: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70e188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70e18c: 0x3e00008  jr          $ra
    ctx->pc = 0x70E18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E18Cu;
        // 0x70e190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E194u;
    // 0x70e194: 0x0  nop
    ctx->pc = 0x70e194u;
    // NOP
}

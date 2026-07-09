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

// Function: sub_0068F628
// Address: 0x68f628 - 0x68f670
void sub_0068F628_0x68f628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068F628_0x68f628");
#endif

    switch (ctx->pc) {
        case 0x68f65cu: goto label_68f65c;
        default: break;
    }

    ctx->pc = 0x68f628u;

    // 0x68f628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68f628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68f62c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x68f62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x68f630: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x68f630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x68f634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68f634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68f638: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68f638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68f63c: 0xaf83af10  sw          $v1, -0x50F0($gp)
    ctx->pc = 0x68f63cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946576), GPR_U32(ctx, 3));
    // 0x68f640: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x68f640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x68f644: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x68f644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x68f648: 0xaf82af0c  sw          $v0, -0x50F4($gp)
    ctx->pc = 0x68f648u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946572), GPR_U32(ctx, 2));
    // 0x68f64c: 0xaf80af14  sw          $zero, -0x50EC($gp)
    ctx->pc = 0x68f64cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946580), GPR_U32(ctx, 0));
    // 0x68f650: 0xa380af18  sb          $zero, -0x50E8($gp)
    ctx->pc = 0x68f650u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946584), (uint8_t)GPR_U32(ctx, 0));
    // 0x68f654: 0xc1d0816  jal         func_742058
    ctx->pc = 0x68F654u;
    SET_GPR_U32(ctx, 31, 0x68F65Cu);
    ctx->pc = 0x68F658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F654u;
    // 0x68f658: 0xa380af19  sb          $zero, -0x50E7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946585), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x68F654u, 0x68F65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F65Cu;
label_68f65c:
    // 0x68f65c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68f65cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68f660: 0xa382af1a  sb          $v0, -0x50E6($gp)
    ctx->pc = 0x68f660u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946586), (uint8_t)GPR_U32(ctx, 2));
    // 0x68f664: 0x3e00008  jr          $ra
    ctx->pc = 0x68F664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F664u;
        // 0x68f668: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F66Cu;
    // 0x68f66c: 0x0  nop
    ctx->pc = 0x68f66cu;
    // NOP
}

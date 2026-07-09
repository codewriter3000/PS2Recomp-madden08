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

// Function: FUN_0043f800
// Address: 0x43f800 - 0x43f850
void FUN_0043f800_0x43f800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043f800_0x43f800");
#endif

    switch (ctx->pc) {
        case 0x43f81cu: goto label_43f81c;
        case 0x43f824u: goto label_43f824;
        case 0x43f82cu: goto label_43f82c;
        default: break;
    }

    ctx->pc = 0x43f800u;

    // 0x43f800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43f800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43f804: 0x93830e48  lbu         $v1, 0xE48($gp)
    ctx->pc = 0x43f804u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 3656)));
    // 0x43f808: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43f808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43f80c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43F80Cu;
    {
        const bool branch_taken_0x43f80c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x43F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F80Cu;
        // 0x43f810: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f80c) {
            ctx->pc = 0x43F81Cu;
            goto label_43f81c;
        }
    }
    ctx->pc = 0x43F814u;
    // 0x43f814: 0xc1050d0  jal         func_414340
    ctx->pc = 0x43F814u;
    SET_GPR_U32(ctx, 31, 0x43F81Cu);
    ctx->pc = 0x414340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414340u, 0x43F814u, 0x43F81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F81Cu;
label_43f81c:
    // 0x43f81c: 0xc10fd76  jal         func_43F5D8
    ctx->pc = 0x43F81Cu;
    SET_GPR_U32(ctx, 31, 0x43F824u);
    ctx->pc = 0x43F5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F5D8u, 0x43F81Cu, 0x43F824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F824u;
label_43f824:
    // 0x43f824: 0xc10fdbc  jal         func_43F6F0
    ctx->pc = 0x43F824u;
    SET_GPR_U32(ctx, 31, 0x43F82Cu);
    ctx->pc = 0x43F6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43F6F0u, 0x43F824u, 0x43F82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F82Cu;
label_43f82c:
    // 0x43f82c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x43f82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x43f830: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x43f830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x43f834: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x43f834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x43f838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43f838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43f83c: 0xaf820e54  sw          $v0, 0xE54($gp)
    ctx->pc = 0x43f83cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3668), GPR_U32(ctx, 2));
    // 0x43f840: 0xa7830e58  sh          $v1, 0xE58($gp)
    ctx->pc = 0x43f840u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 3672), (uint16_t)GPR_U32(ctx, 3));
    // 0x43f844: 0xaf840e5c  sw          $a0, 0xE5C($gp)
    ctx->pc = 0x43f844u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3676), GPR_U32(ctx, 4));
    // 0x43f848: 0x3e00008  jr          $ra
    ctx->pc = 0x43F848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F848u;
        // 0x43f84c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43F848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43F850u;
}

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

// Function: sub_00241410
// Address: 0x241410 - 0x241458
void sub_00241410_0x241410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241410_0x241410");
#endif

    switch (ctx->pc) {
        case 0x241438u: goto label_241438;
        case 0x241448u: goto label_241448;
        default: break;
    }

    ctx->pc = 0x241410u;

    // 0x241410: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x241410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x241414: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241414u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x241418: 0x8c434a70  lw          $v1, 0x4A70($v0)
    ctx->pc = 0x241418u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x884A70u));
    // 0x24141c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x24141Cu;
    {
        const bool branch_taken_0x24141c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x241420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24141Cu;
        // 0x241420: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24141c) {
            ctx->pc = 0x241448u;
            goto label_241448;
        }
    }
    ctx->pc = 0x241424u;
    // 0x241424: 0x9382e0bc  lbu         $v0, -0x1F44($gp)
    ctx->pc = 0x241424u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959292)));
    // 0x241428: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x241428u;
    {
        const bool branch_taken_0x241428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x241428) {
            ctx->pc = 0x241440u;
            goto label_241440;
        }
    }
    ctx->pc = 0x241430u;
    // 0x241430: 0xc09047a  jal         func_2411E8
    ctx->pc = 0x241430u;
    SET_GPR_U32(ctx, 31, 0x241438u);
    ctx->pc = 0x2411E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2411E8u, 0x241430u, 0x241438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241438u;
label_241438:
    // 0x241438: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x241438u;
    {
        const bool branch_taken_0x241438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241438u;
        // 0x24143c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241438) {
            ctx->pc = 0x24144Cu;
            goto label_24144c;
        }
    }
    ctx->pc = 0x241440u;
label_241440:
    // 0x241440: 0xc09042a  jal         func_2410A8
    ctx->pc = 0x241440u;
    SET_GPR_U32(ctx, 31, 0x241448u);
    ctx->pc = 0x2410A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2410A8u, 0x241440u, 0x241448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241448u;
label_241448:
    // 0x241448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24144c:
    // 0x24144c: 0x3e00008  jr          $ra
    ctx->pc = 0x24144Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24144Cu;
        // 0x241450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24144Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241454u;
    // 0x241454: 0x0  nop
    ctx->pc = 0x241454u;
    // NOP
}

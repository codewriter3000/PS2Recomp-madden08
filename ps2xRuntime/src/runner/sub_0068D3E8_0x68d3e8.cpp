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

// Function: sub_0068D3E8
// Address: 0x68d3e8 - 0x68d430
void sub_0068D3E8_0x68d3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068D3E8_0x68d3e8");
#endif

    switch (ctx->pc) {
        case 0x68d410u: goto label_68d410;
        default: break;
    }

    ctx->pc = 0x68d3e8u;

    // 0x68d3e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68d3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68d3ec: 0x9382aebf  lbu         $v0, -0x5141($gp)
    ctx->pc = 0x68d3ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946495)));
    // 0x68d3f0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x68D3F0u;
    {
        const bool branch_taken_0x68d3f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D3F0u;
        // 0x68d3f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d3f0) {
            ctx->pc = 0x68D420u;
            goto label_68d420;
        }
    }
    ctx->pc = 0x68D3F8u;
    // 0x68d3f8: 0x3c060069  lui         $a2, 0x69
    ctx->pc = 0x68d3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)105 << 16));
    // 0x68d3fc: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x68d3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x68d400: 0x24c6d078  addiu       $a2, $a2, -0x2F88
    ctx->pc = 0x68d400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955128));
    // 0x68d404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68d404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d408: 0xc1fe66e  jal         func_7F99B8
    ctx->pc = 0x68D408u;
    SET_GPR_U32(ctx, 31, 0x68D410u);
    ctx->pc = 0x68D40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D408u;
    // 0x68d40c: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F99B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F99B8u, 0x68D408u, 0x68D410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D410u;
label_68d410:
    // 0x68d410: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68D410u;
    {
        const bool branch_taken_0x68d410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68D414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D410u;
        // 0x68d414: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d410) {
            ctx->pc = 0x68D424u;
            goto label_68d424;
        }
    }
    ctx->pc = 0x68D418u;
    // 0x68d418: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68d418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68d41c: 0xa382aebf  sb          $v0, -0x5141($gp)
    ctx->pc = 0x68d41cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946495), (uint8_t)GPR_U32(ctx, 2));
label_68d420:
    // 0x68d420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68d420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_68d424:
    // 0x68d424: 0x3e00008  jr          $ra
    ctx->pc = 0x68D424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D424u;
        // 0x68d428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D42Cu;
    // 0x68d42c: 0x0  nop
    ctx->pc = 0x68d42cu;
    // NOP
}

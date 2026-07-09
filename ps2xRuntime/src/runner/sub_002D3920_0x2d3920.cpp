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

// Function: sub_002D3920
// Address: 0x2d3920 - 0x2d3950
void sub_002D3920_0x2d3920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3920_0x2d3920");
#endif

    switch (ctx->pc) {
        case 0x2d3940u: goto label_2d3940;
        default: break;
    }

    ctx->pc = 0x2d3920u;

    // 0x2d3920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d3920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d3924: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d3924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2d3928: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2d3928u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2d392c: 0x8f84086c  lw          $a0, 0x86C($gp)
    ctx->pc = 0x2d392cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
    // 0x2d3930: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d3930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d3934: 0x24a57768  addiu       $a1, $a1, 0x7768
    ctx->pc = 0x2d3934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30568));
    // 0x2d3938: 0xc0cad6e  jal         func_32B5B8
    ctx->pc = 0x2D3938u;
    SET_GPR_U32(ctx, 31, 0x2D3940u);
    ctx->pc = 0x2D393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3938u;
    // 0x2d393c: 0x24c6e000  addiu       $a2, $a2, -0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B5B8u, 0x2D3938u, 0x2D3940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3940u;
label_2d3940:
    // 0x2d3940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3944: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3944u;
        // 0x2d3948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D394Cu;
    // 0x2d394c: 0x0  nop
    ctx->pc = 0x2d394cu;
    // NOP
}

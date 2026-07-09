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

// Function: sub_002D84A8
// Address: 0x2d84a8 - 0x2d8528
void sub_002D84A8_0x2d84a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D84A8_0x2d84a8");
#endif

    switch (ctx->pc) {
        case 0x2d84c0u: goto label_2d84c0;
        case 0x2d84d8u: goto label_2d84d8;
        default: break;
    }

    ctx->pc = 0x2d84a8u;

    // 0x2d84a8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d84a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2d84ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d84acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d84b0: 0x8c443128  lw          $a0, 0x3128($v0)
    ctx->pc = 0x2d84b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x973128u));
    // 0x2d84b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d84b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d84b8: 0xc0bc1ce  jal         func_2F0738
    ctx->pc = 0x2D84B8u;
    SET_GPR_U32(ctx, 31, 0x2D84C0u);
    ctx->pc = 0x2F0738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0738u, 0x2D84B8u, 0x2D84C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D84C0u;
label_2d84c0:
    // 0x2d84c0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d84c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2d84c4: 0x8c4443f4  lw          $a0, 0x43F4($v0)
    ctx->pc = 0x2d84c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9743F4u));
    // 0x2d84c8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D84C8u;
    {
        const bool branch_taken_0x2d84c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D84CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D84C8u;
        // 0x2d84cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d84c8) {
            ctx->pc = 0x2D84DCu;
            goto label_2d84dc;
        }
    }
    ctx->pc = 0x2D84D0u;
    // 0x2d84d0: 0xc0c486e  jal         func_3121B8
    ctx->pc = 0x2D84D0u;
    SET_GPR_U32(ctx, 31, 0x2D84D8u);
    ctx->pc = 0x2D84D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D84D0u;
    // 0x2d84d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3121B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3121B8u, 0x2D84D0u, 0x2D84D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D84D8u;
label_2d84d8:
    // 0x2d84d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d84d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d84dc:
    // 0x2d84dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D84DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D84E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D84DCu;
        // 0x2d84e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D84DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D84E4u;
    // 0x2d84e4: 0x0  nop
    ctx->pc = 0x2d84e4u;
    // NOP
    // 0x2d84e8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2d84e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2d84ec: 0x0  nop
    ctx->pc = 0x2d84ecu;
    // NOP
    // 0x2d84f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2d84f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2d84f4: 0x0  nop
    ctx->pc = 0x2d84f4u;
    // NOP
    // 0x2d84f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2d84f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2d84fc: 0x0  nop
    ctx->pc = 0x2d84fcu;
    // NOP
    // 0x2d8500: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2d8500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2d8504: 0x0  nop
    ctx->pc = 0x2d8504u;
    // NOP
    // 0x2d8508: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2d8508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2d850c: 0x0  nop
    ctx->pc = 0x2d850cu;
    // NOP
    // 0x2d8510: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2d8510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2d8514: 0x0  nop
    ctx->pc = 0x2d8514u;
    // NOP
    // 0x2d8518: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2d8518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2d851c: 0x0  nop
    ctx->pc = 0x2d851cu;
    // NOP
    // 0x2d8520: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2d8520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2d8524: 0x0  nop
    ctx->pc = 0x2d8524u;
    // NOP
}

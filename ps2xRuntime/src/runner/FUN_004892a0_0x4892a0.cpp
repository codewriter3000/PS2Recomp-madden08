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

// Function: FUN_004892a0
// Address: 0x4892a0 - 0x4892ec
void FUN_004892a0_0x4892a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004892a0_0x4892a0");
#endif

    switch (ctx->pc) {
        case 0x4892ccu: goto label_4892cc;
        default: break;
    }

    ctx->pc = 0x4892a0u;

    // 0x4892a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4892a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4892a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4892a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4892a8: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x4892a8u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x4892ac: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4892ACu;
    {
        const bool branch_taken_0x4892ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4892B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4892ACu;
        // 0x4892b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4892ac) {
            ctx->pc = 0x4892D8u;
            goto label_4892d8;
        }
    }
    ctx->pc = 0x4892B4u;
    // 0x4892b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4892b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4892b8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x4892b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x4892bc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4892BCu;
    {
        const bool branch_taken_0x4892bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4892bc) {
            ctx->pc = 0x4892C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4892BCu;
            // 0x4892c0: 0xa38087e6  sb          $zero, -0x781A($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294936550), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4892DCu;
            goto label_4892dc;
        }
    }
    ctx->pc = 0x4892C4u;
    // 0x4892c4: 0xc14f0b4  jal         func_53C2D0
    ctx->pc = 0x4892C4u;
    SET_GPR_U32(ctx, 31, 0x4892CCu);
    ctx->pc = 0x53C2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C2D0u, 0x4892C4u, 0x4892CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4892CCu;
label_4892cc:
    // 0x4892cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4892ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4892d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4892D0u;
    {
        const bool branch_taken_0x4892d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4892D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4892D0u;
        // 0x4892d4: 0xa38287e6  sb          $v0, -0x781A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294936550), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4892d0) {
            ctx->pc = 0x4892DCu;
            goto label_4892dc;
        }
    }
    ctx->pc = 0x4892D8u;
label_4892d8:
    // 0x4892d8: 0xa38087e6  sb          $zero, -0x781A($gp)
    ctx->pc = 0x4892d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936550), (uint8_t)GPR_U32(ctx, 0));
label_4892dc:
    // 0x4892dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4892dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4892e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4892e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4892e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4892E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4892E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4892E4u;
        // 0x4892e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4892E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4892ECu;
}

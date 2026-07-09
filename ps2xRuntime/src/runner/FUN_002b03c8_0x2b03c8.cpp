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

// Function: FUN_002b03c8
// Address: 0x2b03c8 - 0x2b0428
void FUN_002b03c8_0x2b03c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b03c8_0x2b03c8");
#endif

    switch (ctx->pc) {
        case 0x2b040cu: goto label_2b040c;
        default: break;
    }

    ctx->pc = 0x2b03c8u;

    // 0x2b03c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b03c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b03cc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b03ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b03d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b03d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b03d4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2b03d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b03d8: 0x24421268  addiu       $v0, $v0, 0x1268
    ctx->pc = 0x2b03d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4712));
    // 0x2b03dc: 0x8f8301ec  lw          $v1, 0x1EC($gp)
    ctx->pc = 0x2b03dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 492)));
    // 0x2b03e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b03e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b03e4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2b03e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b03e8: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B03E8u;
    {
        const bool branch_taken_0x2b03e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b03e8) {
            ctx->pc = 0x2B03ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B03E8u;
            // 0x2b03ec: 0xaf8401ec  sw          $a0, 0x1EC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 492), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0404u;
            goto label_2b0404;
        }
    }
    ctx->pc = 0x2B03F0u;
    // 0x2b03f0: 0x8f8201f0  lw          $v0, 0x1F0($gp)
    ctx->pc = 0x2b03f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 496)));
    // 0x2b03f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b03f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b03f8: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B03F8u;
    {
        const bool branch_taken_0x2b03f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b03f8) {
            ctx->pc = 0x2B03FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B03F8u;
            // 0x2b03fc: 0xaf8301f0  sw          $v1, 0x1F0($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 496), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0404u;
            goto label_2b0404;
        }
    }
    ctx->pc = 0x2B0400u;
    // 0x2b0400: 0xaf8001f0  sw          $zero, 0x1F0($gp)
    ctx->pc = 0x2b0400u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 496), GPR_U32(ctx, 0));
label_2b0404:
    // 0x2b0404: 0xc0abf38  jal         func_2AFCE0
    ctx->pc = 0x2B0404u;
    SET_GPR_U32(ctx, 31, 0x2B040Cu);
    ctx->pc = 0x2AFCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFCE0u, 0x2B0404u, 0x2B040Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B040Cu;
label_2b040c:
    // 0x2b040c: 0x8f8401f0  lw          $a0, 0x1F0($gp)
    ctx->pc = 0x2b040cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 496)));
    // 0x2b0410: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b0410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b0414: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b0414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b0418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b0418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b041c: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x2b041cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x2b0420: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0420u;
        // 0x2b0424: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0428u;
}

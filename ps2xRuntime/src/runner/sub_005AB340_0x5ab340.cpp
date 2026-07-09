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

// Function: sub_005AB340
// Address: 0x5ab340 - 0x5ab368
void sub_005AB340_0x5ab340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AB340_0x5ab340");
#endif

    ctx->pc = 0x5ab340u;

    // 0x5ab340: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5ab340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ab344: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5ab344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5ab348: 0x2463d288  addiu       $v1, $v1, -0x2D78
    ctx->pc = 0x5ab348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955656));
    // 0x5ab34c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x5ab34cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5ab350: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5ab350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5ab354: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x5ab354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x5ab358: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x5ab358u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x5ab35c: 0x3e00008  jr          $ra
    ctx->pc = 0x5AB35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AB360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB35Cu;
        // 0x5ab360: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AB35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AB364u;
    // 0x5ab364: 0x0  nop
    ctx->pc = 0x5ab364u;
    // NOP
}

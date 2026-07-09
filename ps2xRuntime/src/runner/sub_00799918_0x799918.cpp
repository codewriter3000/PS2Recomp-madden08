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

// Function: sub_00799918
// Address: 0x799918 - 0x799948
void sub_00799918_0x799918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00799918_0x799918");
#endif

    ctx->pc = 0x799918u;

    // 0x799918: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x799918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x79991c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x79991cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x799920: 0x2442c040  addiu       $v0, $v0, -0x3FC0
    ctx->pc = 0x799920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950976));
    // 0x799924: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x799924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x799928: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x799928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x79992c: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x79992cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x799930: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x799930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x799934: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x799934u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x799938: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x799938u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
    // 0x79993c: 0x3e00008  jr          $ra
    ctx->pc = 0x79993Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x799940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79993Cu;
        // 0x799940: 0xa4a3709e  sh          $v1, 0x709E($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 28830), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79993Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799944u;
    // 0x799944: 0x0  nop
    ctx->pc = 0x799944u;
    // NOP
}

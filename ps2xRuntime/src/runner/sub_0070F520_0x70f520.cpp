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

// Function: sub_0070F520
// Address: 0x70f520 - 0x70f540
void sub_0070F520_0x70f520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070F520_0x70f520");
#endif

    ctx->pc = 0x70f520u;

    // 0x70f520: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x70f520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x70f524: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x70f524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x70f528: 0x24428688  addiu       $v0, $v0, -0x7978
    ctx->pc = 0x70f528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936200));
    // 0x70f52c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x70f52cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x70f530: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x70f530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x70f534: 0x3e00008  jr          $ra
    ctx->pc = 0x70F534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F534u;
        // 0x70f538: 0x9082000d  lbu         $v0, 0xD($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F53Cu;
    // 0x70f53c: 0x0  nop
    ctx->pc = 0x70f53cu;
    // NOP
}

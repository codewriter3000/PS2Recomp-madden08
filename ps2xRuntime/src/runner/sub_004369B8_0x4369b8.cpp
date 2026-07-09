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

// Function: sub_004369B8
// Address: 0x4369b8 - 0x436a10
void sub_004369B8_0x4369b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004369B8_0x4369b8");
#endif

    ctx->pc = 0x4369b8u;

    // 0x4369b8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4369b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4369bc: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x4369BCu;
    {
        const bool branch_taken_0x4369bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4369C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4369BCu;
        // 0x4369c0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4369bc) {
            ctx->pc = 0x4369ECu;
            goto label_4369ec;
        }
    }
    ctx->pc = 0x4369C4u;
    // 0x4369c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4369c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4369c8: 0x24428ba8  addiu       $v0, $v0, -0x7458
    ctx->pc = 0x4369c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937512));
    // 0x4369cc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4369ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4369d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4369d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4369d4: 0x3484feff  ori         $a0, $a0, 0xFEFF
    ctx->pc = 0x4369d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65279);
    // 0x4369d8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x4369d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4369dc: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x4369dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x4369e0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4369e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4369e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4369E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4369E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4369E4u;
        // 0x4369e8: 0xaca20018  sw          $v0, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4369E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4369ECu;
label_4369ec:
    // 0x4369ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4369ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4369f0: 0x24428ba8  addiu       $v0, $v0, -0x7458
    ctx->pc = 0x4369f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937512));
    // 0x4369f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4369f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4369f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4369f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4369fc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x4369fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x436a00: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x436a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x436a04: 0x3e00008  jr          $ra
    ctx->pc = 0x436A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436A04u;
        // 0x436a08: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436A0Cu;
    // 0x436a0c: 0x0  nop
    ctx->pc = 0x436a0cu;
    // NOP
}

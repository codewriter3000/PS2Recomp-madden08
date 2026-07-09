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

// Function: sub_004363F0
// Address: 0x4363f0 - 0x436448
void sub_004363F0_0x4363f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004363F0_0x4363f0");
#endif

    ctx->pc = 0x4363f0u;

    // 0x4363f0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4363f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4363f4: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x4363F4u;
    {
        const bool branch_taken_0x4363f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4363F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4363F4u;
        // 0x4363f8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4363f4) {
            ctx->pc = 0x436424u;
            goto label_436424;
        }
    }
    ctx->pc = 0x4363FCu;
    // 0x4363fc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4363fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x436400: 0x24428950  addiu       $v0, $v0, -0x76B0
    ctx->pc = 0x436400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936912));
    // 0x436404: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x436404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x436408: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x436408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43640c: 0x3484feff  ori         $a0, $a0, 0xFEFF
    ctx->pc = 0x43640cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65279);
    // 0x436410: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x436410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x436414: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x436414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x436418: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x436418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x43641c: 0x3e00008  jr          $ra
    ctx->pc = 0x43641Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43641Cu;
        // 0x436420: 0xaca20018  sw          $v0, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43641Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436424u;
label_436424:
    // 0x436424: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x436424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x436428: 0x24428950  addiu       $v0, $v0, -0x76B0
    ctx->pc = 0x436428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936912));
    // 0x43642c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43642cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x436430: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x436430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x436434: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x436434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x436438: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x436438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x43643c: 0x3e00008  jr          $ra
    ctx->pc = 0x43643Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43643Cu;
        // 0x436440: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43643Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436444u;
    // 0x436444: 0x0  nop
    ctx->pc = 0x436444u;
    // NOP
}

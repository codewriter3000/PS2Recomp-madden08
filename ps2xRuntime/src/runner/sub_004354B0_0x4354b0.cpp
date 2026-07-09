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

// Function: sub_004354B0
// Address: 0x4354b0 - 0x435508
void sub_004354B0_0x4354b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004354B0_0x4354b0");
#endif

    ctx->pc = 0x4354b0u;

    // 0x4354b0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4354b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4354b4: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x4354B4u;
    {
        const bool branch_taken_0x4354b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4354B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4354B4u;
        // 0x4354b8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4354b4) {
            ctx->pc = 0x4354E4u;
            goto label_4354e4;
        }
    }
    ctx->pc = 0x4354BCu;
    // 0x4354bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4354bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4354c0: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x4354c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x4354c4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4354c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4354c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4354c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4354cc: 0x3484feff  ori         $a0, $a0, 0xFEFF
    ctx->pc = 0x4354ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65279);
    // 0x4354d0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x4354d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4354d4: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x4354d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x4354d8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4354d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4354dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4354DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4354E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4354DCu;
        // 0x4354e0: 0xaca20018  sw          $v0, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4354DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4354E4u;
label_4354e4:
    // 0x4354e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4354e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4354e8: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x4354e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x4354ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4354ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4354f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4354f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4354f4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x4354f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x4354f8: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x4354f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x4354fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4354FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4354FCu;
        // 0x435500: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4354FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435504u;
    // 0x435504: 0x0  nop
    ctx->pc = 0x435504u;
    // NOP
}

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

// Function: sub_00434FD8
// Address: 0x434fd8 - 0x435030
void sub_00434FD8_0x434fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00434FD8_0x434fd8");
#endif

    ctx->pc = 0x434fd8u;

    // 0x434fd8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x434fd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x434fdc: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x434FDCu;
    {
        const bool branch_taken_0x434fdc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x434FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434FDCu;
        // 0x434fe0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x434fdc) {
            ctx->pc = 0x43500Cu;
            goto label_43500c;
        }
    }
    ctx->pc = 0x434FE4u;
    // 0x434fe4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x434fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x434fe8: 0x24423e30  addiu       $v0, $v0, 0x3E30
    ctx->pc = 0x434fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15920));
    // 0x434fec: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x434fecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x434ff0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x434ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x434ff4: 0x3484feff  ori         $a0, $a0, 0xFEFF
    ctx->pc = 0x434ff4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65279);
    // 0x434ff8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x434ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x434ffc: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x434ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x435000: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x435000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x435004: 0x3e00008  jr          $ra
    ctx->pc = 0x435004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435004u;
        // 0x435008: 0xaca20018  sw          $v0, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43500Cu;
label_43500c:
    // 0x43500c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x43500cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x435010: 0x24423e30  addiu       $v0, $v0, 0x3E30
    ctx->pc = 0x435010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15920));
    // 0x435014: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x435014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x435018: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x435018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43501c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x43501cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x435020: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x435020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x435024: 0x3e00008  jr          $ra
    ctx->pc = 0x435024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435024u;
        // 0x435028: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43502Cu;
    // 0x43502c: 0x0  nop
    ctx->pc = 0x43502cu;
    // NOP
}

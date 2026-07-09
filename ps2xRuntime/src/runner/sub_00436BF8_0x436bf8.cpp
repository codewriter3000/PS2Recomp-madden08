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

// Function: sub_00436BF8
// Address: 0x436bf8 - 0x436c50
void sub_00436BF8_0x436bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00436BF8_0x436bf8");
#endif

    ctx->pc = 0x436bf8u;

    // 0x436bf8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x436bf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x436bfc: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x436BFCu;
    {
        const bool branch_taken_0x436bfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x436C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436BFCu;
        // 0x436c00: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436bfc) {
            ctx->pc = 0x436C2Cu;
            goto label_436c2c;
        }
    }
    ctx->pc = 0x436C04u;
    // 0x436c04: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x436c04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x436c08: 0x24638c20  addiu       $v1, $v1, -0x73E0
    ctx->pc = 0x436c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937632));
    // 0x436c0c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x436c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x436c10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x436c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x436c14: 0x3484feff  ori         $a0, $a0, 0xFEFF
    ctx->pc = 0x436c14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65279);
    // 0x436c18: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x436c18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x436c1c: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x436c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x436c20: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x436c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x436c24: 0x3e00008  jr          $ra
    ctx->pc = 0x436C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436C24u;
        // 0x436c28: 0xaca20018  sw          $v0, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436C2Cu;
label_436c2c:
    // 0x436c2c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x436c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x436c30: 0x24638c20  addiu       $v1, $v1, -0x73E0
    ctx->pc = 0x436c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937632));
    // 0x436c34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x436c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x436c38: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x436c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x436c3c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x436c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x436c40: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x436c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x436c44: 0x3e00008  jr          $ra
    ctx->pc = 0x436C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436C44u;
        // 0x436c48: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436C4Cu;
    // 0x436c4c: 0x0  nop
    ctx->pc = 0x436c4cu;
    // NOP
}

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

// Function: sub_00434B08
// Address: 0x434b08 - 0x434b88
void sub_00434B08_0x434b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00434B08_0x434b08");
#endif

    ctx->pc = 0x434b08u;

    // 0x434b08: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x434b08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x434b0c: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x434B0Cu;
    {
        const bool branch_taken_0x434b0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x434B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434B0Cu;
        // 0x434b10: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x434b0c) {
            ctx->pc = 0x434B50u;
            goto label_434b50;
        }
    }
    ctx->pc = 0x434B14u;
    // 0x434b14: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x434b14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x434b18: 0x24638318  addiu       $v1, $v1, -0x7CE8
    ctx->pc = 0x434b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935320));
    // 0x434b1c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x434b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x434b20: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x434b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x434b24: 0x3484feff  ori         $a0, $a0, 0xFEFF
    ctx->pc = 0x434b24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65279);
    // 0x434b28: 0x8c460050  lw          $a2, 0x50($v0)
    ctx->pc = 0x434b28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x434b2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x434b2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434b30: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x434b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x434b34: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x434b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x434b38: 0xacc20018  sw          $v0, 0x18($a2)
    ctx->pc = 0x434b38u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
    // 0x434b3c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x434b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x434b40: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x434b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x434b44: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x434b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x434b48: 0x3e00008  jr          $ra
    ctx->pc = 0x434B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434B48u;
        // 0x434b4c: 0xaca20018  sw          $v0, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434B50u;
label_434b50:
    // 0x434b50: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x434b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x434b54: 0x24638318  addiu       $v1, $v1, -0x7CE8
    ctx->pc = 0x434b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935320));
    // 0x434b58: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x434b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x434b5c: 0x8c850050  lw          $a1, 0x50($a0)
    ctx->pc = 0x434b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x434b60: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x434b60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434b64: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x434b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x434b68: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x434b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x434b6c: 0xaca20018  sw          $v0, 0x18($a1)
    ctx->pc = 0x434b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
    // 0x434b70: 0x8c640054  lw          $a0, 0x54($v1)
    ctx->pc = 0x434b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x434b74: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x434b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x434b78: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x434b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x434b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x434B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434B7Cu;
        // 0x434b80: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434B84u;
    // 0x434b84: 0x0  nop
    ctx->pc = 0x434b84u;
    // NOP
}

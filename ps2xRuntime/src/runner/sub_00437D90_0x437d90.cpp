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

// Function: sub_00437D90
// Address: 0x437d90 - 0x437df0
void sub_00437D90_0x437d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00437D90_0x437d90");
#endif

    ctx->pc = 0x437d90u;

    // 0x437d90: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x437d90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x437d94: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x437D94u;
    {
        const bool branch_taken_0x437d94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x437D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437D94u;
        // 0x437d98: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437d94) {
            ctx->pc = 0x437DC4u;
            goto label_437dc4;
        }
    }
    ctx->pc = 0x437D9Cu;
    // 0x437d9c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x437d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x437da0: 0x24429fa0  addiu       $v0, $v0, -0x6060
    ctx->pc = 0x437da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942624));
    // 0x437da4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x437da4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x437da8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x437da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x437dac: 0x3484feff  ori         $a0, $a0, 0xFEFF
    ctx->pc = 0x437dacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65279);
    // 0x437db0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x437db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x437db4: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x437db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x437db8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x437db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x437dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x437DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437DBCu;
        // 0x437dc0: 0xaca20018  sw          $v0, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437DC4u;
label_437dc4:
    // 0x437dc4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x437dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x437dc8: 0x24429fa0  addiu       $v0, $v0, -0x6060
    ctx->pc = 0x437dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942624));
    // 0x437dcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x437dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x437dd0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x437dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x437dd4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x437dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x437dd8: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x437dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x437ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x437DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437DDCu;
        // 0x437de0: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437DE4u;
    // 0x437de4: 0x0  nop
    ctx->pc = 0x437de4u;
    // NOP
    // 0x437de8: 0x0  nop
    ctx->pc = 0x437de8u;
    // NOP
    // 0x437dec: 0x0  nop
    ctx->pc = 0x437decu;
    // NOP
}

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

// Function: FUN_007e0898
// Address: 0x7e0898 - 0x7e08e0
void FUN_007e0898_0x7e0898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e0898_0x7e0898");
#endif

    ctx->pc = 0x7e0898u;

    // 0x7e0898: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x7e0898u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7e089c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x7e089cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x7e08a0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7E08A0u;
    {
        const bool branch_taken_0x7e08a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E08A0u;
        // 0x7e08a4: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e08a0) {
            ctx->pc = 0x7E08D8u;
            goto label_7e08d8;
        }
    }
    ctx->pc = 0x7E08A8u;
    // 0x7e08a8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E08A8u;
    {
        const bool branch_taken_0x7e08a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e08a8) {
            ctx->pc = 0x7E08ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E08A8u;
            // 0x7e08ac: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E08BCu;
            goto label_7e08bc;
        }
    }
    ctx->pc = 0x7E08B0u;
    // 0x7e08b0: 0x3062fffd  andi        $v0, $v1, 0xFFFD
    ctx->pc = 0x7e08b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65533);
    // 0x7e08b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7E08B4u;
    {
        const bool branch_taken_0x7e08b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E08B4u;
        // 0x7e08b8: 0xa482000c  sh          $v0, 0xC($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e08b4) {
            ctx->pc = 0x7E08CCu;
            goto label_7e08cc;
        }
    }
    ctx->pc = 0x7E08BCu;
label_7e08bc:
    // 0x7e08bc: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x7e08bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7e08c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e08c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7e08c4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7e08c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e08c8: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7e08c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_7e08cc:
    // 0x7e08cc: 0x9482000c  lhu         $v0, 0xC($a0)
    ctx->pc = 0x7e08ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7e08d0: 0x3042fffb  andi        $v0, $v0, 0xFFFB
    ctx->pc = 0x7e08d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65531);
    // 0x7e08d4: 0xa482000c  sh          $v0, 0xC($a0)
    ctx->pc = 0x7e08d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 2));
label_7e08d8:
    // 0x7e08d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E08D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E08DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E08D8u;
        // 0x7e08dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E08D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E08E0u;
}

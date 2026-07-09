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

// Function: FUN_0022cb90
// Address: 0x22cb90 - 0x22cbe0
void FUN_0022cb90_0x22cb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022cb90_0x22cb90");
#endif

    switch (ctx->pc) {
        case 0x22cbc0u: goto label_22cbc0;
        case 0x22cbd4u: goto label_22cbd4;
        default: break;
    }

    ctx->pc = 0x22cb90u;

    // 0x22cb90: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x22cb90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22cb94: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22cb94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22cb98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22cb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22cb9c: 0x2c62001c  sltiu       $v0, $v1, 0x1C
    ctx->pc = 0x22cb9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x22cba0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22CBA0u;
    {
        const bool branch_taken_0x22cba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CBA0u;
        // 0x22cba4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cba0) {
            ctx->pc = 0x22CBC8u;
            goto label_22cbc8;
        }
    }
    ctx->pc = 0x22CBA8u;
    // 0x22cba8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x22cba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x22cbac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22cbacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22cbb0: 0x24424748  addiu       $v0, $v0, 0x4748
    ctx->pc = 0x22cbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18248));
    // 0x22cbb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22cbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22cbb8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22CBB8u;
    SET_GPR_U32(ctx, 31, 0x22CBC0u);
    ctx->pc = 0x22CBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CBB8u;
    // 0x22cbbc: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22CBB8u, 0x22CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CBC0u;
label_22cbc0:
    // 0x22cbc0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22CBC0u;
    {
        const bool branch_taken_0x22cbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CBC0u;
        // 0x22cbc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cbc0) {
            ctx->pc = 0x22CBD8u;
            goto label_22cbd8;
        }
    }
    ctx->pc = 0x22CBC8u;
label_22cbc8:
    // 0x22cbc8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22cbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22cbcc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22CBCCu;
    SET_GPR_U32(ctx, 31, 0x22CBD4u);
    ctx->pc = 0x22CBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CBCCu;
    // 0x22cbd0: 0x24a5b278  addiu       $a1, $a1, -0x4D88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22CBCCu, 0x22CBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CBD4u;
label_22cbd4:
    // 0x22cbd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22cbd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_22cbd8:
    // 0x22cbd8: 0x3e00008  jr          $ra
    ctx->pc = 0x22CBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CBD8u;
        // 0x22cbdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CBE0u;
}

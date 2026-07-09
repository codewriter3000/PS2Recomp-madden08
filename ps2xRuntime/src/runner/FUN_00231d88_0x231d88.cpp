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

// Function: FUN_00231d88
// Address: 0x231d88 - 0x231dd8
void FUN_00231d88_0x231d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00231d88_0x231d88");
#endif

    switch (ctx->pc) {
        case 0x231db8u: goto label_231db8;
        case 0x231dccu: goto label_231dcc;
        default: break;
    }

    ctx->pc = 0x231d88u;

    // 0x231d88: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x231d88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x231d8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x231d8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x231d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x231d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x231d94: 0x2c62001c  sltiu       $v0, $v1, 0x1C
    ctx->pc = 0x231d94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x231d98: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x231D98u;
    {
        const bool branch_taken_0x231d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D98u;
        // 0x231d9c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231d98) {
            ctx->pc = 0x231DC0u;
            goto label_231dc0;
        }
    }
    ctx->pc = 0x231DA0u;
    // 0x231da0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x231da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x231da4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x231da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x231da8: 0x244247d8  addiu       $v0, $v0, 0x47D8
    ctx->pc = 0x231da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18392));
    // 0x231dac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x231dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x231db0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x231DB0u;
    SET_GPR_U32(ctx, 31, 0x231DB8u);
    ctx->pc = 0x231DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231DB0u;
    // 0x231db4: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x231DB0u, 0x231DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231DB8u;
label_231db8:
    // 0x231db8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x231DB8u;
    {
        const bool branch_taken_0x231db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DB8u;
        // 0x231dbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231db8) {
            ctx->pc = 0x231DD0u;
            goto label_231dd0;
        }
    }
    ctx->pc = 0x231DC0u;
label_231dc0:
    // 0x231dc0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x231dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x231dc4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x231DC4u;
    SET_GPR_U32(ctx, 31, 0x231DCCu);
    ctx->pc = 0x231DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231DC4u;
    // 0x231dc8: 0x24a5b278  addiu       $a1, $a1, -0x4D88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x231DC4u, 0x231DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231DCCu;
label_231dcc:
    // 0x231dcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_231dd0:
    // 0x231dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x231DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231DD0u;
        // 0x231dd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231DD8u;
}

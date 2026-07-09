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

// Function: FUN_0026f4a8
// Address: 0x26f4a8 - 0x26f4f8
void FUN_0026f4a8_0x26f4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026f4a8_0x26f4a8");
#endif

    switch (ctx->pc) {
        case 0x26f4d4u: goto label_26f4d4;
        case 0x26f4ecu: goto label_26f4ec;
        default: break;
    }

    ctx->pc = 0x26f4a8u;

    // 0x26f4a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26f4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26f4ac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x26f4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x26f4b0: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x26F4B0u;
    {
        const bool branch_taken_0x26f4b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x26F4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F4B0u;
        // 0x26f4b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f4b0) {
            ctx->pc = 0x26F4DCu;
            goto label_26f4dc;
        }
    }
    ctx->pc = 0x26F4B8u;
    // 0x26f4b8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x26f4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x26f4bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x26f4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x26f4c0: 0x244255a0  addiu       $v0, $v0, 0x55A0
    ctx->pc = 0x26f4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21920));
    // 0x26f4c4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x26f4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f4c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26f4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26f4cc: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x26F4CCu;
    SET_GPR_U32(ctx, 31, 0x26F4D4u);
    ctx->pc = 0x26F4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F4CCu;
    // 0x26f4d0: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x26F4CCu, 0x26F4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F4D4u;
label_26f4d4:
    // 0x26f4d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x26F4D4u;
    {
        const bool branch_taken_0x26f4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F4D4u;
        // 0x26f4d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f4d4) {
            ctx->pc = 0x26F4F0u;
            goto label_26f4f0;
        }
    }
    ctx->pc = 0x26F4DCu;
label_26f4dc:
    // 0x26f4dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26f4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26f4e0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x26f4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f4e4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26F4E4u;
    SET_GPR_U32(ctx, 31, 0x26F4ECu);
    ctx->pc = 0x26F4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F4E4u;
    // 0x26f4e8: 0x24a5c700  addiu       $a1, $a1, -0x3900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26F4E4u, 0x26F4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F4ECu;
label_26f4ec:
    // 0x26f4ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26f4ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26f4f0:
    // 0x26f4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x26F4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F4F0u;
        // 0x26f4f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F4F8u;
}

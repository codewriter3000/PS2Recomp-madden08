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

// Function: FUN_007a75b0
// Address: 0x7a75b0 - 0x7a75f8
void FUN_007a75b0_0x7a75b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a75b0_0x7a75b0");
#endif

    switch (ctx->pc) {
        case 0x7a75dcu: goto label_7a75dc;
        default: break;
    }

    ctx->pc = 0x7a75b0u;

    // 0x7a75b0: 0x8f8258a4  lw          $v0, 0x58A4($gp)
    ctx->pc = 0x7a75b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22692)));
    // 0x7a75b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a75b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a75b8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x7a75b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7a75bc: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7a75bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7a75c0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A75C0u;
    {
        const bool branch_taken_0x7a75c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A75C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A75C0u;
        // 0x7a75c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a75c0) {
            ctx->pc = 0x7A75E4u;
            goto label_7a75e4;
        }
    }
    ctx->pc = 0x7A75C8u;
    // 0x7a75c8: 0x8f84589c  lw          $a0, 0x589C($gp)
    ctx->pc = 0x7a75c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
    // 0x7a75cc: 0x8f8258a0  lw          $v0, 0x58A0($gp)
    ctx->pc = 0x7a75ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22688)));
    // 0x7a75d0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x7a75d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a75d4: 0xc1e99ea  jal         func_7A67A8
    ctx->pc = 0x7A75D4u;
    SET_GPR_U32(ctx, 31, 0x7A75DCu);
    ctx->pc = 0x7A75D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A75D4u;
    // 0x7a75d8: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A67A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A67A8u, 0x7A75D4u, 0x7A75DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A75DCu;
label_7a75dc:
    // 0x7a75dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7A75DCu;
    {
        const bool branch_taken_0x7a75dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A75DCu;
        // 0x7a75e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a75dc) {
            ctx->pc = 0x7A75F0u;
            goto label_7a75f0;
        }
    }
    ctx->pc = 0x7A75E4u;
label_7a75e4:
    // 0x7a75e4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x7a75e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x7a75e8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x7a75e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x7a75ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a75ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a75f0:
    // 0x7a75f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A75F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A75F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A75F0u;
        // 0x7a75f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A75F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A75F8u;
}

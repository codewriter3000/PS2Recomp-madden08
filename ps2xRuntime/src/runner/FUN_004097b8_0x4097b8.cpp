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

// Function: FUN_004097b8
// Address: 0x4097b8 - 0x409808
void FUN_004097b8_0x4097b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004097b8_0x4097b8");
#endif

    switch (ctx->pc) {
        case 0x4097e0u: goto label_4097e0;
        default: break;
    }

    ctx->pc = 0x4097b8u;

    // 0x4097b8: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x4097b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4097bc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4097bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4097c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4097c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4097c4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x4097c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x4097c8: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4097C8u;
    {
        const bool branch_taken_0x4097c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4097CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4097C8u;
        // 0x4097cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4097c8) {
            ctx->pc = 0x4097FCu;
            goto label_4097fc;
        }
    }
    ctx->pc = 0x4097D0u;
    // 0x4097d0: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x4097d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x4097d4: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x4097d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4097d8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4097d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4097dc: 0x0  nop
    ctx->pc = 0x4097dcu;
    // NOP
label_4097e0:
    // 0x4097e0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x4097e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x4097e4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4097e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4097e8: 0x0  nop
    ctx->pc = 0x4097e8u;
    // NOP
    // 0x4097ec: 0x0  nop
    ctx->pc = 0x4097ecu;
    // NOP
    // 0x4097f0: 0x0  nop
    ctx->pc = 0x4097f0u;
    // NOP
    // 0x4097f4: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4097F4u;
    {
        const bool branch_taken_0x4097f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x4097F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4097F4u;
        // 0x4097f8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4097f4) {
            ctx->pc = 0x4097E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4097e0;
        }
    }
    ctx->pc = 0x4097FCu;
label_4097fc:
    // 0x4097fc: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x4097fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x409800: 0x3e00008  jr          $ra
    ctx->pc = 0x409800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409800u;
        // 0x409804: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409808u;
}

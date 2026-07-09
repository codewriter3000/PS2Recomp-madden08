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

// Function: FUN_0083d5b0
// Address: 0x83d5b0 - 0x83d620
void FUN_0083d5b0_0x83d5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083d5b0_0x83d5b0");
#endif

    switch (ctx->pc) {
        case 0x83d5f0u: goto label_83d5f0;
        default: break;
    }

    ctx->pc = 0x83d5b0u;

    // 0x83d5b0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x83d5b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d5b4: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x83d5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x83d5b8: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x83d5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x83d5bc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x83d5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x83d5c0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x83d5c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x83d5c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83D5C4u;
    {
        const bool branch_taken_0x83d5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D5C4u;
        // 0x83d5c8: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d5c4) {
            ctx->pc = 0x83D5D4u;
            goto label_83d5d4;
        }
    }
    ctx->pc = 0x83D5CCu;
    // 0x83d5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x83D5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D5CCu;
        // 0x83d5d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D5D4u;
label_83d5d4:
    // 0x83d5d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x83d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x83d5d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x83d5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x83d5dc: 0x10c2000e  beq         $a2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x83D5DCu;
    {
        const bool branch_taken_0x83d5dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x83d5dc) {
            ctx->pc = 0x83D618u;
            goto label_83d618;
        }
    }
    ctx->pc = 0x83D5E4u;
    // 0x83d5e4: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x83d5e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x83d5e8: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x83d5e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x83d5ec: 0x0  nop
    ctx->pc = 0x83d5ecu;
    // NOP
label_83d5f0:
    // 0x83d5f0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x83d5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x83d5f4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x83d5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x83d5f8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x83d5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x83d5fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x83d5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x83d600: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x83d600u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83d604: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83d604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83d608: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x83d608u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x83d60c: 0xace20008  sw          $v0, 0x8($a3)
    ctx->pc = 0x83d60cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
    // 0x83d610: 0x14c8fff7  bne         $a2, $t0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x83D610u;
    {
        const bool branch_taken_0x83d610 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        ctx->pc = 0x83D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D610u;
        // 0x83d614: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d610) {
            ctx->pc = 0x83D5F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83d5f0;
        }
    }
    ctx->pc = 0x83D618u;
label_83d618:
    // 0x83d618: 0x3e00008  jr          $ra
    ctx->pc = 0x83D618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D618u;
        // 0x83d61c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D620u;
}

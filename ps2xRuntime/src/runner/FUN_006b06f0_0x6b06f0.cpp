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

// Function: FUN_006b06f0
// Address: 0x6b06f0 - 0x6b0750
void FUN_006b06f0_0x6b06f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b06f0_0x6b06f0");
#endif

    switch (ctx->pc) {
        case 0x6b0710u: goto label_6b0710;
        default: break;
    }

    ctx->pc = 0x6b06f0u;

    // 0x6b06f0: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6b06f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6b06f4: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x6b06f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6b06f8: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6b06f8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6b06fc: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x6b06fcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x6b0700: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6b0700u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0704: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B0704u;
    {
        const bool branch_taken_0x6b0704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0704u;
        // 0x6b0708: 0x9389b884  lbu         $t1, -0x477C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0704) {
            ctx->pc = 0x6B0714u;
            goto label_6b0714;
        }
    }
    ctx->pc = 0x6B070Cu;
    // 0x6b070c: 0x0  nop
    ctx->pc = 0x6b070cu;
    // NOP
label_6b0710:
    // 0x6b0710: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x6b0710u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6b0714:
    // 0x6b0714: 0x109102b  sltu        $v0, $t0, $t1
    ctx->pc = 0x6b0714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x6b0718: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B0718u;
    {
        const bool branch_taken_0x6b0718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0718u;
        // 0x6b071c: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0718) {
            ctx->pc = 0x6B0748u;
            goto label_6b0748;
        }
    }
    ctx->pc = 0x6B0720u;
    // 0x6b0720: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x6b0720u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x6b0724: 0x244741f0  addiu       $a3, $v0, 0x41F0
    ctx->pc = 0x6b0724u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 16880));
    // 0x6b0728: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x6b0728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x6b072c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x6b072cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b0730: 0x1444fff7  bne         $v0, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6B0730u;
    {
        const bool branch_taken_0x6b0730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6B0734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0730u;
        // 0x6b0734: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0730) {
            ctx->pc = 0x6B0710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b0710;
        }
    }
    ctx->pc = 0x6B0738u;
    // 0x6b0738: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x6b0738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x6b073c: 0x80430001  lb          $v1, 0x1($v0)
    ctx->pc = 0x6b073cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x6b0740: 0x1465fff3  bne         $v1, $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x6B0740u;
    {
        const bool branch_taken_0x6b0740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x6B0744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0740u;
        // 0x6b0744: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0740) {
            ctx->pc = 0x6B0710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b0710;
        }
    }
    ctx->pc = 0x6B0748u;
label_6b0748:
    // 0x6b0748: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0748u;
        // 0x6b074c: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B0750u;
}

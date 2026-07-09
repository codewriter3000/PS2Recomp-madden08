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

// Function: FUN_00664a98
// Address: 0x664a98 - 0x664b10
void FUN_00664a98_0x664a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00664a98_0x664a98");
#endif

    switch (ctx->pc) {
        case 0x664ad8u: goto label_664ad8;
        default: break;
    }

    ctx->pc = 0x664a98u;

    // 0x664a98: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x664a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x664a9c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x664a9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664aa0: 0x24452d88  addiu       $a1, $v0, 0x2D88
    ctx->pc = 0x664aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11656));
    // 0x664aa4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x664aa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664aa8: 0x8ca30024  lw          $v1, 0x24($a1)
    ctx->pc = 0x664aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x932DACu));
    // 0x664aac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664ab0: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x664ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x932DB0u));
    // 0x664ab4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x664ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x664ab8: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x664AB8u;
    {
        const bool branch_taken_0x664ab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x664ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664AB8u;
        // 0x664abc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664ab8) {
            ctx->pc = 0x664B08u;
            goto label_664b08;
        }
    }
    ctx->pc = 0x664AC0u;
    // 0x664ac0: 0x8ca20030  lw          $v0, 0x30($a1)
    ctx->pc = 0x664ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x664ac4: 0x50470010  beql        $v0, $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x664AC4u;
    {
        const bool branch_taken_0x664ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x664ac4) {
            ctx->pc = 0x664AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x664AC4u;
            // 0x664ac8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x664B08u;
            goto label_664b08;
        }
    }
    ctx->pc = 0x664ACCu;
    // 0x664acc: 0x25052d88  addiu       $a1, $t0, 0x2D88
    ctx->pc = 0x664accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 11656));
    // 0x664ad0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x664ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x664ad4: 0x0  nop
    ctx->pc = 0x664ad4u;
    // NOP
label_664ad8:
    // 0x664ad8: 0x8ca30024  lw          $v1, 0x24($a1)
    ctx->pc = 0x664ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x664adc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x664adcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x664ae0: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x664ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x664ae4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x664ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x664ae8: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x664ae8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x664aec: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x664AECu;
    {
        const bool branch_taken_0x664aec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x664AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664AECu;
        // 0x664af0: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664aec) {
            ctx->pc = 0x664B08u;
            goto label_664b08;
        }
    }
    ctx->pc = 0x664AF4u;
    // 0x664af4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x664af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x664af8: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x664af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x664afc: 0x1467fff6  bne         $v1, $a3, . + 4 + (-0xA << 2)
    ctx->pc = 0x664AFCu;
    {
        const bool branch_taken_0x664afc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x664B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664AFCu;
        // 0x664b00: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664afc) {
            ctx->pc = 0x664AD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_664ad8;
        }
    }
    ctx->pc = 0x664B04u;
    // 0x664b04: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x664b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_664b08:
    // 0x664b08: 0x3e00008  jr          $ra
    ctx->pc = 0x664B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x664B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664B08u;
        // 0x664b0c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x664B10u;
}

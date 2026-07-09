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

// Function: FUN_00665370
// Address: 0x665370 - 0x6653d0
void FUN_00665370_0x665370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00665370_0x665370");
#endif

    switch (ctx->pc) {
        case 0x665388u: goto label_665388;
        default: break;
    }

    ctx->pc = 0x665370u;

    // 0x665370: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x665370u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x665374: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x665374u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665378: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x665378u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66537c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66537Cu;
    {
        const bool branch_taken_0x66537c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x665380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66537Cu;
        // 0x665380: 0x3c080093  lui         $t0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66537c) {
            ctx->pc = 0x66538Cu;
            goto label_66538c;
        }
    }
    ctx->pc = 0x665384u;
    // 0x665384: 0x0  nop
    ctx->pc = 0x665384u;
    // NOP
label_665388:
    // 0x665388: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x665388u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_66538c:
    // 0x66538c: 0x25062d88  addiu       $a2, $t0, 0x2D88
    ctx->pc = 0x66538cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 11656));
    // 0x665390: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x665390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x665394: 0x8cc30028  lw          $v1, 0x28($a2)
    ctx->pc = 0x665394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x665398: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x665398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x66539c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x66539cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6653a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6653A0u;
    {
        const bool branch_taken_0x6653a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6653A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6653A0u;
        // 0x6653a4: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6653a0) {
            ctx->pc = 0x6653C8u;
            goto label_6653c8;
        }
    }
    ctx->pc = 0x6653A8u;
    // 0x6653a8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x6653a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6653ac: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x6653acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x6653b0: 0x5464fff5  bnel        $v1, $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6653B0u;
    {
        const bool branch_taken_0x6653b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x6653b0) {
            ctx->pc = 0x6653B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6653B0u;
            // 0x6653b4: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x665388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_665388;
        }
    }
    ctx->pc = 0x6653B8u;
    // 0x6653b8: 0x24c20070  addiu       $v0, $a2, 0x70
    ctx->pc = 0x6653b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 112));
    // 0x6653bc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6653bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6653c0: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x6653c0u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6653c4: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x6653c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
label_6653c8:
    // 0x6653c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6653C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6653CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6653C8u;
        // 0x6653cc: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6653C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6653D0u;
}

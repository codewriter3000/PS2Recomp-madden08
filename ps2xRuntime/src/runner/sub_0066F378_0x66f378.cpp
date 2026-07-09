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

// Function: sub_0066F378
// Address: 0x66f378 - 0x66f3d8
void sub_0066F378_0x66f378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066F378_0x66f378");
#endif

    switch (ctx->pc) {
        case 0x66f3a0u: goto label_66f3a0;
        default: break;
    }

    ctx->pc = 0x66f378u;

    // 0x66f378: 0x9386a508  lbu         $a2, -0x5AF8($gp)
    ctx->pc = 0x66f378u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944008)));
    // 0x66f37c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x66f37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x66f380: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x66f380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x66f384: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x66f384u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x66f388: 0x10c3000f  beq         $a2, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x66F388u;
    {
        const bool branch_taken_0x66f388 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x66F38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F388u;
        // 0x66f38c: 0x240900ff  addiu       $t1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f388) {
            ctx->pc = 0x66F3C8u;
            goto label_66f3c8;
        }
    }
    ctx->pc = 0x66F390u;
    // 0x66f390: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x66f390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x66f394: 0x2447a508  addiu       $a3, $v0, -0x5AF8
    ctx->pc = 0x66f394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944008));
    // 0x66f398: 0x24e80004  addiu       $t0, $a3, 0x4
    ctx->pc = 0x66f398u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x66f39c: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x66f39cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_66f3a0:
    // 0x66f3a0: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x66f3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x66f3a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x66f3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x66f3a8: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x66F3A8u;
    {
        const bool branch_taken_0x66f3a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x66F3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F3A8u;
        // 0x66f3ac: 0x24c2ffff  addiu       $v0, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f3a8) {
            ctx->pc = 0x66F3BCu;
            goto label_66f3bc;
        }
    }
    ctx->pc = 0x66F3B0u;
    // 0x66f3b0: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x66f3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x66f3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x66F3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F3B4u;
        // 0x66f3b8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F3BCu;
label_66f3bc:
    // 0x66f3bc: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x66f3bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x66f3c0: 0x14c9fff7  bne         $a2, $t1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x66F3C0u;
    {
        const bool branch_taken_0x66f3c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 9));
        ctx->pc = 0x66F3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F3C0u;
        // 0x66f3c4: 0x628c0  sll         $a1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f3c0) {
            ctx->pc = 0x66F3A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66f3a0;
        }
    }
    ctx->pc = 0x66F3C8u;
label_66f3c8:
    // 0x66f3c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x66f3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x66f3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x66F3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F3CCu;
        // 0x66f3d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F3D4u;
    // 0x66f3d4: 0x0  nop
    ctx->pc = 0x66f3d4u;
    // NOP
}

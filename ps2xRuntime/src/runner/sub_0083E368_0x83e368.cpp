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

// Function: sub_0083E368
// Address: 0x83e368 - 0x83e3d8
void sub_0083E368_0x83e368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083E368_0x83e368");
#endif

    switch (ctx->pc) {
        case 0x83e380u: goto label_83e380;
        case 0x83e3b0u: goto label_83e3b0;
        default: break;
    }

    ctx->pc = 0x83e368u;

    // 0x83e368: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x83e368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x83e36c: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x83e36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83e370: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x83e370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x83e374: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x83E374u;
    {
        const bool branch_taken_0x83e374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E374u;
        // 0x83e378: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e374) {
            ctx->pc = 0x83E3A4u;
            goto label_83e3a4;
        }
    }
    ctx->pc = 0x83E37Cu;
    // 0x83e37c: 0x0  nop
    ctx->pc = 0x83e37cu;
    // NOP
label_83e380:
    // 0x83e380: 0x62100  sll         $a0, $a2, 4
    ctx->pc = 0x83e380u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x83e384: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x83e384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x83e388: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x83e388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x83e38c: 0x0  nop
    ctx->pc = 0x83e38cu;
    // NOP
    // 0x83e390: 0x0  nop
    ctx->pc = 0x83e390u;
    // NOP
    // 0x83e394: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83E394u;
    {
        const bool branch_taken_0x83e394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83e394) {
            ctx->pc = 0x83E398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E394u;
            // 0x83e398: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83E380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83e380;
        }
    }
    ctx->pc = 0x83E39Cu;
    // 0x83e39c: 0x3e00008  jr          $ra
    ctx->pc = 0x83E39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E39Cu;
        // 0x83e3a0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E3A4u;
label_83e3a4:
    // 0x83e3a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x83E3A4u;
    {
        const bool branch_taken_0x83e3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E3A4u;
        // 0x83e3a8: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e3a4) {
            ctx->pc = 0x83E3B4u;
            goto label_83e3b4;
        }
    }
    ctx->pc = 0x83E3ACu;
    // 0x83e3ac: 0x0  nop
    ctx->pc = 0x83e3acu;
    // NOP
label_83e3b0:
    // 0x83e3b0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x83e3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83e3b4:
    // 0x83e3b4: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x83E3B4u;
    {
        const bool branch_taken_0x83e3b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E3B4u;
        // 0x83e3b8: 0x63900  sll         $a3, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e3b4) {
            ctx->pc = 0x83E3CCu;
            goto label_83e3cc;
        }
    }
    ctx->pc = 0x83E3BCu;
    // 0x83e3bc: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x83e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x83e3c0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x83e3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x83e3c4: 0x1083fffa  beq         $a0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83E3C4u;
    {
        const bool branch_taken_0x83e3c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x83E3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E3C4u;
        // 0x83e3c8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e3c4) {
            ctx->pc = 0x83E3B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83e3b0;
        }
    }
    ctx->pc = 0x83E3CCu;
label_83e3cc:
    // 0x83e3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x83E3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E3CCu;
        // 0x83e3d0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E3D4u;
    // 0x83e3d4: 0x0  nop
    ctx->pc = 0x83e3d4u;
    // NOP
}

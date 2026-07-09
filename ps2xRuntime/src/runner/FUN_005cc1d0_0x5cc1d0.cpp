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

// Function: FUN_005cc1d0
// Address: 0x5cc1d0 - 0x5cc230
void FUN_005cc1d0_0x5cc1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cc1d0_0x5cc1d0");
#endif

    switch (ctx->pc) {
        case 0x5cc1e0u: goto label_5cc1e0;
        case 0x5cc1e8u: goto label_5cc1e8;
        default: break;
    }

    ctx->pc = 0x5cc1d0u;

    // 0x5cc1d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5cc1d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc1d4: 0x27899968  addiu       $t1, $gp, -0x6698
    ctx->pc = 0x5cc1d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941032));
    // 0x5cc1d8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x5cc1d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc1dc: 0x0  nop
    ctx->pc = 0x5cc1dcu;
    // NOP
label_5cc1e0:
    // 0x5cc1e0: 0x1093821  addu        $a3, $t0, $t1
    ctx->pc = 0x5cc1e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x5cc1e4: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x5cc1e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_5cc1e8:
    // 0x5cc1e8: 0x329c2  srl         $a1, $v1, 7
    ctx->pc = 0x5cc1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 7));
    // 0x5cc1ec: 0x54a00001  bnel        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5CC1ECu;
    {
        const bool branch_taken_0x5cc1ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cc1ec) {
            ctx->pc = 0x5CC1F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC1ECu;
            // 0x5cc1f0: 0x3063007f  andi        $v1, $v1, 0x7F (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC1F4u;
            goto label_5cc1f4;
        }
    }
    ctx->pc = 0x5CC1F4u;
label_5cc1f4:
    // 0x5cc1f4: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x5cc1f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5cc1f8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5CC1F8u;
    {
        const bool branch_taken_0x5cc1f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC1F8u;
        // 0x5cc1fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc1f8) {
            ctx->pc = 0x5CC228u;
            goto label_5cc228;
        }
    }
    ctx->pc = 0x5CC200u;
    // 0x5cc200: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CC200u;
    {
        const bool branch_taken_0x5cc200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC200u;
        // 0x5cc204: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc200) {
            ctx->pc = 0x5CC210u;
            goto label_5cc210;
        }
    }
    ctx->pc = 0x5CC208u;
    // 0x5cc208: 0x50a0fff7  beql        $a1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5CC208u;
    {
        const bool branch_taken_0x5cc208 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cc208) {
            ctx->pc = 0x5CC20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC208u;
            // 0x5cc20c: 0x90c30000  lbu         $v1, 0x0($a2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC1E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cc1e8;
        }
    }
    ctx->pc = 0x5CC210u;
label_5cc210:
    // 0x5cc210: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x5cc210u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x5cc214: 0x2d020003  sltiu       $v0, $t0, 0x3
    ctx->pc = 0x5cc214u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5cc218: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5CC218u;
    {
        const bool branch_taken_0x5cc218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CC21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC218u;
        // 0x5cc21c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc218) {
            ctx->pc = 0x5CC1E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cc1e0;
        }
    }
    ctx->pc = 0x5CC220u;
    // 0x5cc220: 0x3e00008  jr          $ra
    ctx->pc = 0x5CC220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CC224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC220u;
        // 0x5cc224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CC220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CC228u;
label_5cc228:
    // 0x5cc228: 0x3e00008  jr          $ra
    ctx->pc = 0x5CC228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CC228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CC230u;
}

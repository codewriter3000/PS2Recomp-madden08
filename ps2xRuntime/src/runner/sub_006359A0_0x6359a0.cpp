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

// Function: sub_006359A0
// Address: 0x6359a0 - 0x6359f0
void sub_006359A0_0x6359a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006359A0_0x6359a0");
#endif

    switch (ctx->pc) {
        case 0x6359b0u: goto label_6359b0;
        default: break;
    }

    ctx->pc = 0x6359a0u;

    // 0x6359a0: 0x8f859ec4  lw          $a1, -0x613C($gp)
    ctx->pc = 0x6359a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942404)));
    // 0x6359a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6359a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6359a8: 0x3406fffd  ori         $a2, $zero, 0xFFFD
    ctx->pc = 0x6359a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65533);
    // 0x6359ac: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x6359acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_6359b0:
    // 0x6359b0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6359B0u;
    {
        const bool branch_taken_0x6359b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6359b0) {
            ctx->pc = 0x6359E4u;
            goto label_6359e4;
        }
    }
    ctx->pc = 0x6359B8u;
    // 0x6359b8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x6359b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6359bc: 0x0  nop
    ctx->pc = 0x6359bcu;
    // NOP
    // 0x6359c0: 0x0  nop
    ctx->pc = 0x6359c0u;
    // NOP
    // 0x6359c4: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6359C4u;
    {
        const bool branch_taken_0x6359c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x6359c4) {
            ctx->pc = 0x6359C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6359C4u;
            // 0x6359c8: 0x8c6300b4  lw          $v1, 0xB4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6359B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6359b0;
        }
    }
    ctx->pc = 0x6359CCu;
    // 0x6359cc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6359CCu;
    {
        const bool branch_taken_0x6359cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6359D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6359CCu;
        // 0x6359d0: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6359cc) {
            ctx->pc = 0x6359E4u;
            goto label_6359e4;
        }
    }
    ctx->pc = 0x6359D4u;
    // 0x6359d4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x6359d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6359d8: 0xc4182b  sltu        $v1, $a2, $a0
    ctx->pc = 0x6359d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6359dc: 0x1060fff4  beqz        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x6359DCu;
    {
        const bool branch_taken_0x6359dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6359E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6359DCu;
        // 0x6359e0: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6359dc) {
            ctx->pc = 0x6359B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6359b0;
        }
    }
    ctx->pc = 0x6359E4u;
label_6359e4:
    // 0x6359e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6359E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6359E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6359E4u;
        // 0x6359e8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6359E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6359ECu;
    // 0x6359ec: 0x0  nop
    ctx->pc = 0x6359ecu;
    // NOP
}

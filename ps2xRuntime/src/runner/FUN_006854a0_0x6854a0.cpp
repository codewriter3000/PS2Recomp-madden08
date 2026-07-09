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

// Function: FUN_006854a0
// Address: 0x6854a0 - 0x685510
void FUN_006854a0_0x6854a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006854a0_0x6854a0");
#endif

    switch (ctx->pc) {
        case 0x6854c0u: goto label_6854c0;
        case 0x6854d4u: goto label_6854d4;
        case 0x6854ecu: goto label_6854ec;
        default: break;
    }

    ctx->pc = 0x6854a0u;

    // 0x6854a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6854a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6854a4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6854a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6854a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6854a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6854ac: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x6854acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
    // 0x6854b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6854b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6854b4: 0x24500010  addiu       $s0, $v0, 0x10
    ctx->pc = 0x6854b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x6854b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6854b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6854bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6854bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6854c0:
    // 0x6854c0: 0x8e04fffc  lw          $a0, -0x4($s0)
    ctx->pc = 0x6854c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x6854c4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6854C4u;
    {
        const bool branch_taken_0x6854c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6854c4) {
            ctx->pc = 0x6854C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6854C4u;
            // 0x6854c8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6854DCu;
            goto label_6854dc;
        }
    }
    ctx->pc = 0x6854CCu;
    // 0x6854cc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6854CCu;
    SET_GPR_U32(ctx, 31, 0x6854D4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6854CCu, 0x6854D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6854D4u;
label_6854d4:
    // 0x6854d4: 0xae00fffc  sw          $zero, -0x4($s0)
    ctx->pc = 0x6854d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 0));
    // 0x6854d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6854d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6854dc:
    // 0x6854dc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6854DCu;
    {
        const bool branch_taken_0x6854dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6854E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6854DCu;
        // 0x6854e0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6854dc) {
            ctx->pc = 0x6854F0u;
            goto label_6854f0;
        }
    }
    ctx->pc = 0x6854E4u;
    // 0x6854e4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6854E4u;
    SET_GPR_U32(ctx, 31, 0x6854ECu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6854E4u, 0x6854ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6854ECu;
label_6854ec:
    // 0x6854ec: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x6854ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_6854f0:
    // 0x6854f0: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x6854f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6854f4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6854F4u;
    {
        const bool branch_taken_0x6854f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6854F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6854F4u;
        // 0x6854f8: 0x26100054  addiu       $s0, $s0, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6854f4) {
            ctx->pc = 0x6854C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6854c0;
        }
    }
    ctx->pc = 0x6854FCu;
    // 0x6854fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6854fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x685500: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x685500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x685504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x685504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x685508: 0x3e00008  jr          $ra
    ctx->pc = 0x685508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685508u;
        // 0x68550c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x685510u;
}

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

// Function: FUN_00579190
// Address: 0x579190 - 0x579230
void FUN_00579190_0x579190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00579190_0x579190");
#endif

    switch (ctx->pc) {
        case 0x5791b0u: goto label_5791b0;
        case 0x5791c4u: goto label_5791c4;
        case 0x5791e0u: goto label_5791e0;
        case 0x5791f0u: goto label_5791f0;
        default: break;
    }

    ctx->pc = 0x579190u;

    // 0x579190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x579190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x579194: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x579194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x579198: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x579198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57919c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57919cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5791a0: 0x2450ceb0  addiu       $s0, $v0, -0x3150
    ctx->pc = 0x5791a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954672));
    // 0x5791a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5791a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5791a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5791a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5791ac: 0x0  nop
    ctx->pc = 0x5791acu;
    // NOP
label_5791b0:
    // 0x5791b0: 0x92020028  lbu         $v0, 0x28($s0)
    ctx->pc = 0x5791b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x5791b4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5791B4u;
    {
        const bool branch_taken_0x5791b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5791b4) {
            ctx->pc = 0x5791B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5791B4u;
            // 0x5791b8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5791C8u;
            goto label_5791c8;
        }
    }
    ctx->pc = 0x5791BCu;
    // 0x5791bc: 0xc15e30a  jal         func_578C28
    ctx->pc = 0x5791BCu;
    SET_GPR_U32(ctx, 31, 0x5791C4u);
    ctx->pc = 0x5791C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5791BCu;
    // 0x5791c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578C28u, 0x5791BCu, 0x5791C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5791C4u;
label_5791c4:
    // 0x5791c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5791c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5791c8:
    // 0x5791c8: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x5791c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5791cc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5791CCu;
    {
        const bool branch_taken_0x5791cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5791D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5791CCu;
        // 0x5791d0: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5791cc) {
            ctx->pc = 0x5791B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5791b0;
        }
    }
    ctx->pc = 0x5791D4u;
    // 0x5791d4: 0x8f849310  lw          $a0, -0x6CF0($gp)
    ctx->pc = 0x5791d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x5791d8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x5791D8u;
    SET_GPR_U32(ctx, 31, 0x5791E0u);
    ctx->pc = 0x5791DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5791D8u;
    // 0x5791dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x5791D8u, 0x5791E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5791E0u;
label_5791e0:
    // 0x5791e0: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x5791e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x5791e4: 0xaf809310  sw          $zero, -0x6CF0($gp)
    ctx->pc = 0x5791e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939408), GPR_U32(ctx, 0));
    // 0x5791e8: 0x2463cf30  addiu       $v1, $v1, -0x30D0
    ctx->pc = 0x5791e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954800));
    // 0x5791ec: 0x0  nop
    ctx->pc = 0x5791ecu;
    // NOP
label_5791f0:
    // 0x5791f0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x5791f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x5791f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5791f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5791f8: 0x2e220040  sltiu       $v0, $s1, 0x40
    ctx->pc = 0x5791f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x5791fc: 0x0  nop
    ctx->pc = 0x5791fcu;
    // NOP
    // 0x579200: 0x0  nop
    ctx->pc = 0x579200u;
    // NOP
    // 0x579204: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x579204u;
    {
        const bool branch_taken_0x579204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x579208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579204u;
        // 0x579208: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579204) {
            ctx->pc = 0x5791F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5791f0;
        }
    }
    ctx->pc = 0x57920Cu;
    // 0x57920c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57920cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x579210: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x579210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x579214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x579214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x579218: 0xaf809318  sw          $zero, -0x6CE8($gp)
    ctx->pc = 0x579218u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939416), GPR_U32(ctx, 0));
    // 0x57921c: 0xaf809314  sw          $zero, -0x6CEC($gp)
    ctx->pc = 0x57921cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939412), GPR_U32(ctx, 0));
    // 0x579220: 0xa780931e  sh          $zero, -0x6CE2($gp)
    ctx->pc = 0x579220u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939422), (uint16_t)GPR_U32(ctx, 0));
    // 0x579224: 0xa380931c  sb          $zero, -0x6CE4($gp)
    ctx->pc = 0x579224u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939420), (uint8_t)GPR_U32(ctx, 0));
    // 0x579228: 0x3e00008  jr          $ra
    ctx->pc = 0x579228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579228u;
        // 0x57922c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x579230u;
}

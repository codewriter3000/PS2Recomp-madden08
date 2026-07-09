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

// Function: sub_00571A60
// Address: 0x571a60 - 0x571b20
void sub_00571A60_0x571a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571A60_0x571a60");
#endif

    switch (ctx->pc) {
        case 0x571aa4u: goto label_571aa4;
        case 0x571aacu: goto label_571aac;
        case 0x571ab4u: goto label_571ab4;
        case 0x571ac4u: goto label_571ac4;
        case 0x571ad0u: goto label_571ad0;
        case 0x571ae4u: goto label_571ae4;
        case 0x571aecu: goto label_571aec;
        case 0x571af4u: goto label_571af4;
        default: break;
    }

    ctx->pc = 0x571a60u;

    // 0x571a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x571a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x571a64: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x571a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x571a68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x571a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x571a6c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x571a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x571a70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x571a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x571a74: 0x8c620104  lw          $v0, 0x104($v1)
    ctx->pc = 0x571a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x571a78: 0x50440005  beql        $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x571A78u;
    {
        const bool branch_taken_0x571a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x571a78) {
            ctx->pc = 0x571A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x571A78u;
            // 0x571a7c: 0x8c620264  lw          $v0, 0x264($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 612)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x571A90u;
            goto label_571a90;
        }
    }
    ctx->pc = 0x571A80u;
    // 0x571a80: 0x8c620130  lw          $v0, 0x130($v1)
    ctx->pc = 0x571a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 304)));
    // 0x571a84: 0x14440022  bne         $v0, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x571A84u;
    {
        const bool branch_taken_0x571a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x571A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571A84u;
        // 0x571a88: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571a84) {
            ctx->pc = 0x571B10u;
            goto label_571b10;
        }
    }
    ctx->pc = 0x571A8Cu;
    // 0x571a8c: 0x8c620264  lw          $v0, 0x264($v1)
    ctx->pc = 0x571a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 612)));
label_571a90:
    // 0x571a90: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x571a90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x571a94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x571A94u;
    {
        const bool branch_taken_0x571a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x571a94) {
            ctx->pc = 0x571AA4u;
            goto label_571aa4;
        }
    }
    ctx->pc = 0x571A9Cu;
    // 0x571a9c: 0xc103b2e  jal         func_40ECB8
    ctx->pc = 0x571A9Cu;
    SET_GPR_U32(ctx, 31, 0x571AA4u);
    ctx->pc = 0x40ECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40ECB8u, 0x571A9Cu, 0x571AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571AA4u;
label_571aa4:
    // 0x571aa4: 0xc1b7006  jal         func_6DC018
    ctx->pc = 0x571AA4u;
    SET_GPR_U32(ctx, 31, 0x571AACu);
    ctx->pc = 0x6DC018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC018u, 0x571AA4u, 0x571AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571AACu;
label_571aac:
    // 0x571aac: 0xc173778  jal         func_5CDDE0
    ctx->pc = 0x571AACu;
    SET_GPR_U32(ctx, 31, 0x571AB4u);
    ctx->pc = 0x5CDDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CDDE0u, 0x571AACu, 0x571AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571AB4u;
label_571ab4:
    // 0x571ab4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x571AB4u;
    {
        const bool branch_taken_0x571ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x571AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571AB4u;
        // 0x571ab8: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571ab4) {
            ctx->pc = 0x571AF8u;
            goto label_571af8;
        }
    }
    ctx->pc = 0x571ABCu;
    // 0x571abc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x571ABCu;
    SET_GPR_U32(ctx, 31, 0x571AC4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x571ABCu, 0x571AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571AC4u;
label_571ac4:
    // 0x571ac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x571ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571ac8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x571AC8u;
    SET_GPR_U32(ctx, 31, 0x571AD0u);
    ctx->pc = 0x571ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571AC8u;
    // 0x571acc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x571AC8u, 0x571AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571AD0u;
label_571ad0:
    // 0x571ad0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x571ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x571ad4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x571ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571ad8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x571ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571adc: 0xc168374  jal         func_5A0DD0
    ctx->pc = 0x571ADCu;
    SET_GPR_U32(ctx, 31, 0x571AE4u);
    ctx->pc = 0x571AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571ADCu;
    // 0x571ae0: 0x24c66f30  addiu       $a2, $a2, 0x6F30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0DD0u, 0x571ADCu, 0x571AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571AE4u;
label_571ae4:
    // 0x571ae4: 0xc173110  jal         func_5CC440
    ctx->pc = 0x571AE4u;
    SET_GPR_U32(ctx, 31, 0x571AECu);
    ctx->pc = 0x571AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571AE4u;
    // 0x571ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CC440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC440u, 0x571AE4u, 0x571AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571AECu;
label_571aec:
    // 0x571aec: 0xc15a09c  jal         func_568270
    ctx->pc = 0x571AECu;
    SET_GPR_U32(ctx, 31, 0x571AF4u);
    ctx->pc = 0x568270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568270u, 0x571AECu, 0x571AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571AF4u;
label_571af4:
    // 0x571af4: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x571af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_571af8:
    // 0x571af8: 0x8c620264  lw          $v0, 0x264($v1)
    ctx->pc = 0x571af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 612)));
    // 0x571afc: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x571afcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x571b00: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x571B00u;
    {
        const bool branch_taken_0x571b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x571B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571B00u;
        // 0x571b04: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x571b00) {
            ctx->pc = 0x571B0Cu;
            goto label_571b0c;
        }
    }
    ctx->pc = 0x571B08u;
    // 0x571b08: 0xac620264  sw          $v0, 0x264($v1)
    ctx->pc = 0x571b08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 612), GPR_U32(ctx, 2));
label_571b0c:
    // 0x571b0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x571b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_571b10:
    // 0x571b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x571b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x571b14: 0x3e00008  jr          $ra
    ctx->pc = 0x571B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571B14u;
        // 0x571b18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571B1Cu;
    // 0x571b1c: 0x0  nop
    ctx->pc = 0x571b1cu;
    // NOP
}

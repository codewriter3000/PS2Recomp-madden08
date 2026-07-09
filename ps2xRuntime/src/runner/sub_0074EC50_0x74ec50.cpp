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

// Function: sub_0074EC50
// Address: 0x74ec50 - 0x74ed18
void sub_0074EC50_0x74ec50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074EC50_0x74ec50");
#endif

    switch (ctx->pc) {
        case 0x74ec80u: goto label_74ec80;
        case 0x74ec94u: goto label_74ec94;
        case 0x74ecb0u: goto label_74ecb0;
        case 0x74ecd4u: goto label_74ecd4;
        case 0x74ece8u: goto label_74ece8;
        case 0x74ecf0u: goto label_74ecf0;
        case 0x74ecf8u: goto label_74ecf8;
        default: break;
    }

    ctx->pc = 0x74ec50u;

    // 0x74ec50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x74ec50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x74ec54: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x74ec54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x74ec58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x74ec58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x74ec5c: 0x2484cf40  addiu       $a0, $a0, -0x30C0
    ctx->pc = 0x74ec5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954816));
    // 0x74ec60: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x74ec60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x74ec64: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x74ec64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x74ec68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x74ec68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x74ec6c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x74ec6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x74ec70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74ec70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74ec74: 0x8f93cef8  lw          $s3, -0x3108($gp)
    ctx->pc = 0x74ec74u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954744)));
    // 0x74ec78: 0xc1edaea  jal         func_7B6BA8
    ctx->pc = 0x74EC78u;
    SET_GPR_U32(ctx, 31, 0x74EC80u);
    ctx->pc = 0x74EC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EC78u;
    // 0x74ec7c: 0x8f92cefc  lw          $s2, -0x3104($gp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954748)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6BA8u, 0x74EC78u, 0x74EC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EC80u;
label_74ec80:
    // 0x74ec80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x74ec80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ec84: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x74ec84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x74ec88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74ec88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ec8c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x74EC8Cu;
    SET_GPR_U32(ctx, 31, 0x74EC94u);
    ctx->pc = 0x74EC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EC8Cu;
    // 0x74ec90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x74EC8Cu, 0x74EC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EC94u;
label_74ec94:
    // 0x74ec94: 0x2539023  subu        $s2, $s2, $s3
    ctx->pc = 0x74ec94u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x74ec98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x74ec98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ec9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x74ec9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74eca0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x74eca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74eca4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x74eca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74eca8: 0xc1edb98  jal         func_7B6E60
    ctx->pc = 0x74ECA8u;
    SET_GPR_U32(ctx, 31, 0x74ECB0u);
    ctx->pc = 0x74ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74ECA8u;
    // 0x74ecac: 0x24061000  addiu       $a2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x74ECA8u, 0x74ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74ECB0u;
label_74ecb0:
    // 0x74ecb0: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x74ecb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x74ecb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x74ecb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ecb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x74ecb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ecbc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x74ecbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x74ecc0: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x74ecc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x74ecc4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x74ecc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x74ecc8: 0x2652823  subu        $a1, $s3, $a1
    ctx->pc = 0x74ecc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x74eccc: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x74ECCCu;
    SET_GPR_U32(ctx, 31, 0x74ECD4u);
    ctx->pc = 0x74ECD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74ECCCu;
    // 0x74ecd0: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x74ECCCu, 0x74ECD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74ECD4u;
label_74ecd4:
    // 0x74ecd4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x74ecd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ecd8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x74ecd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ecdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x74ecdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ece0: 0xc1edb98  jal         func_7B6E60
    ctx->pc = 0x74ECE0u;
    SET_GPR_U32(ctx, 31, 0x74ECE8u);
    ctx->pc = 0x74ECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74ECE0u;
    // 0x74ece4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6E60u, 0x74ECE0u, 0x74ECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74ECE8u;
label_74ece8:
    // 0x74ece8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x74ECE8u;
    SET_GPR_U32(ctx, 31, 0x74ECF0u);
    ctx->pc = 0x74ECECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74ECE8u;
    // 0x74ecec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x74ECE8u, 0x74ECF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74ECF0u;
label_74ecf0:
    // 0x74ecf0: 0xc1edb36  jal         func_7B6CD8
    ctx->pc = 0x74ECF0u;
    SET_GPR_U32(ctx, 31, 0x74ECF8u);
    ctx->pc = 0x74ECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74ECF0u;
    // 0x74ecf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x74ECF0u, 0x74ECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74ECF8u;
label_74ecf8:
    // 0x74ecf8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x74ecf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74ecfc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x74ecfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74ed00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x74ed00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74ed04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x74ed04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74ed08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74ed08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74ed0c: 0x3e00008  jr          $ra
    ctx->pc = 0x74ED0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74ED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74ED0Cu;
        // 0x74ed10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74ED0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74ED14u;
    // 0x74ed14: 0x0  nop
    ctx->pc = 0x74ed14u;
    // NOP
}

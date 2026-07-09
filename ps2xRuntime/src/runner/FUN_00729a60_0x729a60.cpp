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

// Function: FUN_00729a60
// Address: 0x729a60 - 0x729b00
void FUN_00729a60_0x729a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00729a60_0x729a60");
#endif

    switch (ctx->pc) {
        case 0x729a94u: goto label_729a94;
        case 0x729aa8u: goto label_729aa8;
        case 0x729accu: goto label_729acc;
        case 0x729ae0u: goto label_729ae0;
        default: break;
    }

    ctx->pc = 0x729a60u;

    // 0x729a60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x729a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x729a64: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x729a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x729a68: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x729a68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729a6c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x729a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x729a70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x729a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x729a74: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x729a74u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x729a78: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x729a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x729a7c: 0x30d2ffff  andi        $s2, $a2, 0xFFFF
    ctx->pc = 0x729a7cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x729a80: 0x8f84ccd0  lw          $a0, -0x3330($gp)
    ctx->pc = 0x729a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954192)));
    // 0x729a84: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x729a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x729a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x729a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x729a8c: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x729A8Cu;
    SET_GPR_U32(ctx, 31, 0x729A94u);
    ctx->pc = 0x729A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729A8Cu;
    // 0x729a90: 0x30f4ffff  andi        $s4, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x729A8Cu, 0x729A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729A94u;
label_729a94:
    // 0x729a94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x729a94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729a98: 0x52000012  beql        $s0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x729A98u;
    {
        const bool branch_taken_0x729a98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x729a98) {
            ctx->pc = 0x729A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729A98u;
            // 0x729a9c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729AE4u;
            goto label_729ae4;
        }
    }
    ctx->pc = 0x729AA0u;
    // 0x729aa0: 0xc1ca67a  jal         func_7299E8
    ctx->pc = 0x729AA0u;
    SET_GPR_U32(ctx, 31, 0x729AA8u);
    ctx->pc = 0x729AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729AA0u;
    // 0x729aa4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7299E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7299E8u, 0x729AA0u, 0x729AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729AA8u;
label_729aa8:
    // 0x729aa8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x729AA8u;
    {
        const bool branch_taken_0x729aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x729AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729AA8u;
        // 0x729aac: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729aa8) {
            ctx->pc = 0x729AD4u;
            goto label_729ad4;
        }
    }
    ctx->pc = 0x729AB0u;
    // 0x729ab0: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x729ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x729ab4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x729ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729ab8: 0xa6120008  sh          $s2, 0x8($s0)
    ctx->pc = 0x729ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 18));
    // 0x729abc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x729abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729ac0: 0xa614000a  sh          $s4, 0xA($s0)
    ctx->pc = 0x729ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 20));
    // 0x729ac4: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x729AC4u;
    SET_GPR_U32(ctx, 31, 0x729ACCu);
    ctx->pc = 0x729AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729AC4u;
    // 0x729ac8: 0x8f84ccd0  lw          $a0, -0x3330($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x729AC4u, 0x729ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729ACCu;
label_729acc:
    // 0x729acc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x729ACCu;
    {
        const bool branch_taken_0x729acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729ACCu;
        // 0x729ad0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729acc) {
            ctx->pc = 0x729AE4u;
            goto label_729ae4;
        }
    }
    ctx->pc = 0x729AD4u;
label_729ad4:
    // 0x729ad4: 0x8f84ccd0  lw          $a0, -0x3330($gp)
    ctx->pc = 0x729ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954192)));
    // 0x729ad8: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x729AD8u;
    SET_GPR_U32(ctx, 31, 0x729AE0u);
    ctx->pc = 0x729ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729AD8u;
    // 0x729adc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x729AD8u, 0x729AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729AE0u;
label_729ae0:
    // 0x729ae0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x729ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_729ae4:
    // 0x729ae4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x729ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x729ae8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x729ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x729aec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x729aecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x729af0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x729af0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x729af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x729af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x729af8: 0x3e00008  jr          $ra
    ctx->pc = 0x729AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x729AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729AF8u;
        // 0x729afc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x729B00u;
}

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

// Function: FUN_0026aa78
// Address: 0x26aa78 - 0x26ab30
void FUN_0026aa78_0x26aa78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026aa78_0x26aa78");
#endif

    switch (ctx->pc) {
        case 0x26aaccu: goto label_26aacc;
        case 0x26aae8u: goto label_26aae8;
        case 0x26ab0cu: goto label_26ab0c;
        default: break;
    }

    ctx->pc = 0x26aa78u;

    // 0x26aa78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x26aa78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x26aa7c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x26aa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x26aa80: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x26aa80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x26aa84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26aa84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26aa88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26aa88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aa8c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x26aa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x26aa90: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x26aa90u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x26aa94: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x26aa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x26aa98: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x26aa98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aa9c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x26aa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x26aaa0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26aaa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26aaa4: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x26AAA4u;
    {
        const bool branch_taken_0x26aaa4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x26AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AAA4u;
        // 0x26aaa8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26aaa4) {
            ctx->pc = 0x26AAC4u;
            goto label_26aac4;
        }
    }
    ctx->pc = 0x26AAACu;
    // 0x26aaac: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x26aaacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x26aab0: 0x2783ee60  addiu       $v1, $gp, -0x11A0
    ctx->pc = 0x26aab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962784));
    // 0x26aab4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26aab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26aab8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x26aab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26aabc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x26AABCu;
    {
        const bool branch_taken_0x26aabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AABCu;
        // 0x26aac0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26aabc) {
            ctx->pc = 0x26AB0Cu;
            goto label_26ab0c;
        }
    }
    ctx->pc = 0x26AAC4u;
label_26aac4:
    // 0x26aac4: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x26AAC4u;
    SET_GPR_U32(ctx, 31, 0x26AACCu);
    ctx->pc = 0x26AAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AAC4u;
    // 0x26aac8: 0x118880  sll         $s1, $s1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x26AAC4u, 0x26AACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AACCu;
label_26aacc:
    // 0x26aacc: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x26aaccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x26aad0: 0x2463cbb0  addiu       $v1, $v1, -0x3450
    ctx->pc = 0x26aad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953904));
    // 0x26aad4: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26aad4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x26aad8: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x26aad8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x26aadc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x26aadcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aae0: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26AAE0u;
    SET_GPR_U32(ctx, 31, 0x26AAE8u);
    ctx->pc = 0x26AAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AAE0u;
    // 0x26aae4: 0x2610c580  addiu       $s0, $s0, -0x3A80 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26AAE0u, 0x26AAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AAE8u;
label_26aae8:
    // 0x26aae8: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x26aae8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26aaec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26aaecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aaf0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26aaf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aaf4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x26aaf4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aaf8: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x26aaf8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aafc: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x26aafcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ab00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26ab00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ab04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26AB04u;
    SET_GPR_U32(ctx, 31, 0x26AB0Cu);
    ctx->pc = 0x26AB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AB04u;
    // 0x26ab08: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26AB04u, 0x26AB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AB0Cu;
label_26ab0c:
    // 0x26ab0c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x26ab0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ab10: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x26ab10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26ab14: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x26ab14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26ab18: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x26ab18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26ab1c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26ab1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26ab20: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x26ab20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26ab24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26ab24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ab28: 0x3e00008  jr          $ra
    ctx->pc = 0x26AB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AB28u;
        // 0x26ab2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26AB30u;
}

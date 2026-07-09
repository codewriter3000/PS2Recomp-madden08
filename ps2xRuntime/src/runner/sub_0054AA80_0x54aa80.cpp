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

// Function: sub_0054AA80
// Address: 0x54aa80 - 0x54ab00
void sub_0054AA80_0x54aa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054AA80_0x54aa80");
#endif

    switch (ctx->pc) {
        case 0x54aab0u: goto label_54aab0;
        case 0x54aac8u: goto label_54aac8;
        case 0x54aadcu: goto label_54aadc;
        default: break;
    }

    ctx->pc = 0x54aa80u;

    // 0x54aa80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54aa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54aa84: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54aa84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54aa88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54aa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54aa8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54aa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54aa90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54aa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54aa94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54aa94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54aa98: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x54aa98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54aa9c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x54AA9Cu;
    {
        const bool branch_taken_0x54aa9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AA9Cu;
        // 0x54aaa0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54aa9c) {
            ctx->pc = 0x54AAE4u;
            goto label_54aae4;
        }
    }
    ctx->pc = 0x54AAA4u;
    // 0x54aaa4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54aaa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54aaa8: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54aaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54aaac: 0x0  nop
    ctx->pc = 0x54aaacu;
    // NOP
label_54aab0:
    // 0x54aab0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x54aab0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x54aab4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x54aab4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54aab8: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x54aab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x54aabc: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x54aabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x54aac0: 0xc123ec0  jal         func_48FB00
    ctx->pc = 0x54AAC0u;
    SET_GPR_U32(ctx, 31, 0x54AAC8u);
    ctx->pc = 0x54AAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AAC0u;
    // 0x54aac4: 0x26520aa0  addiu       $s2, $s2, 0xAA0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB00u, 0x54AAC0u, 0x54AAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AAC8u;
label_54aac8:
    // 0x54aac8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x54aac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54aacc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x54aaccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x54aad0: 0x26050a78  addiu       $a1, $s0, 0xA78
    ctx->pc = 0x54aad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    // 0x54aad4: 0xc12e10e  jal         func_4B8438
    ctx->pc = 0x54AAD4u;
    SET_GPR_U32(ctx, 31, 0x54AADCu);
    ctx->pc = 0x54AAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AAD4u;
    // 0x54aad8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8438u, 0x54AAD4u, 0x54AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AADCu;
label_54aadc:
    // 0x54aadc: 0x1620fff4  bnez        $s1, . + 4 + (-0xC << 2)
    ctx->pc = 0x54AADCu;
    {
        const bool branch_taken_0x54aadc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x54AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AADCu;
        // 0x54aae0: 0x8f828ee0  lw          $v0, -0x7120($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54aadc) {
            ctx->pc = 0x54AAB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54aab0;
        }
    }
    ctx->pc = 0x54AAE4u;
label_54aae4:
    // 0x54aae4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54aae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54aae8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54aae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54aaec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54aaecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54aaf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54aaf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54aaf4: 0x3e00008  jr          $ra
    ctx->pc = 0x54AAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54AAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AAF4u;
        // 0x54aaf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54AAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54AAFCu;
    // 0x54aafc: 0x0  nop
    ctx->pc = 0x54aafcu;
    // NOP
}

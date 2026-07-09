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

// Function: sub_00409E50
// Address: 0x409e50 - 0x409f08
void sub_00409E50_0x409e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00409E50_0x409e50");
#endif

    switch (ctx->pc) {
        case 0x409e98u: goto label_409e98;
        case 0x409ebcu: goto label_409ebc;
        case 0x409ed0u: goto label_409ed0;
        default: break;
    }

    ctx->pc = 0x409e50u;

    // 0x409e50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x409e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x409e54: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x409e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x409e58: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x409e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x409e5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x409e5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409e60: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x409e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x409e64: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x409e64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409e68: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x409e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x409e6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x409e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x409e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x409e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x409e74: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x409e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x409e78: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x409E78u;
    {
        const bool branch_taken_0x409e78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x409E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409E78u;
        // 0x409e7c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409e78) {
            ctx->pc = 0x409EE0u;
            goto label_409ee0;
        }
    }
    ctx->pc = 0x409E80u;
    // 0x409e80: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x409e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x409e84: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x409E84u;
    {
        const bool branch_taken_0x409e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x409E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409E84u;
        // 0x409e88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409e84) {
            ctx->pc = 0x409EE0u;
            goto label_409ee0;
        }
    }
    ctx->pc = 0x409E8Cu;
    // 0x409e8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x409E8Cu;
    {
        const bool branch_taken_0x409e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x409E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409E8Cu;
        // 0x409e90: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409e8c) {
            ctx->pc = 0x409E9Cu;
            goto label_409e9c;
        }
    }
    ctx->pc = 0x409E94u;
    // 0x409e94: 0x0  nop
    ctx->pc = 0x409e94u;
    // NOP
label_409e98:
    // 0x409e98: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x409e98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_409e9c:
    // 0x409e9c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x409e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x409ea0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x409ea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x409ea4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x409EA4u;
    {
        const bool branch_taken_0x409ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x409EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409EA4u;
        // 0x409ea8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409ea4) {
            ctx->pc = 0x409EE0u;
            goto label_409ee0;
        }
    }
    ctx->pc = 0x409EACu;
    // 0x409eac: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x409eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x409eb0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x409eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x409eb4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x409EB4u;
    SET_GPR_U32(ctx, 31, 0x409EBCu);
    ctx->pc = 0x409EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409EB4u;
    // 0x409eb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x409EB4u, 0x409EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409EBCu;
label_409ebc:
    // 0x409ebc: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x409EBCu;
    {
        const bool branch_taken_0x409ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x409ebc) {
            ctx->pc = 0x409EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x409EBCu;
            // 0x409ec0: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x409E98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_409e98;
        }
    }
    ctx->pc = 0x409EC4u;
    // 0x409ec4: 0x9605000e  lhu         $a1, 0xE($s0)
    ctx->pc = 0x409ec4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x409ec8: 0xc1025de  jal         func_409778
    ctx->pc = 0x409EC8u;
    SET_GPR_U32(ctx, 31, 0x409ED0u);
    ctx->pc = 0x409ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409EC8u;
    // 0x409ecc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409778u, 0x409EC8u, 0x409ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409ED0u;
label_409ed0:
    // 0x409ed0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x409ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x409ed4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x409ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x409ed8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x409ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x409edc: 0x649821  addu        $s3, $v1, $a0
    ctx->pc = 0x409edcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_409ee0:
    // 0x409ee0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x409ee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409ee4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x409ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x409ee8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x409ee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x409eec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x409eecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x409ef0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x409ef0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x409ef4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x409ef4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x409ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x409ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x409efc: 0x3e00008  jr          $ra
    ctx->pc = 0x409EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409EFCu;
        // 0x409f00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409F04u;
    // 0x409f04: 0x0  nop
    ctx->pc = 0x409f04u;
    // NOP
}

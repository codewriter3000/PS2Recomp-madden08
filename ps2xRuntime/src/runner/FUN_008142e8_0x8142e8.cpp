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

// Function: FUN_008142e8
// Address: 0x8142e8 - 0x814380
void FUN_008142e8_0x8142e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008142e8_0x8142e8");
#endif

    switch (ctx->pc) {
        case 0x814330u: goto label_814330;
        case 0x814348u: goto label_814348;
        default: break;
    }

    ctx->pc = 0x8142e8u;

    // 0x8142e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x8142e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x8142ec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x8142ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x8142f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x8142f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x8142f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x8142f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8142f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x8142f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x8142fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8142fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814300: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x814300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x814304: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x814304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814308: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x814308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x81430c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x81430cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814310: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x814310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x814314: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x814314u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x814318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81431c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x81431cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x814320: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x814320u;
    {
        const bool branch_taken_0x814320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x814324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814320u;
        // 0x814324: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814320) {
            ctx->pc = 0x81435Cu;
            goto label_81435c;
        }
    }
    ctx->pc = 0x814328u;
    // 0x814328: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x814328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81432c: 0x0  nop
    ctx->pc = 0x81432cu;
    // NOP
label_814330:
    // 0x814330: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x814330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814334: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x814334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814338: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x814338u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81433c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x81433cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814340: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x814340u;
    SET_GPR_U32(ctx, 31, 0x814348u);
    ctx->pc = 0x814344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814340u;
    // 0x814344: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x814340u, 0x814348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814348u;
label_814348:
    // 0x814348: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x814348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x81434c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x81434cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x814350: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x814350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x814354: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x814354u;
    {
        const bool branch_taken_0x814354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x814358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814354u;
        // 0x814358: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814354) {
            ctx->pc = 0x814330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814330;
        }
    }
    ctx->pc = 0x81435Cu;
label_81435c:
    // 0x81435c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x81435cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x814360: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x814360u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x814364: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x814364u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x814368: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x814368u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81436c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x81436cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x814370: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x814370u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x814374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x814374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x814378: 0x3e00008  jr          $ra
    ctx->pc = 0x814378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814378u;
        // 0x81437c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814380u;
}

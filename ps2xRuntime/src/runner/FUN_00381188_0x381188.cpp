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

// Function: FUN_00381188
// Address: 0x381188 - 0x381218
void FUN_00381188_0x381188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00381188_0x381188");
#endif

    switch (ctx->pc) {
        case 0x3811c0u: goto label_3811c0;
        case 0x3811c8u: goto label_3811c8;
        case 0x3811d8u: goto label_3811d8;
        default: break;
    }

    ctx->pc = 0x381188u;

    // 0x381188: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x381188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x38118c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x38118cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x381190: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x381190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x381194: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x381194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381198: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x381198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x38119c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x38119cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3811a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3811a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3811a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3811a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3811a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3811a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3811ac: 0x8e72001c  lw          $s2, 0x1C($s3)
    ctx->pc = 0x3811acu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x3811b0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x3811B0u;
    {
        const bool branch_taken_0x3811b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3811B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811B0u;
        // 0x3811b4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3811b0) {
            ctx->pc = 0x3811F4u;
            goto label_3811f4;
        }
    }
    ctx->pc = 0x3811B8u;
    // 0x3811b8: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x3811b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x3811bc: 0x0  nop
    ctx->pc = 0x3811bcu;
    // NOP
label_3811c0:
    // 0x3811c0: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3811C0u;
    SET_GPR_U32(ctx, 31, 0x3811C8u);
    ctx->pc = 0x3811C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3811C0u;
    // 0x3811c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3811C0u, 0x3811C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3811C8u;
label_3811c8:
    // 0x3811c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3811c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3811cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3811ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3811d0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3811D0u;
    SET_GPR_U32(ctx, 31, 0x3811D8u);
    ctx->pc = 0x3811D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3811D0u;
    // 0x3811d4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3811D0u, 0x3811D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3811D8u;
label_3811d8:
    // 0x3811d8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3811D8u;
    {
        const bool branch_taken_0x3811d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3811DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811D8u;
        // 0x3811dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3811d8) {
            ctx->pc = 0x3811E8u;
            goto label_3811e8;
        }
    }
    ctx->pc = 0x3811E0u;
    // 0x3811e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3811E0u;
    {
        const bool branch_taken_0x3811e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3811E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811E0u;
        // 0x3811e4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3811e0) {
            ctx->pc = 0x3811F8u;
            goto label_3811f8;
        }
    }
    ctx->pc = 0x3811E8u;
label_3811e8:
    // 0x3811e8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x3811e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x3811ec: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x3811ECu;
    {
        const bool branch_taken_0x3811ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3811F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811ECu;
        // 0x3811f0: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3811ec) {
            ctx->pc = 0x3811C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3811c0;
        }
    }
    ctx->pc = 0x3811F4u;
label_3811f4:
    // 0x3811f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3811f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3811f8:
    // 0x3811f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3811f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3811fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3811fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x381200: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x381200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x381204: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x381204u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x381208: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x381208u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38120c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38120cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x381210: 0x3e00008  jr          $ra
    ctx->pc = 0x381210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381210u;
        // 0x381214: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381218u;
}

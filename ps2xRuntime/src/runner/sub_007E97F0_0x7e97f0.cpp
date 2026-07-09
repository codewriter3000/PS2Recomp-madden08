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

// Function: sub_007E97F0
// Address: 0x7e97f0 - 0x7e98e0
void sub_007E97F0_0x7e97f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E97F0_0x7e97f0");
#endif

    switch (ctx->pc) {
        case 0x7e9840u: goto label_7e9840;
        case 0x7e9848u: goto label_7e9848;
        case 0x7e9878u: goto label_7e9878;
        case 0x7e9880u: goto label_7e9880;
        default: break;
    }

    ctx->pc = 0x7e97f0u;

    // 0x7e97f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e97f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e97f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7e97f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7e97f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e97f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7e97fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e97fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9800: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7e9800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7e9804: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7e9804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7e9808: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x7e9808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7e980c: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7E980Cu;
    {
        const bool branch_taken_0x7e980c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E9810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E980Cu;
        // 0x7e9810: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e980c) {
            ctx->pc = 0x7E98B0u;
            goto label_7e98b0;
        }
    }
    ctx->pc = 0x7E9814u;
    // 0x7e9814: 0x8e2500bc  lw          $a1, 0xBC($s1)
    ctx->pc = 0x7e9814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
    // 0x7e9818: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x7e9818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x7e981c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7e981cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x7e9820: 0x263000bc  addiu       $s0, $s1, 0xBC
    ctx->pc = 0x7e9820u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 188));
    // 0x7e9824: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x7E9824u;
    {
        const bool branch_taken_0x7e9824 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9824u;
        // 0x7e9828: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9824) {
            ctx->pc = 0x7E9864u;
            goto label_7e9864;
        }
    }
    ctx->pc = 0x7E982Cu;
    // 0x7e982c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e982cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e9830: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x7e9830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7e9834: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x7E9834u;
    {
        const bool branch_taken_0x7e9834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e9834) {
            ctx->pc = 0x7E9838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9834u;
            // 0x7e9838: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E98A0u;
            goto label_7e98a0;
        }
    }
    ctx->pc = 0x7E983Cu;
    // 0x7e983c: 0x0  nop
    ctx->pc = 0x7e983cu;
    // NOP
label_7e9840:
    // 0x7e9840: 0xc1fa5d0  jal         func_7E9740
    ctx->pc = 0x7E9840u;
    SET_GPR_U32(ctx, 31, 0x7E9848u);
    ctx->pc = 0x7E9844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9840u;
    // 0x7e9844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9740u, 0x7E9840u, 0x7E9848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9848u;
label_7e9848:
    // 0x7e9848: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7e9848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e984c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e984cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9850: 0x65182b  sltu        $v1, $v1, $a1
    ctx->pc = 0x7e9850u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7e9854: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7E9854u;
    {
        const bool branch_taken_0x7e9854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e9854) {
            ctx->pc = 0x7E9840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e9840;
        }
    }
    ctx->pc = 0x7E985Cu;
    // 0x7e985c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7E985Cu;
    {
        const bool branch_taken_0x7e985c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E985Cu;
        // 0x7e9860: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e985c) {
            ctx->pc = 0x7E98A0u;
            goto label_7e98a0;
        }
    }
    ctx->pc = 0x7E9864u;
label_7e9864:
    // 0x7e9864: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e9864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e9868: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x7e9868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7e986c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7E986Cu;
    {
        const bool branch_taken_0x7e986c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E986Cu;
        // 0x7e9870: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e986c) {
            ctx->pc = 0x7E9898u;
            goto label_7e9898;
        }
    }
    ctx->pc = 0x7E9874u;
    // 0x7e9874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e9874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e9878:
    // 0x7e9878: 0xc1fa518  jal         func_7E9460
    ctx->pc = 0x7E9878u;
    SET_GPR_U32(ctx, 31, 0x7E9880u);
    ctx->pc = 0x7E987Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9878u;
    // 0x7e987c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9460u, 0x7E9878u, 0x7E9880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9880u;
label_7e9880:
    // 0x7e9880: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7e9880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e9884: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e9884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9888: 0x65182b  sltu        $v1, $v1, $a1
    ctx->pc = 0x7e9888u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7e988c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7E988Cu;
    {
        const bool branch_taken_0x7e988c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E9890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E988Cu;
        // 0x7e9890: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e988c) {
            ctx->pc = 0x7E9878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e9878;
        }
    }
    ctx->pc = 0x7E9894u;
    // 0x7e9894: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7e9894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7e9898:
    // 0x7e9898: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7e9898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7e989c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7e989cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7e98a0:
    // 0x7e98a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e98a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e98a4: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x7e98a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x7e98a8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7e98a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7e98ac: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x7e98acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_7e98b0:
    // 0x7e98b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e98b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e98b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7e98b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e98b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7e98b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e98bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7E98BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E98C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E98BCu;
        // 0x7e98c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E98BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E98C4u;
    // 0x7e98c4: 0x0  nop
    ctx->pc = 0x7e98c4u;
    // NOP
    // 0x7e98c8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7e98c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7e98cc: 0x0  nop
    ctx->pc = 0x7e98ccu;
    // NOP
    // 0x7e98d0: 0x27bd0110  addiu       $sp, $sp, 0x110
    ctx->pc = 0x7e98d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x7e98d4: 0x0  nop
    ctx->pc = 0x7e98d4u;
    // NOP
    // 0x7e98d8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7e98d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7e98dc: 0x0  nop
    ctx->pc = 0x7e98dcu;
    // NOP
}

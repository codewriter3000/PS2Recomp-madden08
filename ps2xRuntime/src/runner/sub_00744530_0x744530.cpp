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

// Function: sub_00744530
// Address: 0x744530 - 0x7445f0
void sub_00744530_0x744530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744530_0x744530");
#endif

    switch (ctx->pc) {
        case 0x744570u: goto label_744570;
        case 0x744578u: goto label_744578;
        case 0x744598u: goto label_744598;
        case 0x7445acu: goto label_7445ac;
        case 0x7445c4u: goto label_7445c4;
        case 0x7445ccu: goto label_7445cc;
        default: break;
    }

    ctx->pc = 0x744530u;

    // 0x744530: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x744530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x744534: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x744534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x744538: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x744538u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x74453c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x74453cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x744540: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x744540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x744544: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x744544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744548: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x744548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x74454c: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x74454cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x744550: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x744550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x744554: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x744554u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x744558: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x744558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x74455c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x74455cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744560: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x744560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x744564: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x744564u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744568: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x744568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x74456c: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x74456cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_744570:
    // 0x744570: 0xc1f46d8  jal         func_7D1B60
    ctx->pc = 0x744570u;
    SET_GPR_U32(ctx, 31, 0x744578u);
    ctx->pc = 0x744574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744570u;
    // 0x744574: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B60u, 0x744570u, 0x744578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744578u;
label_744578:
    // 0x744578: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x744578u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x74457c: 0x5052000c  beql        $v0, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x74457Cu;
    {
        const bool branch_taken_0x74457c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x74457c) {
            ctx->pc = 0x744580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74457Cu;
            // 0x744580: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7445B0u;
            goto label_7445b0;
        }
    }
    ctx->pc = 0x744584u;
    // 0x744584: 0x16720006  bne         $s3, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x744584u;
    {
        const bool branch_taken_0x744584 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        ctx->pc = 0x744588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744584u;
        // 0x744588: 0x2302021  addu        $a0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744584) {
            ctx->pc = 0x7445A0u;
            goto label_7445a0;
        }
    }
    ctx->pc = 0x74458Cu;
    // 0x74458c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x74458cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x744590: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x744590u;
    SET_GPR_U32(ctx, 31, 0x744598u);
    ctx->pc = 0x744594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744590u;
    // 0x744594: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x744590u, 0x744598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744598u;
label_744598:
    // 0x744598: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x744598u;
    {
        const bool branch_taken_0x744598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744598u;
        // 0x74459c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744598) {
            ctx->pc = 0x7445B0u;
            goto label_7445b0;
        }
    }
    ctx->pc = 0x7445A0u;
label_7445a0:
    // 0x7445a0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7445a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7445a4: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x7445A4u;
    SET_GPR_U32(ctx, 31, 0x7445ACu);
    ctx->pc = 0x7445A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7445A4u;
    // 0x7445a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x7445A4u, 0x7445ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7445ACu;
label_7445ac:
    // 0x7445ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7445acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7445b0:
    // 0x7445b0: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x7445b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7445b4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7445B4u;
    {
        const bool branch_taken_0x7445b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7445b4) {
            ctx->pc = 0x744570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744570;
        }
    }
    ctx->pc = 0x7445BCu;
    // 0x7445bc: 0xc1d0dcc  jal         func_743730
    ctx->pc = 0x7445BCu;
    SET_GPR_U32(ctx, 31, 0x7445C4u);
    ctx->pc = 0x7445C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7445BCu;
    // 0x7445c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743730u, 0x7445BCu, 0x7445C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7445C4u;
label_7445c4:
    // 0x7445c4: 0xc1f63fa  jal         func_7D8FE8
    ctx->pc = 0x7445C4u;
    SET_GPR_U32(ctx, 31, 0x7445CCu);
    ctx->pc = 0x7445C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7445C4u;
    // 0x7445c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8FE8u, 0x7445C4u, 0x7445CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7445CCu;
label_7445cc:
    // 0x7445cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7445ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7445d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7445d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7445d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7445d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7445d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7445d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7445dc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7445dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7445e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7445e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7445e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7445E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7445E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7445E4u;
        // 0x7445e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7445E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7445ECu;
    // 0x7445ec: 0x0  nop
    ctx->pc = 0x7445ecu;
    // NOP
}

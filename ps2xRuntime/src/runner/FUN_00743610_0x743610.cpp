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

// Function: FUN_00743610
// Address: 0x743610 - 0x743700
void FUN_00743610_0x743610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00743610_0x743610");
#endif

    switch (ctx->pc) {
        case 0x743640u: goto label_743640;
        case 0x743648u: goto label_743648;
        case 0x743668u: goto label_743668;
        case 0x743678u: goto label_743678;
        case 0x743690u: goto label_743690;
        case 0x7436a0u: goto label_7436a0;
        case 0x7436b0u: goto label_7436b0;
        case 0x7436c0u: goto label_7436c0;
        case 0x7436d8u: goto label_7436d8;
        case 0x7436e0u: goto label_7436e0;
        default: break;
    }

    ctx->pc = 0x743610u;

    // 0x743610: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x743610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x743614: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x743614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x743618: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x743618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x74361c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x74361cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743620: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x743620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x743624: 0x3c128000  lui         $s2, 0x8000
    ctx->pc = 0x743624u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32768 << 16));
    // 0x743628: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x743628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x74362c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x74362cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743630: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x743630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x743634: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x743634u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x743638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x743638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74363c: 0x0  nop
    ctx->pc = 0x74363cu;
    // NOP
label_743640:
    // 0x743640: 0xc1f46d8  jal         func_7D1B60
    ctx->pc = 0x743640u;
    SET_GPR_U32(ctx, 31, 0x743648u);
    ctx->pc = 0x743644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743640u;
    // 0x743644: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B60u, 0x743640u, 0x743648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743648u;
label_743648:
    // 0x743648: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x743648u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x74364c: 0x1454000c  bne         $v0, $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x74364Cu;
    {
        const bool branch_taken_0x74364c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x743650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74364Cu;
        // 0x743650: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74364c) {
            ctx->pc = 0x743680u;
            goto label_743680;
        }
    }
    ctx->pc = 0x743654u;
    // 0x743654: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x743654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x743658: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x743658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74365c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x74365cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743660: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x743660u;
    SET_GPR_U32(ctx, 31, 0x743668u);
    ctx->pc = 0x743664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743660u;
    // 0x743664: 0x26300009  addiu       $s0, $s1, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x743660u, 0x743668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743668u;
label_743668:
    // 0x743668: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x743668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74366c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74366cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743670: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x743670u;
    SET_GPR_U32(ctx, 31, 0x743678u);
    ctx->pc = 0x743674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743670u;
    // 0x743674: 0x2323025  or          $a2, $s1, $s2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x743670u, 0x743678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743678u;
label_743678:
    // 0x743678: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x743678u;
    {
        const bool branch_taken_0x743678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743678u;
        // 0x74367c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743678) {
            ctx->pc = 0x7436C4u;
            goto label_7436c4;
        }
    }
    ctx->pc = 0x743680u;
label_743680:
    // 0x743680: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x743680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743684: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x743684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743688: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x743688u;
    SET_GPR_U32(ctx, 31, 0x743690u);
    ctx->pc = 0x74368Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743688u;
    // 0x74368c: 0x26300008  addiu       $s0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x743688u, 0x743690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743690u;
label_743690:
    // 0x743690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x743690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743694: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x743694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743698: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x743698u;
    SET_GPR_U32(ctx, 31, 0x7436A0u);
    ctx->pc = 0x74369Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743698u;
    // 0x74369c: 0x2323025  or          $a2, $s1, $s2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x743698u, 0x7436A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7436A0u;
label_7436a0:
    // 0x7436a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7436a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7436a4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7436a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7436a8: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x7436A8u;
    SET_GPR_U32(ctx, 31, 0x7436B0u);
    ctx->pc = 0x7436ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7436A8u;
    // 0x7436ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x7436A8u, 0x7436B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7436B0u;
label_7436b0:
    // 0x7436b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7436b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7436b4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7436b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7436b8: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x7436B8u;
    SET_GPR_U32(ctx, 31, 0x7436C0u);
    ctx->pc = 0x7436BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7436B8u;
    // 0x7436bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x7436B8u, 0x7436C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7436C0u;
label_7436c0:
    // 0x7436c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7436c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7436c4:
    // 0x7436c4: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x7436c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7436c8: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x7436C8u;
    {
        const bool branch_taken_0x7436c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7436c8) {
            ctx->pc = 0x743640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_743640;
        }
    }
    ctx->pc = 0x7436D0u;
    // 0x7436d0: 0xc1d0dcc  jal         func_743730
    ctx->pc = 0x7436D0u;
    SET_GPR_U32(ctx, 31, 0x7436D8u);
    ctx->pc = 0x7436D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7436D0u;
    // 0x7436d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743730u, 0x7436D0u, 0x7436D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7436D8u;
label_7436d8:
    // 0x7436d8: 0xc1f63fa  jal         func_7D8FE8
    ctx->pc = 0x7436D8u;
    SET_GPR_U32(ctx, 31, 0x7436E0u);
    ctx->pc = 0x7436DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7436D8u;
    // 0x7436dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8FE8u, 0x7436D8u, 0x7436E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7436E0u;
label_7436e0:
    // 0x7436e0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7436e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7436e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7436e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7436e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7436e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7436ec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7436ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7436f0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7436f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7436f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7436f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7436f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7436F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7436FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7436F8u;
        // 0x7436fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7436F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743700u;
}

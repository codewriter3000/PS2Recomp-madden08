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

// Function: FUN_007a37c0
// Address: 0x7a37c0 - 0x7a38a0
void FUN_007a37c0_0x7a37c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a37c0_0x7a37c0");
#endif

    switch (ctx->pc) {
        case 0x7a3800u: goto label_7a3800;
        case 0x7a3820u: goto label_7a3820;
        case 0x7a3834u: goto label_7a3834;
        case 0x7a3858u: goto label_7a3858;
        case 0x7a386cu: goto label_7a386c;
        default: break;
    }

    ctx->pc = 0x7a37c0u;

    // 0x7a37c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7a37c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7a37c4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7a37c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7a37c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7a37c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7a37cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7a37ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a37d0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7a37d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7a37d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7a37d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a37d8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7a37d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7a37dc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7a37dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a37e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7a37e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7a37e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a37e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a37e8: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x7a37e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7a37ec: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x7a37ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a37f0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7A37F0u;
    {
        const bool branch_taken_0x7a37f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A37F0u;
        // 0x7a37f4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a37f0) {
            ctx->pc = 0x7A3820u;
            goto label_7a3820;
        }
    }
    ctx->pc = 0x7A37F8u;
    // 0x7a37f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7a37f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a37fc: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x7a37fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7a3800:
    // 0x7a3800: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x7a3800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7a3804: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7a3804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7a3808: 0xa062000a  sb          $v0, 0xA($v1)
    ctx->pc = 0x7a3808u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x7a380c: 0x0  nop
    ctx->pc = 0x7a380cu;
    // NOP
    // 0x7a3810: 0x0  nop
    ctx->pc = 0x7a3810u;
    // NOP
    // 0x7a3814: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A3814u;
    {
        const bool branch_taken_0x7a3814 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3814u;
        // 0x7a3818: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3814) {
            ctx->pc = 0x7A3800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3800;
        }
    }
    ctx->pc = 0x7A381Cu;
    // 0x7a381c: 0x0  nop
    ctx->pc = 0x7a381cu;
    // NOP
label_7a3820:
    // 0x7a3820: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A3820u;
    {
        const bool branch_taken_0x7a3820 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3820u;
        // 0x7a3824: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3820) {
            ctx->pc = 0x7A383Cu;
            goto label_7a383c;
        }
    }
    ctx->pc = 0x7A3828u;
    // 0x7a3828: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a3828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a382c: 0xc1e8bb2  jal         func_7A2EC8
    ctx->pc = 0x7A382Cu;
    SET_GPR_U32(ctx, 31, 0x7A3834u);
    ctx->pc = 0x7A3830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A382Cu;
    // 0x7a3830: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2EC8u, 0x7A382Cu, 0x7A3834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3834u;
label_7a3834:
    // 0x7a3834: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x7a3834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a3838: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x7a3838u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_7a383c:
    // 0x7a383c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A383Cu;
    {
        const bool branch_taken_0x7a383c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A383Cu;
        // 0x7a3840: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a383c) {
            ctx->pc = 0x7A3864u;
            goto label_7a3864;
        }
    }
    ctx->pc = 0x7A3844u;
    // 0x7a3844: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x7a3844u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x7a3848: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A3848u;
    {
        const bool branch_taken_0x7a3848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3848u;
        // 0x7a384c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3848) {
            ctx->pc = 0x7A385Cu;
            goto label_7a385c;
        }
    }
    ctx->pc = 0x7A3850u;
    // 0x7a3850: 0xc1e8cac  jal         func_7A32B0
    ctx->pc = 0x7A3850u;
    SET_GPR_U32(ctx, 31, 0x7A3858u);
    ctx->pc = 0x7A3854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3850u;
    // 0x7a3854: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A32B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A32B0u, 0x7A3850u, 0x7A3858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3858u;
label_7a3858:
    // 0x7a3858: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x7a3858u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_7a385c:
    // 0x7a385c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A385Cu;
    {
        const bool branch_taken_0x7a385c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A385Cu;
        // 0x7a3860: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a385c) {
            ctx->pc = 0x7A3870u;
            goto label_7a3870;
        }
    }
    ctx->pc = 0x7A3864u;
label_7a3864:
    // 0x7a3864: 0xc1e8dcc  jal         func_7A3730
    ctx->pc = 0x7A3864u;
    SET_GPR_U32(ctx, 31, 0x7A386Cu);
    ctx->pc = 0x7A3868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A3864u;
    // 0x7a3868: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A3730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A3730u, 0x7A3864u, 0x7A386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A386Cu;
label_7a386c:
    // 0x7a386c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7a386cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a3870:
    // 0x7a3870: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A3870u;
    {
        const bool branch_taken_0x7a3870 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3870u;
        // 0x7a3874: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3870) {
            ctx->pc = 0x7A3880u;
            goto label_7a3880;
        }
    }
    ctx->pc = 0x7A3878u;
    // 0x7a3878: 0x1200ffe9  beqz        $s0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x7A3878u;
    {
        const bool branch_taken_0x7a3878 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a3878) {
            ctx->pc = 0x7A3820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3820;
        }
    }
    ctx->pc = 0x7A3880u;
label_7a3880:
    // 0x7a3880: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7a3880u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a3884: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7a3884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a3888: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7a3888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a388c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7a388cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a3890: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7a3890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a3894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a3894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a3898: 0x3e00008  jr          $ra
    ctx->pc = 0x7A3898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3898u;
        // 0x7a389c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A3898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A38A0u;
}

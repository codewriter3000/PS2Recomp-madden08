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

// Function: sub_006062E8
// Address: 0x6062e8 - 0x6063d8
void sub_006062E8_0x6062e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006062E8_0x6062e8");
#endif

    switch (ctx->pc) {
        case 0x606304u: goto label_606304;
        case 0x606314u: goto label_606314;
        case 0x606324u: goto label_606324;
        case 0x606388u: goto label_606388;
        default: break;
    }

    ctx->pc = 0x6062e8u;

    // 0x6062e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6062e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6062ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6062ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6062f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6062f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6062f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6062f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6062f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6062f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6062fc: 0xc181888  jal         func_606220
    ctx->pc = 0x6062FCu;
    SET_GPR_U32(ctx, 31, 0x606304u);
    ctx->pc = 0x606300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6062FCu;
    // 0x606300: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x6062FCu, 0x606304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606304u;
label_606304:
    // 0x606304: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x606304u;
    {
        const bool branch_taken_0x606304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x606308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606304u;
        // 0x606308: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606304) {
            ctx->pc = 0x6063C0u;
            goto label_6063c0;
        }
    }
    ctx->pc = 0x60630Cu;
    // 0x60630c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60630Cu;
    SET_GPR_U32(ctx, 31, 0x606314u);
    ctx->pc = 0x606310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60630Cu;
    // 0x606310: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60630Cu, 0x606314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606314u;
label_606314:
    // 0x606314: 0x1602001a  bne         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x606314u;
    {
        const bool branch_taken_0x606314 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x606314) {
            ctx->pc = 0x606380u;
            goto label_606380;
        }
    }
    ctx->pc = 0x60631Cu;
    // 0x60631c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x60631Cu;
    SET_GPR_U32(ctx, 31, 0x606324u);
    ctx->pc = 0x606320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60631Cu;
    // 0x606320: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x60631Cu, 0x606324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606324u;
label_606324:
    // 0x606324: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x606324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x606328: 0x286200ab  slti        $v0, $v1, 0xAB
    ctx->pc = 0x606328u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)171) ? 1 : 0);
    // 0x60632c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60632Cu;
    {
        const bool branch_taken_0x60632c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x606330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60632Cu;
        // 0x606330: 0x286200a8  slti        $v0, $v1, 0xA8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)168) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60632c) {
            ctx->pc = 0x60634Cu;
            goto label_60634c;
        }
    }
    ctx->pc = 0x606334u;
    // 0x606334: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x606334u;
    {
        const bool branch_taken_0x606334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x606338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606334u;
        // 0x606338: 0x28620098  slti        $v0, $v1, 0x98 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)152) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x606334) {
            ctx->pc = 0x6063B0u;
            goto label_6063b0;
        }
    }
    ctx->pc = 0x60633Cu;
    // 0x60633c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x60633Cu;
    {
        const bool branch_taken_0x60633c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x606340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60633Cu;
        // 0x606340: 0x28620095  slti        $v0, $v1, 0x95 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)149) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60633c) {
            ctx->pc = 0x6063B8u;
            goto label_6063b8;
        }
    }
    ctx->pc = 0x606344u;
    // 0x606344: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x606344u;
    {
        const bool branch_taken_0x606344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x606344) {
            ctx->pc = 0x606370u;
            goto label_606370;
        }
    }
    ctx->pc = 0x60634Cu;
label_60634c:
    // 0x60634c: 0x28620111  slti        $v0, $v1, 0x111
    ctx->pc = 0x60634cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)273) ? 1 : 0);
    // 0x606350: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x606350u;
    {
        const bool branch_taken_0x606350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x606354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606350u;
        // 0x606354: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606350) {
            ctx->pc = 0x6063BCu;
            goto label_6063bc;
        }
    }
    ctx->pc = 0x606358u;
    // 0x606358: 0x28620113  slti        $v0, $v1, 0x113
    ctx->pc = 0x606358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)275) ? 1 : 0);
    // 0x60635c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x60635Cu;
    {
        const bool branch_taken_0x60635c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x606360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60635Cu;
        // 0x606360: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60635c) {
            ctx->pc = 0x6063BCu;
            goto label_6063bc;
        }
    }
    ctx->pc = 0x606364u;
    // 0x606364: 0x2862011c  slti        $v0, $v1, 0x11C
    ctx->pc = 0x606364u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)284) ? 1 : 0);
    // 0x606368: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x606368u;
    {
        const bool branch_taken_0x606368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606368u;
        // 0x60636c: 0x2862011a  slti        $v0, $v1, 0x11A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)282) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x606368) {
            ctx->pc = 0x6063B8u;
            goto label_6063b8;
        }
    }
    ctx->pc = 0x606370u;
label_606370:
    // 0x606370: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x606370u;
    {
        const bool branch_taken_0x606370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x606374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606370u;
        // 0x606374: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606370) {
            ctx->pc = 0x6063B0u;
            goto label_6063b0;
        }
    }
    ctx->pc = 0x606378u;
    // 0x606378: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x606378u;
    {
        const bool branch_taken_0x606378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606378u;
        // 0x60637c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606378) {
            ctx->pc = 0x6063C0u;
            goto label_6063c0;
        }
    }
    ctx->pc = 0x606380u;
label_606380:
    // 0x606380: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x606380u;
    SET_GPR_U32(ctx, 31, 0x606388u);
    ctx->pc = 0x606384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606380u;
    // 0x606384: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x606380u, 0x606388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606388u;
label_606388:
    // 0x606388: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x606388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x60638c: 0x28620092  slti        $v0, $v1, 0x92
    ctx->pc = 0x60638cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)146) ? 1 : 0);
    // 0x606390: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x606390u;
    {
        const bool branch_taken_0x606390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x606394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606390u;
        // 0x606394: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606390) {
            ctx->pc = 0x6063BCu;
            goto label_6063bc;
        }
    }
    ctx->pc = 0x606398u;
    // 0x606398: 0x28620095  slti        $v0, $v1, 0x95
    ctx->pc = 0x606398u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)149) ? 1 : 0);
    // 0x60639c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60639Cu;
    {
        const bool branch_taken_0x60639c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6063A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60639Cu;
        // 0x6063a0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60639c) {
            ctx->pc = 0x6063BCu;
            goto label_6063bc;
        }
    }
    ctx->pc = 0x6063A4u;
    // 0x6063a4: 0x240200ad  addiu       $v0, $zero, 0xAD
    ctx->pc = 0x6063a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    // 0x6063a8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6063A8u;
    {
        const bool branch_taken_0x6063a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6063ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6063A8u;
        // 0x6063ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6063a8) {
            ctx->pc = 0x6063BCu;
            goto label_6063bc;
        }
    }
    ctx->pc = 0x6063B0u;
label_6063b0:
    // 0x6063b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6063B0u;
    {
        const bool branch_taken_0x6063b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6063B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6063B0u;
        // 0x6063b4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6063b0) {
            ctx->pc = 0x6063BCu;
            goto label_6063bc;
        }
    }
    ctx->pc = 0x6063B8u;
label_6063b8:
    // 0x6063b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6063b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6063bc:
    // 0x6063bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6063bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6063c0:
    // 0x6063c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6063c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6063c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6063c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6063c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6063c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6063cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6063CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6063D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6063CCu;
        // 0x6063d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6063CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6063D4u;
    // 0x6063d4: 0x0  nop
    ctx->pc = 0x6063d4u;
    // NOP
}

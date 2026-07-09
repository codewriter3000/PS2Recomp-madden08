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

// Function: FUN_00476350
// Address: 0x476350 - 0x476468
void FUN_00476350_0x476350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00476350_0x476350");
#endif

    switch (ctx->pc) {
        case 0x476370u: goto label_476370;
        case 0x476390u: goto label_476390;
        case 0x4763d4u: goto label_4763d4;
        case 0x4763f8u: goto label_4763f8;
        case 0x476410u: goto label_476410;
        case 0x476428u: goto label_476428;
        default: break;
    }

    ctx->pc = 0x476350u;

    // 0x476350: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x476350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x476354: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x476354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476358: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x476358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x47635c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x47635cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x476360: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x476360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x476364: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x476364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x476368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47636c: 0x24031904  addiu       $v1, $zero, 0x1904
    ctx->pc = 0x47636cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6404));
label_476370:
    // 0x476370: 0x8f848304  lw          $a0, -0x7CFC($gp)
    ctx->pc = 0x476370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935300)));
    // 0x476374: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x476374u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x476378: 0x24b30001  addiu       $s3, $a1, 0x1
    ctx->pc = 0x476378u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x47637c: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x47637cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x476380: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x476380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x476384: 0x1840002d  blez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x476384u;
    {
        const bool branch_taken_0x476384 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x476388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476384u;
        // 0x476388: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476384) {
            ctx->pc = 0x47643Cu;
            goto label_47643c;
        }
    }
    ctx->pc = 0x47638Cu;
    // 0x47638c: 0x111180  sll         $v0, $s1, 6
    ctx->pc = 0x47638cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
label_476390:
    // 0x476390: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x476390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x476394: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x476394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x476398: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x476398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x47639c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x47639cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4763a0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4763A0u;
    {
        const bool branch_taken_0x4763a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4763A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4763A0u;
        // 0x4763a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4763a0) {
            ctx->pc = 0x476418u;
            goto label_476418;
        }
    }
    ctx->pc = 0x4763A8u;
    // 0x4763a8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x4763a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x4763ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4763acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4763b0: 0x244275f0  addiu       $v0, $v0, 0x75F0
    ctx->pc = 0x4763b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30192));
    // 0x4763b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4763b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4763b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4763b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4763bc: 0x800008  jr          $a0
    ctx->pc = 0x4763BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4763C4u: goto label_4763c4;
            case 0x4763CCu: goto label_4763cc;
            case 0x4763E0u: goto label_4763e0;
            case 0x476418u: goto label_476418;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4763BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4763C4u;
label_4763c4:
    // 0x4763c4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4763C4u;
    {
        const bool branch_taken_0x4763c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4763C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4763C4u;
        // 0x4763c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4763c4) {
            ctx->pc = 0x476418u;
            goto label_476418;
        }
    }
    ctx->pc = 0x4763CCu;
label_4763cc:
    // 0x4763cc: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x4763CCu;
    SET_GPR_U32(ctx, 31, 0x4763D4u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x4763CCu, 0x4763D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4763D4u;
label_4763d4:
    // 0x4763d4: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x4763d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x4763d8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4763D8u;
    {
        const bool branch_taken_0x4763d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4763DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4763D8u;
        // 0x4763dc: 0x62282a  slt         $a1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4763d8) {
            ctx->pc = 0x476418u;
            goto label_476418;
        }
    }
    ctx->pc = 0x4763E0u;
label_4763e0:
    // 0x4763e0: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x4763e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x4763e4: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x4763e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4763e8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4763E8u;
    {
        const bool branch_taken_0x4763e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4763e8) {
            ctx->pc = 0x4763ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4763E8u;
            // 0x4763ec: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x476400u;
            goto label_476400;
        }
    }
    ctx->pc = 0x4763F0u;
    // 0x4763f0: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x4763F0u;
    SET_GPR_U32(ctx, 31, 0x4763F8u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x4763F0u, 0x4763F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4763F8u;
label_4763f8:
    // 0x4763f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4763F8u;
    {
        const bool branch_taken_0x4763f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4763FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4763F8u;
        // 0x4763fc: 0x28420003  slti        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4763f8) {
            ctx->pc = 0x476414u;
            goto label_476414;
        }
    }
    ctx->pc = 0x476400u;
label_476400:
    // 0x476400: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x476400u;
    {
        const bool branch_taken_0x476400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x476400) {
            ctx->pc = 0x476418u;
            goto label_476418;
        }
    }
    ctx->pc = 0x476408u;
    // 0x476408: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x476408u;
    SET_GPR_U32(ctx, 31, 0x476410u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x476408u, 0x476410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476410u;
label_476410:
    // 0x476410: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x476410u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
label_476414:
    // 0x476414: 0x38450001  xori        $a1, $v0, 0x1
    ctx->pc = 0x476414u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_476418:
    // 0x476418: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x476418u;
    {
        const bool branch_taken_0x476418 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x47641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476418u;
        // 0x47641c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476418) {
            ctx->pc = 0x476428u;
            goto label_476428;
        }
    }
    ctx->pc = 0x476420u;
    // 0x476420: 0xc11d87a  jal         func_4761E8
    ctx->pc = 0x476420u;
    SET_GPR_U32(ctx, 31, 0x476428u);
    ctx->pc = 0x476424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476420u;
    // 0x476424: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4761E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4761E8u, 0x476420u, 0x476428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476428u;
label_476428:
    // 0x476428: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x476428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x47642c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x47642cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x476430: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x476430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x476434: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x476434u;
    {
        const bool branch_taken_0x476434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x476438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476434u;
        // 0x476438: 0x111180  sll         $v0, $s1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476434) {
            ctx->pc = 0x476390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_476390;
        }
    }
    ctx->pc = 0x47643Cu;
label_47643c:
    // 0x47643c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x47643cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476440: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x476440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x476444: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x476444u;
    {
        const bool branch_taken_0x476444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x476448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476444u;
        // 0x476448: 0x24031904  addiu       $v1, $zero, 0x1904 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476444) {
            ctx->pc = 0x476370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_476370;
        }
    }
    ctx->pc = 0x47644Cu;
    // 0x47644c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x47644cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x476450: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x476450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x476454: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x476454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x476458: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x476458u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47645c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47645cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476460: 0x3e00008  jr          $ra
    ctx->pc = 0x476460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476460u;
        // 0x476464: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476468u;
}

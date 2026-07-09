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

// Function: FUN_005b5300
// Address: 0x5b5300 - 0x5b53c8
void FUN_005b5300_0x5b5300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b5300_0x5b5300");
#endif

    switch (ctx->pc) {
        case 0x5b532cu: goto label_5b532c;
        case 0x5b5378u: goto label_5b5378;
        default: break;
    }

    ctx->pc = 0x5b5300u;

    // 0x5b5300: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5b5300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5b5304: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5b5304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5b5308: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5b5308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5b530c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b530cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5310: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5b5310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5b5314: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5b5314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5318: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5b5318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5b531c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5b531cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b5320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b5324: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B5324u;
    SET_GPR_U32(ctx, 31, 0x5B532Cu);
    ctx->pc = 0x5B5328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5324u;
    // 0x5b5328: 0x241300ff  addiu       $s3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B5324u, 0x5B532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B532Cu;
label_5b532c:
    // 0x5b532c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B532Cu;
    {
        const bool branch_taken_0x5b532c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B5330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B532Cu;
        // 0x5b5330: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b532c) {
            ctx->pc = 0x5B5344u;
            goto label_5b5344;
        }
    }
    ctx->pc = 0x5B5334u;
    // 0x5b5334: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5b5334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5b5338: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x5b5338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5b533c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B533Cu;
    {
        const bool branch_taken_0x5b533c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B533Cu;
        // 0x5b5340: 0x244554b0  addiu       $a1, $v0, 0x54B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b533c) {
            ctx->pc = 0x5B534Cu;
            goto label_5b534c;
        }
    }
    ctx->pc = 0x5B5344u;
label_5b5344:
    // 0x5b5344: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x5b5344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5b5348: 0x244555d0  addiu       $a1, $v0, 0x55D0
    ctx->pc = 0x5b5348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21968));
label_5b534c:
    // 0x5b534c: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x5B534Cu;
    {
        const bool branch_taken_0x5b534c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B534Cu;
        // 0x5b5350: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b534c) {
            ctx->pc = 0x5B53A8u;
            goto label_5b53a8;
        }
    }
    ctx->pc = 0x5B5354u;
    // 0x5b5354: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5b5354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5b5358: 0x14520007  bne         $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B5358u;
    {
        const bool branch_taken_0x5b5358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5B535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5358u;
        // 0x5b535c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5358) {
            ctx->pc = 0x5B5378u;
            goto label_5b5378;
        }
    }
    ctx->pc = 0x5B5360u;
    // 0x5b5360: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x5b5360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5b5364: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B5364u;
    {
        const bool branch_taken_0x5b5364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5B5368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5364u;
        // 0x5b5368: 0x86102b  sltu        $v0, $a0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5364) {
            ctx->pc = 0x5B537Cu;
            goto label_5b537c;
        }
    }
    ctx->pc = 0x5B536Cu;
    // 0x5b536c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5B536Cu;
    {
        const bool branch_taken_0x5b536c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B536Cu;
        // 0x5b5370: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b536c) {
            ctx->pc = 0x5B53A8u;
            goto label_5b53a8;
        }
    }
    ctx->pc = 0x5B5374u;
    // 0x5b5374: 0x0  nop
    ctx->pc = 0x5b5374u;
    // NOP
label_5b5378:
    // 0x5b5378: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x5b5378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_5b537c:
    // 0x5b537c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5B537Cu;
    {
        const bool branch_taken_0x5b537c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B537Cu;
        // 0x5b5380: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b537c) {
            ctx->pc = 0x5B53A8u;
            goto label_5b53a8;
        }
    }
    ctx->pc = 0x5B5384u;
    // 0x5b5384: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x5b5384u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b5388: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x5b5388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5b538c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5b538cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b5390: 0x5472fff9  bnel        $v1, $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5B5390u;
    {
        const bool branch_taken_0x5b5390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x5b5390) {
            ctx->pc = 0x5B5394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5390u;
            // 0x5b5394: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b5378;
        }
    }
    ctx->pc = 0x5B5398u;
    // 0x5b5398: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x5b5398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5b539c: 0x5451fff6  bnel        $v0, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5B539Cu;
    {
        const bool branch_taken_0x5b539c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x5b539c) {
            ctx->pc = 0x5B53A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B539Cu;
            // 0x5b53a0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b5378;
        }
    }
    ctx->pc = 0x5B53A4u;
    // 0x5b53a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5b53a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5b53a8:
    // 0x5b53a8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5b53a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b53ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5b53acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b53b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5b53b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b53b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5b53b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b53b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5b53b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b53bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b53bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b53c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B53C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B53C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B53C0u;
        // 0x5b53c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B53C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B53C8u;
}

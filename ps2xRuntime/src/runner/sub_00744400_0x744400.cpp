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

// Function: sub_00744400
// Address: 0x744400 - 0x7444d8
void sub_00744400_0x744400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744400_0x744400");
#endif

    switch (ctx->pc) {
        case 0x744470u: goto label_744470;
        case 0x744474u: goto label_744474;
        case 0x7444a4u: goto label_7444a4;
        default: break;
    }

    ctx->pc = 0x744400u;

    // 0x744400: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x744400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x744404: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x744404u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744408: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x744408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x74440c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x74440cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x744410: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x744410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x744414: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x744414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x744418: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x744418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x74441c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74441cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x744420: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x744420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x744424: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x744424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x744428: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x744428u;
    {
        const bool branch_taken_0x744428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744428u;
        // 0x74442c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744428) {
            ctx->pc = 0x74443Cu;
            goto label_74443c;
        }
    }
    ctx->pc = 0x744430u;
    // 0x744430: 0x8c820110  lw          $v0, 0x110($a0)
    ctx->pc = 0x744430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
    // 0x744434: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x744434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x744438: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x744438u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_74443c:
    // 0x74443c: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x74443Cu;
    {
        const bool branch_taken_0x74443c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x744440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74443Cu;
        // 0x744440: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74443c) {
            ctx->pc = 0x7444B0u;
            goto label_7444b0;
        }
    }
    ctx->pc = 0x744444u;
    // 0x744444: 0x248602e8  addiu       $a2, $a0, 0x2E8
    ctx->pc = 0x744444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 744));
    // 0x744448: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x744448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x74444c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x74444cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x744450: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x744450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x744454: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x744454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744458: 0x3c148000  lui         $s4, 0x8000
    ctx->pc = 0x744458u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)32768 << 16));
    // 0x74445c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x74445cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x744460: 0x4100b  movn        $v0, $zero, $a0
    ctx->pc = 0x744460u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x744464: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x744464u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x744468: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x744468u;
    {
        const bool branch_taken_0x744468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744468u;
        // 0x74446c: 0x468021  addu        $s0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744468) {
            ctx->pc = 0x744474u;
            goto label_744474;
        }
    }
    ctx->pc = 0x744470u;
label_744470:
    // 0x744470: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x744470u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_744474:
    // 0x744474: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x744474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x744478: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x744478u;
    {
        const bool branch_taken_0x744478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744478u;
        // 0x74447c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744478) {
            ctx->pc = 0x7444B4u;
            goto label_7444b4;
        }
    }
    ctx->pc = 0x744480u;
    // 0x744480: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x744480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x744484: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x744484u;
    {
        const bool branch_taken_0x744484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x744484) {
            ctx->pc = 0x744488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x744484u;
            // 0x744488: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x744470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744470;
        }
    }
    ctx->pc = 0x74448Cu;
    // 0x74448c: 0x82040004  lb          $a0, 0x4($s0)
    ctx->pc = 0x74448cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x744490: 0x941024  and         $v0, $a0, $s4
    ctx->pc = 0x744490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 20));
    // 0x744494: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x744494u;
    {
        const bool branch_taken_0x744494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x744498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744494u;
        // 0x744498: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744494) {
            ctx->pc = 0x744470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744470;
        }
    }
    ctx->pc = 0x74449Cu;
    // 0x74449c: 0xc1f46c4  jal         func_7D1B10
    ctx->pc = 0x74449Cu;
    SET_GPR_U32(ctx, 31, 0x7444A4u);
    ctx->pc = 0x7D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B10u, 0x74449Cu, 0x7444A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7444A4u;
label_7444a4:
    // 0x7444a4: 0x1053fff3  beq         $v0, $s3, . + 4 + (-0xD << 2)
    ctx->pc = 0x7444A4u;
    {
        const bool branch_taken_0x7444a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x7444A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7444A4u;
        // 0x7444a8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7444a4) {
            ctx->pc = 0x744474u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744474;
        }
    }
    ctx->pc = 0x7444ACu;
    // 0x7444ac: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7444acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7444b0:
    // 0x7444b0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7444b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7444b4:
    // 0x7444b4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7444b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7444b8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7444b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7444bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7444bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7444c0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7444c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7444c4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7444c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7444c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7444c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7444cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7444CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7444D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7444CCu;
        // 0x7444d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7444CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7444D4u;
    // 0x7444d4: 0x0  nop
    ctx->pc = 0x7444d4u;
    // NOP
}

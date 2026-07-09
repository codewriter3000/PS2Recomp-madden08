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

// Function: sub_001982F8
// Address: 0x1982f8 - 0x198390
void sub_001982F8_0x1982f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001982F8_0x1982f8");
#endif

    switch (ctx->pc) {
        case 0x198330u: goto label_198330;
        case 0x198350u: goto label_198350;
        default: break;
    }

    ctx->pc = 0x1982f8u;

    // 0x1982f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1982f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1982fc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1982fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198300: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x198300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x198304: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x198304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x198308: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x198308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x19830c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x19830cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x198310: 0x26102df0  addiu       $s0, $s0, 0x2DF0
    ctx->pc = 0x198310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11760));
    // 0x198314: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x198314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x198318: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x198318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19831c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x19831cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x198320: 0x2452a330  addiu       $s2, $v0, -0x5CD0
    ctx->pc = 0x198320u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943536));
    // 0x198324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198328: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x198328u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19832c: 0x0  nop
    ctx->pc = 0x19832cu;
    // NOP
label_198330:
    // 0x198330: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x198330u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x198334: 0x54530009  bnel        $v0, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x198334u;
    {
        const bool branch_taken_0x198334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x198334) {
            ctx->pc = 0x198338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198334u;
            // 0x198338: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19835Cu;
            goto label_19835c;
        }
    }
    ctx->pc = 0x19833Cu;
    // 0x19833c: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x19833Cu;
    {
        const bool branch_taken_0x19833c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19833c) {
            ctx->pc = 0x198340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19833Cu;
            // 0x198340: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19835Cu;
            goto label_19835c;
        }
    }
    ctx->pc = 0x198344u;
    // 0x198344: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x198344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x198348: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x198348u;
    SET_GPR_U32(ctx, 31, 0x198350u);
    ctx->pc = 0x19834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198348u;
    // 0x19834c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x198348u, 0x198350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198350u;
label_198350:
    // 0x198350: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x198350u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x198354: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x198354u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198358: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x198358u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_19835c:
    // 0x19835c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x19835cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x198360: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x198360u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x198364: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x198364u;
    {
        const bool branch_taken_0x198364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198364u;
        // 0x198368: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198364) {
            ctx->pc = 0x198330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_198330;
        }
    }
    ctx->pc = 0x19836Cu;
    // 0x19836c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x19836cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x198370: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x198370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198374: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x198374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x198378: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x198378u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19837c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x19837cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198384: 0x3e00008  jr          $ra
    ctx->pc = 0x198384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198384u;
        // 0x198388: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19838Cu;
    // 0x19838c: 0x0  nop
    ctx->pc = 0x19838cu;
    // NOP
}

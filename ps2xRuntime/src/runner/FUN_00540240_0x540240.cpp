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

// Function: FUN_00540240
// Address: 0x540240 - 0x5402d0
void FUN_00540240_0x540240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00540240_0x540240");
#endif

    switch (ctx->pc) {
        case 0x540278u: goto label_540278;
        case 0x540284u: goto label_540284;
        case 0x540294u: goto label_540294;
        default: break;
    }

    ctx->pc = 0x540240u;

    // 0x540240: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x540240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x540244: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x540244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x540248: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x540248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x54024c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x54024cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x540250: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x540250u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540254: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x540254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x540258: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x540258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x54025c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54025cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x540260: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x540260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x540264: 0x9454000c  lhu         $s4, 0xC($v0)
    ctx->pc = 0x540264u;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x540268: 0x12800011  beqz        $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x540268u;
    {
        const bool branch_taken_0x540268 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x54026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540268u;
        // 0x54026c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540268) {
            ctx->pc = 0x5402B0u;
            goto label_5402b0;
        }
    }
    ctx->pc = 0x540270u;
    // 0x540270: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x540270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540274: 0x24b201b0  addiu       $s2, $a1, 0x1B0
    ctx->pc = 0x540274u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
label_540278:
    // 0x540278: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x540278u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x54027c: 0xc14e13e  jal         func_5384F8
    ctx->pc = 0x54027Cu;
    SET_GPR_U32(ctx, 31, 0x540284u);
    ctx->pc = 0x540280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54027Cu;
    // 0x540280: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5384F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5384F8u, 0x54027Cu, 0x540284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540284u;
label_540284:
    // 0x540284: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x540284u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x540288: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x540288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54028c: 0xc16068e  jal         func_581A38
    ctx->pc = 0x54028Cu;
    SET_GPR_U32(ctx, 31, 0x540294u);
    ctx->pc = 0x540290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54028Cu;
    // 0x540290: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x54028Cu, 0x540294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540294u;
label_540294:
    // 0x540294: 0x265214f0  addiu       $s2, $s2, 0x14F0
    ctx->pc = 0x540294u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 5360));
    // 0x540298: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x540298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x54029c: 0x263114f0  addiu       $s1, $s1, 0x14F0
    ctx->pc = 0x54029cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5360));
    // 0x5402a0: 0x274182b  sltu        $v1, $s3, $s4
    ctx->pc = 0x5402a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x5402a4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x5402a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x5402a8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x5402A8u;
    {
        const bool branch_taken_0x5402a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5402ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5402A8u;
        // 0x5402ac: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5402a8) {
            ctx->pc = 0x540278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_540278;
        }
    }
    ctx->pc = 0x5402B0u;
label_5402b0:
    // 0x5402b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5402b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5402b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5402b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5402b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5402b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5402bc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5402bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5402c0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5402c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5402c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5402c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5402c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5402C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5402CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5402C8u;
        // 0x5402cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5402C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5402D0u;
}

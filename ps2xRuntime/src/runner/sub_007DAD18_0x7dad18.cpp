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

// Function: sub_007DAD18
// Address: 0x7dad18 - 0x7dada0
void sub_007DAD18_0x7dad18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DAD18_0x7dad18");
#endif

    switch (ctx->pc) {
        case 0x7dad48u: goto label_7dad48;
        case 0x7dad58u: goto label_7dad58;
        case 0x7dad68u: goto label_7dad68;
        default: break;
    }

    ctx->pc = 0x7dad18u;

    // 0x7dad18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7dad18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7dad1c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7dad1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7dad20: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7dad20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7dad24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7dad24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dad28: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7dad28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7dad2c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7dad2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dad30: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7dad30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7dad34: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7dad34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7dad38: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7dad38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dad3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dad3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dad40: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7DAD40u;
    SET_GPR_U32(ctx, 31, 0x7DAD48u);
    ctx->pc = 0x7DAD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAD40u;
    // 0x7dad44: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7DAD40u, 0x7DAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAD48u;
label_7dad48:
    // 0x7dad48: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x7dad48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7dad4c: 0x600000a  bltz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x7DAD4Cu;
    {
        const bool branch_taken_0x7dad4c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7DAD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAD4Cu;
        // 0x7dad50: 0x2118821  addu        $s1, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dad4c) {
            ctx->pc = 0x7DAD78u;
            goto label_7dad78;
        }
    }
    ctx->pc = 0x7DAD54u;
    // 0x7dad54: 0x0  nop
    ctx->pc = 0x7dad54u;
    // NOP
label_7dad58:
    // 0x7dad58: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x7dad58u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7dad5c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7dad5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7dad60: 0xc1eb526  jal         func_7AD498
    ctx->pc = 0x7DAD60u;
    SET_GPR_U32(ctx, 31, 0x7DAD68u);
    ctx->pc = 0x7DAD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAD60u;
    // 0x7dad64: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD498u, 0x7DAD60u, 0x7DAD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAD68u;
label_7dad68:
    // 0x7dad68: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x7dad68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7dad6c: 0x2549018  mult        $s2, $s2, $s4
    ctx->pc = 0x7dad6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x7dad70: 0x601fff9  bgez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7DAD70u;
    {
        const bool branch_taken_0x7dad70 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7DAD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAD70u;
        // 0x7dad74: 0x739821  addu        $s3, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dad70) {
            ctx->pc = 0x7DAD58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dad58;
        }
    }
    ctx->pc = 0x7DAD78u;
label_7dad78:
    // 0x7dad78: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7dad78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dad7c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7dad7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7dad80: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7dad80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dad84: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7dad84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dad88: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7dad88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dad8c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7dad8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dad90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dad90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dad94: 0x3e00008  jr          $ra
    ctx->pc = 0x7DAD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DAD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAD94u;
        // 0x7dad98: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DAD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DAD9Cu;
    // 0x7dad9c: 0x0  nop
    ctx->pc = 0x7dad9cu;
    // NOP
}

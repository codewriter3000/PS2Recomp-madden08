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

// Function: sub_0057B5D8
// Address: 0x57b5d8 - 0x57b668
void sub_0057B5D8_0x57b5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057B5D8_0x57b5d8");
#endif

    switch (ctx->pc) {
        case 0x57b604u: goto label_57b604;
        case 0x57b62cu: goto label_57b62c;
        case 0x57b648u: goto label_57b648;
        default: break;
    }

    ctx->pc = 0x57b5d8u;

    // 0x57b5d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x57b5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x57b5dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x57b5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x57b5e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x57b5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x57b5e4: 0x2492086c  addiu       $s2, $a0, 0x86C
    ctx->pc = 0x57b5e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 2156));
    // 0x57b5e8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x57b5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x57b5ec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x57b5ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b5f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x57b5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x57b5f4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x57b5f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b5f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57b5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57b5fc: 0xc1dda12  jal         func_776848
    ctx->pc = 0x57B5FCu;
    SET_GPR_U32(ctx, 31, 0x57B604u);
    ctx->pc = 0x57B600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B5FCu;
    // 0x57b600: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776848u, 0x57B5FCu, 0x57B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B604u;
label_57b604:
    // 0x57b604: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x57b604u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x57b608: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57b608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b60c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57b60cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b610: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x57b610u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b614: 0x2665000a  addiu       $a1, $s3, 0xA
    ctx->pc = 0x57b614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 10));
    // 0x57b618: 0x26100380  addiu       $s0, $s0, 0x380
    ctx->pc = 0x57b618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 896));
    // 0x57b61c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x57b61cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b620: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57b620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b624: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x57B624u;
    SET_GPR_U32(ctx, 31, 0x57B62Cu);
    ctx->pc = 0x57B628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B624u;
    // 0x57b628: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x57B624u, 0x57B62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B62Cu;
label_57b62c:
    // 0x57b62c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57b62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b630: 0x26650014  addiu       $a1, $s3, 0x14
    ctx->pc = 0x57b630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x57b634: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x57b634u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b638: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x57b638u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b63c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57b63cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b640: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x57B640u;
    SET_GPR_U32(ctx, 31, 0x57B648u);
    ctx->pc = 0x57B644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B640u;
    // 0x57b644: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x57B640u, 0x57B648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B648u;
label_57b648:
    // 0x57b648: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x57b648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57b64c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x57b64cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57b650: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x57b650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57b654: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x57b654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57b658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57b658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57b65c: 0x3e00008  jr          $ra
    ctx->pc = 0x57B65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B65Cu;
        // 0x57b660: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B664u;
    // 0x57b664: 0x0  nop
    ctx->pc = 0x57b664u;
    // NOP
}

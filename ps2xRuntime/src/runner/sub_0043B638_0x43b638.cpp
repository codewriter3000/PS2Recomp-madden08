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

// Function: sub_0043B638
// Address: 0x43b638 - 0x43b6d8
void sub_0043B638_0x43b638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043B638_0x43b638");
#endif

    switch (ctx->pc) {
        case 0x43b660u: goto label_43b660;
        case 0x43b668u: goto label_43b668;
        case 0x43b670u: goto label_43b670;
        case 0x43b684u: goto label_43b684;
        case 0x43b69cu: goto label_43b69c;
        case 0x43b6b8u: goto label_43b6b8;
        default: break;
    }

    ctx->pc = 0x43b638u;

    // 0x43b638: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x43b638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43b63c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x43b63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x43b640: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x43b640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x43b644: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x43b644u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b648: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x43b648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x43b64c: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x43b64cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b650: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x43b650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x43b654: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x43b654u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43b658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43b658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43b65c: 0x0  nop
    ctx->pc = 0x43b65cu;
    // NOP
label_43b660:
    // 0x43b660: 0xc1059c6  jal         func_416718
    ctx->pc = 0x43B660u;
    SET_GPR_U32(ctx, 31, 0x43B668u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x43B660u, 0x43B668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B668u;
label_43b668:
    // 0x43b668: 0xc1059ca  jal         func_416728
    ctx->pc = 0x43B668u;
    SET_GPR_U32(ctx, 31, 0x43B670u);
    ctx->pc = 0x43B66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B668u;
    // 0x43b66c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x43B668u, 0x43B670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B670u;
label_43b670:
    // 0x43b670: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x43b670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b674: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43b674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b678: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x43b678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b67c: 0xc10577c  jal         func_415DF0
    ctx->pc = 0x43B67Cu;
    SET_GPR_U32(ctx, 31, 0x43B684u);
    ctx->pc = 0x43B680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B67Cu;
    // 0x43b680: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DF0u, 0x43B67Cu, 0x43B684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B684u;
label_43b684:
    // 0x43b684: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x43b684u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x43b688: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x43b688u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x43b68c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x43B68Cu;
    {
        const bool branch_taken_0x43b68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43B690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B68Cu;
        // 0x43b690: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b68c) {
            ctx->pc = 0x43B660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43b660;
        }
    }
    ctx->pc = 0x43B694u;
    // 0x43b694: 0xc19e43a  jal         func_6790E8
    ctx->pc = 0x43B694u;
    SET_GPR_U32(ctx, 31, 0x43B69Cu);
    ctx->pc = 0x6790E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790E8u, 0x43B694u, 0x43B69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B69Cu;
label_43b69c:
    // 0x43b69c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x43B69Cu;
    {
        const bool branch_taken_0x43b69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B69Cu;
        // 0x43b6a0: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b69c) {
            ctx->pc = 0x43B6B8u;
            goto label_43b6b8;
        }
    }
    ctx->pc = 0x43B6A4u;
    // 0x43b6a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43b6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b6a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43b6a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b6ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43b6acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b6b0: 0xc19e3ba  jal         func_678EE8
    ctx->pc = 0x43B6B0u;
    SET_GPR_U32(ctx, 31, 0x43B6B8u);
    ctx->pc = 0x43B6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B6B0u;
    // 0x43b6b4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678EE8u, 0x43B6B0u, 0x43B6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B6B8u;
label_43b6b8:
    // 0x43b6b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x43b6b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43b6bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x43b6bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43b6c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x43b6c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43b6c4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x43b6c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43b6c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43b6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43b6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x43B6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B6CCu;
        // 0x43b6d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B6D4u;
    // 0x43b6d4: 0x0  nop
    ctx->pc = 0x43b6d4u;
    // NOP
}

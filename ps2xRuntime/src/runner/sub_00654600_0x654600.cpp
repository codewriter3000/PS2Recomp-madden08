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

// Function: sub_00654600
// Address: 0x654600 - 0x654698
void sub_00654600_0x654600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00654600_0x654600");
#endif

    switch (ctx->pc) {
        case 0x65462cu: goto label_65462c;
        case 0x654634u: goto label_654634;
        case 0x654640u: goto label_654640;
        case 0x654658u: goto label_654658;
        case 0x654668u: goto label_654668;
        case 0x654678u: goto label_654678;
        default: break;
    }

    ctx->pc = 0x654600u;

    // 0x654600: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x654600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x654604: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x654604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x654608: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x654608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65460c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65460cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654610: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x654610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x654614: 0x24a59e18  addiu       $a1, $a1, -0x61E8
    ctx->pc = 0x654614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942232));
    // 0x654618: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x654618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x65461c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x65461cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x654620: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x654620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x654624: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654624u;
    SET_GPR_U32(ctx, 31, 0x65462Cu);
    ctx->pc = 0x654628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654624u;
    // 0x654628: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654624u, 0x65462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65462Cu;
label_65462c:
    // 0x65462c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x65462Cu;
    SET_GPR_U32(ctx, 31, 0x654634u);
    ctx->pc = 0x654630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65462Cu;
    // 0x654630: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x65462Cu, 0x654634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654634u;
label_654634:
    // 0x654634: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x654634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654638: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x654638u;
    {
        const bool branch_taken_0x654638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654638u;
        // 0x65463c: 0x3c13008d  lui         $s3, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654638) {
            ctx->pc = 0x654644u;
            goto label_654644;
        }
    }
    ctx->pc = 0x654640u;
label_654640:
    // 0x654640: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x654640u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_654644:
    // 0x654644: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x654644u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x654648: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x654648u;
    {
        const bool branch_taken_0x654648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654648u;
        // 0x65464c: 0x26659e30  addiu       $a1, $s3, -0x61D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654648) {
            ctx->pc = 0x654670u;
            goto label_654670;
        }
    }
    ctx->pc = 0x654650u;
    // 0x654650: 0xc194700  jal         func_651C00
    ctx->pc = 0x654650u;
    SET_GPR_U32(ctx, 31, 0x654658u);
    ctx->pc = 0x654654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654650u;
    // 0x654654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x654650u, 0x654658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654658u;
label_654658:
    // 0x654658: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x654658u;
    {
        const bool branch_taken_0x654658 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x65465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654658u;
        // 0x65465c: 0x26659e30  addiu       $a1, $s3, -0x61D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654658) {
            ctx->pc = 0x654670u;
            goto label_654670;
        }
    }
    ctx->pc = 0x654660u;
    // 0x654660: 0xc1950a6  jal         func_654298
    ctx->pc = 0x654660u;
    SET_GPR_U32(ctx, 31, 0x654668u);
    ctx->pc = 0x654664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654660u;
    // 0x654664: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x654298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x654298u, 0x654660u, 0x654668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654668u;
label_654668:
    // 0x654668: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x654668u;
    {
        const bool branch_taken_0x654668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654668u;
        // 0x65466c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654668) {
            ctx->pc = 0x654640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_654640;
        }
    }
    ctx->pc = 0x654670u;
label_654670:
    // 0x654670: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x654670u;
    SET_GPR_U32(ctx, 31, 0x654678u);
    ctx->pc = 0x654674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654670u;
    // 0x654674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x654670u, 0x654678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654678u;
label_654678:
    // 0x654678: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x654678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65467c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x65467cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x654680: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x654680u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x654684: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x654684u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x654688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x654688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65468c: 0x3e00008  jr          $ra
    ctx->pc = 0x65468Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x654690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65468Cu;
        // 0x654690: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65468Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x654694u;
    // 0x654694: 0x0  nop
    ctx->pc = 0x654694u;
    // NOP
}

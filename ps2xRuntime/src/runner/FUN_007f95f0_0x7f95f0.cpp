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

// Function: FUN_007f95f0
// Address: 0x7f95f0 - 0x7f9678
void FUN_007f95f0_0x7f95f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f95f0_0x7f95f0");
#endif

    switch (ctx->pc) {
        case 0x7f9610u: goto label_7f9610;
        case 0x7f9618u: goto label_7f9618;
        case 0x7f9650u: goto label_7f9650;
        case 0x7f9660u: goto label_7f9660;
        default: break;
    }

    ctx->pc = 0x7f95f0u;

    // 0x7f95f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f95f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f95f4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7f95f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f95f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f95f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f95fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f95fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f9600: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F9600u;
    {
        const bool branch_taken_0x7f9600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9600u;
        // 0x7f9604: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9600) {
            ctx->pc = 0x7F9614u;
            goto label_7f9614;
        }
    }
    ctx->pc = 0x7F9608u;
    // 0x7f9608: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x7F9608u;
    SET_GPR_U32(ctx, 31, 0x7F9610u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x7F9608u, 0x7F9610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9610u;
label_7f9610:
    // 0x7f9610: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7f9610u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f9614:
    // 0x7f9614: 0x8f842058  lw          $a0, 0x2058($gp)
    ctx->pc = 0x7f9614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
label_7f9618:
    // 0x7f9618: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7F9618u;
    {
        const bool branch_taken_0x7f9618 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9618u;
        // 0x7f961c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9618) {
            ctx->pc = 0x7F9668u;
            goto label_7f9668;
        }
    }
    ctx->pc = 0x7F9620u;
    // 0x7f9620: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7f9620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7f9624: 0x5462fffc  bnel        $v1, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F9624u;
    {
        const bool branch_taken_0x7f9624 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f9624) {
            ctx->pc = 0x7F9628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9624u;
            // 0x7f9628: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9618;
        }
    }
    ctx->pc = 0x7F962Cu;
    // 0x7f962c: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x7F962Cu;
    {
        const bool branch_taken_0x7f962c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F962Cu;
        // 0x7f9630: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f962c) {
            ctx->pc = 0x7F9668u;
            goto label_7f9668;
        }
    }
    ctx->pc = 0x7F9634u;
    // 0x7f9634: 0x90820010  lbu         $v0, 0x10($a0)
    ctx->pc = 0x7f9634u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7f9638: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x7f9638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x7f963c: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x7f963cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x7f9640: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F9640u;
    {
        const bool branch_taken_0x7f9640 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9640u;
        // 0x7f9644: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9640) {
            ctx->pc = 0x7F9668u;
            goto label_7f9668;
        }
    }
    ctx->pc = 0x7F9648u;
    // 0x7f9648: 0xc203576  jal         func_80D5D8
    ctx->pc = 0x7F9648u;
    SET_GPR_U32(ctx, 31, 0x7F9650u);
    ctx->pc = 0x7F964Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9648u;
    // 0x7f964c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D5D8u, 0x7F9648u, 0x7F9650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9650u;
label_7f9650:
    // 0x7f9650: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F9650u;
    {
        const bool branch_taken_0x7f9650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f9650) {
            ctx->pc = 0x7F9654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9650u;
            // 0x7f9654: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9668u;
            goto label_7f9668;
        }
    }
    ctx->pc = 0x7F9658u;
    // 0x7f9658: 0xc20363e  jal         func_80D8F8
    ctx->pc = 0x7F9658u;
    SET_GPR_U32(ctx, 31, 0x7F9660u);
    ctx->pc = 0x7F965Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9658u;
    // 0x7f965c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D8F8u, 0x7F9658u, 0x7F9660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9660u;
label_7f9660:
    // 0x7f9660: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F9660u;
    {
        const bool branch_taken_0x7f9660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9660u;
        // 0x7f9664: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9660) {
            ctx->pc = 0x7F966Cu;
            goto label_7f966c;
        }
    }
    ctx->pc = 0x7F9668u;
label_7f9668:
    // 0x7f9668: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f9668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7f966c:
    // 0x7f966c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f966cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f9670: 0x3e00008  jr          $ra
    ctx->pc = 0x7F9670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F9674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9670u;
        // 0x7f9674: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F9670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F9678u;
}

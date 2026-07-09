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

// Function: FUN_0068e628
// Address: 0x68e628 - 0x68e688
void FUN_0068e628_0x68e628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068e628_0x68e628");
#endif

    switch (ctx->pc) {
        case 0x68e63cu: goto label_68e63c;
        default: break;
    }

    ctx->pc = 0x68e628u;

    // 0x68e628: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68e628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68e62c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68e62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68e630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68e630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68e634: 0xc1a007a  jal         func_6801E8
    ctx->pc = 0x68E634u;
    SET_GPR_U32(ctx, 31, 0x68E63Cu);
    ctx->pc = 0x68E638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E634u;
    // 0x68e638: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801E8u, 0x68E634u, 0x68E63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E63Cu;
label_68e63c:
    // 0x68e63c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x68e63cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68e640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68e644: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x68E644u;
    {
        const bool branch_taken_0x68e644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68E648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E644u;
        // 0x68e648: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e644) {
            ctx->pc = 0x68E668u;
            goto label_68e668;
        }
    }
    ctx->pc = 0x68E64Cu;
    // 0x68e64c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x68E64Cu;
    {
        const bool branch_taken_0x68e64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68E650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E64Cu;
        // 0x68e650: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e64c) {
            ctx->pc = 0x68E678u;
            goto label_68e678;
        }
    }
    ctx->pc = 0x68E654u;
    // 0x68e654: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x68e654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x68e658: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68E658u;
    {
        const bool branch_taken_0x68e658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68E65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E658u;
        // 0x68e65c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e658) {
            ctx->pc = 0x68E670u;
            goto label_68e670;
        }
    }
    ctx->pc = 0x68E660u;
    // 0x68e660: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x68E660u;
    {
        const bool branch_taken_0x68e660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E660u;
        // 0x68e664: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e660) {
            ctx->pc = 0x68E67Cu;
            goto label_68e67c;
        }
    }
    ctx->pc = 0x68E668u;
label_68e668:
    // 0x68e668: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68E668u;
    {
        const bool branch_taken_0x68e668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E668u;
        // 0x68e66c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e668) {
            ctx->pc = 0x68E674u;
            goto label_68e674;
        }
    }
    ctx->pc = 0x68E670u;
label_68e670:
    // 0x68e670: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x68e670u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_68e674:
    // 0x68e674: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x68e674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_68e678:
    // 0x68e678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_68e67c:
    // 0x68e67c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68e67cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e680: 0x3e00008  jr          $ra
    ctx->pc = 0x68E680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E680u;
        // 0x68e684: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E688u;
}

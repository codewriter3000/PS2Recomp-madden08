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

// Function: FUN_00372628
// Address: 0x372628 - 0x372694
void FUN_00372628_0x372628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00372628_0x372628");
#endif

    switch (ctx->pc) {
        case 0x37266cu: goto label_37266c;
        case 0x372680u: goto label_372680;
        default: break;
    }

    ctx->pc = 0x372628u;

    // 0x372628: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x372628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37262c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37262cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x372630: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x372630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x372634: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x372634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x372638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x372638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37263c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x37263cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x372640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x372644: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x372644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372648: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x372648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37264c: 0x2442c038  addiu       $v0, $v0, -0x3FC8
    ctx->pc = 0x37264cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950968));
    // 0x372650: 0x2463bff0  addiu       $v1, $v1, -0x4010
    ctx->pc = 0x372650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950896));
    // 0x372654: 0x24c6c0a8  addiu       $a2, $a2, -0x3F58
    ctx->pc = 0x372654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951080));
    // 0x372658: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x372658u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37265c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x37265cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x372660: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372664: 0xc0dbf38  jal         func_36FCE0
    ctx->pc = 0x372664u;
    SET_GPR_U32(ctx, 31, 0x37266Cu);
    ctx->pc = 0x372668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372664u;
    // 0x372668: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FCE0u, 0x372664u, 0x37266Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37266Cu;
label_37266c:
    // 0x37266c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37266cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x372670: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x372670u;
    {
        const bool branch_taken_0x372670 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x372674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372670u;
        // 0x372674: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372670) {
            ctx->pc = 0x372684u;
            goto label_372684;
        }
    }
    ctx->pc = 0x372678u;
    // 0x372678: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x372678u;
    SET_GPR_U32(ctx, 31, 0x372680u);
    ctx->pc = 0x37267Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372678u;
    // 0x37267c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x372678u, 0x372680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372680u;
label_372680:
    // 0x372680: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x372680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_372684:
    // 0x372684: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x372684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x372688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37268c: 0x3e00008  jr          $ra
    ctx->pc = 0x37268Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37268Cu;
        // 0x372690: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37268Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372694u;
}

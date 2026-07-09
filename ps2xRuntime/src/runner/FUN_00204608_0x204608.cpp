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

// Function: FUN_00204608
// Address: 0x204608 - 0x2046a0
void FUN_00204608_0x204608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00204608_0x204608");
#endif

    switch (ctx->pc) {
        case 0x20464cu: goto label_20464c;
        case 0x20468cu: goto label_20468c;
        default: break;
    }

    ctx->pc = 0x204608u;

    // 0x204608: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x204608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20460c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x20460cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x204610: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x204610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204614: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x204614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204618: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x204618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x20461c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20461cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204620: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x204620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x204624: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x204624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x204628: 0x24a56368  addiu       $a1, $a1, 0x6368
    ctx->pc = 0x204628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25448));
    // 0x20462c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x20462cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x204630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204634: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x204634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x204638: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x204638u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x20463c: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x20463cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x204640: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x204640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x204644: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204644u;
    SET_GPR_U32(ctx, 31, 0x20464Cu);
    ctx->pc = 0x204648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204644u;
    // 0x204648: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204644u, 0x20464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20464Cu;
label_20464c:
    // 0x20464c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x20464Cu;
    {
        const bool branch_taken_0x20464c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20464c) {
            ctx->pc = 0x204650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20464Cu;
            // 0x204650: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204690u;
            goto label_204690;
        }
    }
    ctx->pc = 0x204654u;
    // 0x204654: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x204654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204658: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x204658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x20465c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x20465cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x204660: 0x24a563c0  addiu       $a1, $a1, 0x63C0
    ctx->pc = 0x204660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25536));
    // 0x204664: 0x503823  subu        $a3, $v0, $s0
    ctx->pc = 0x204664u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x204668: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x204668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x20466c: 0xe43823  subu        $a3, $a3, $a0
    ctx->pc = 0x20466cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x204670: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x204670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204674: 0xe33823  subu        $a3, $a3, $v1
    ctx->pc = 0x204674u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x204678: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x204678u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20467c: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x20467cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x204680: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204684: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204684u;
    SET_GPR_U32(ctx, 31, 0x20468Cu);
    ctx->pc = 0x204688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204684u;
    // 0x204688: 0x2380b  movn        $a3, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204684u, 0x20468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20468Cu;
label_20468c:
    // 0x20468c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x20468cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_204690:
    // 0x204690: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x204690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x204694: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x204694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204698: 0x3e00008  jr          $ra
    ctx->pc = 0x204698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204698u;
        // 0x20469c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2046A0u;
}

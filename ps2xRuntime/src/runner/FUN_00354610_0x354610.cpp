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

// Function: FUN_00354610
// Address: 0x354610 - 0x354670
void FUN_00354610_0x354610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00354610_0x354610");
#endif

    switch (ctx->pc) {
        case 0x354648u: goto label_354648;
        case 0x35465cu: goto label_35465c;
        default: break;
    }

    ctx->pc = 0x354610u;

    // 0x354610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x354610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x354614: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x354614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x354618: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x354618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35461c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35461cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x354620: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x354620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x354624: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x354624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x354628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35462c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35462cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x354630: 0x24429390  addiu       $v0, $v0, -0x6C70
    ctx->pc = 0x354630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939536));
    // 0x354634: 0x246393c0  addiu       $v1, $v1, -0x6C40
    ctx->pc = 0x354634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939584));
    // 0x354638: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x354638u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x35463c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x35463cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x354640: 0xc119704  jal         func_465C10
    ctx->pc = 0x354640u;
    SET_GPR_U32(ctx, 31, 0x354648u);
    ctx->pc = 0x354644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354640u;
    // 0x354644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x354640u, 0x354648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354648u;
label_354648:
    // 0x354648: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x354648u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x35464c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35464Cu;
    {
        const bool branch_taken_0x35464c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x354650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35464Cu;
        // 0x354650: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35464c) {
            ctx->pc = 0x354660u;
            goto label_354660;
        }
    }
    ctx->pc = 0x354654u;
    // 0x354654: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x354654u;
    SET_GPR_U32(ctx, 31, 0x35465Cu);
    ctx->pc = 0x354658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354654u;
    // 0x354658: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x354654u, 0x35465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35465Cu;
label_35465c:
    // 0x35465c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35465cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354660:
    // 0x354660: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x354660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x354664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x354668: 0x3e00008  jr          $ra
    ctx->pc = 0x354668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354668u;
        // 0x35466c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354670u;
}

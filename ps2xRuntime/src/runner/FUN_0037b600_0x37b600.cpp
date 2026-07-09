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

// Function: FUN_0037b600
// Address: 0x37b600 - 0x37b654
void FUN_0037b600_0x37b600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b600_0x37b600");
#endif

    switch (ctx->pc) {
        case 0x37b62cu: goto label_37b62c;
        case 0x37b640u: goto label_37b640;
        default: break;
    }

    ctx->pc = 0x37b600u;

    // 0x37b600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37b600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37b604: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37b604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37b608: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37b608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37b60c: 0x24428fd8  addiu       $v0, $v0, -0x7028
    ctx->pc = 0x37b60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938584));
    // 0x37b610: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37b610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37b614: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37b614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37b618: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37b618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37b61c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37b61cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37b620: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x37b620u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37b624: 0xc0d6836  jal         func_35A0D8
    ctx->pc = 0x37B624u;
    SET_GPR_U32(ctx, 31, 0x37B62Cu);
    ctx->pc = 0x37B628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B624u;
    // 0x37b628: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35A0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35A0D8u, 0x37B624u, 0x37B62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B62Cu;
label_37b62c:
    // 0x37b62c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37b62cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37b630: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37B630u;
    {
        const bool branch_taken_0x37b630 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B630u;
        // 0x37b634: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b630) {
            ctx->pc = 0x37B644u;
            goto label_37b644;
        }
    }
    ctx->pc = 0x37B638u;
    // 0x37b638: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37B638u;
    SET_GPR_U32(ctx, 31, 0x37B640u);
    ctx->pc = 0x37B63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B638u;
    // 0x37b63c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37B638u, 0x37B640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B640u;
label_37b640:
    // 0x37b640: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37b640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37b644:
    // 0x37b644: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37b644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37b648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37b64c: 0x3e00008  jr          $ra
    ctx->pc = 0x37B64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B64Cu;
        // 0x37b650: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37B654u;
}

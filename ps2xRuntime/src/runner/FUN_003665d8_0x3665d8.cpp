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

// Function: FUN_003665d8
// Address: 0x3665d8 - 0x366638
void FUN_003665d8_0x3665d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003665d8_0x3665d8");
#endif

    switch (ctx->pc) {
        case 0x366610u: goto label_366610;
        case 0x366624u: goto label_366624;
        default: break;
    }

    ctx->pc = 0x3665d8u;

    // 0x3665d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3665d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3665dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3665dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3665e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3665e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3665e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3665e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3665e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3665e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3665ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3665ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3665f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3665f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3665f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3665f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3665f8: 0x2442aaf0  addiu       $v0, $v0, -0x5510
    ctx->pc = 0x3665f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945520));
    // 0x3665fc: 0x2463ab20  addiu       $v1, $v1, -0x54E0
    ctx->pc = 0x3665fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945568));
    // 0x366600: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x366600u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x366604: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x366604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x366608: 0xc119704  jal         func_465C10
    ctx->pc = 0x366608u;
    SET_GPR_U32(ctx, 31, 0x366610u);
    ctx->pc = 0x36660Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366608u;
    // 0x36660c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x366608u, 0x366610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366610u;
label_366610:
    // 0x366610: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x366610u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x366614: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x366614u;
    {
        const bool branch_taken_0x366614 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x366618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366614u;
        // 0x366618: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366614) {
            ctx->pc = 0x366628u;
            goto label_366628;
        }
    }
    ctx->pc = 0x36661Cu;
    // 0x36661c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36661Cu;
    SET_GPR_U32(ctx, 31, 0x366624u);
    ctx->pc = 0x366620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36661Cu;
    // 0x366620: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36661Cu, 0x366624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366624u;
label_366624:
    // 0x366624: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x366624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_366628:
    // 0x366628: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x366628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36662c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36662cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x366630: 0x3e00008  jr          $ra
    ctx->pc = 0x366630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366630u;
        // 0x366634: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366638u;
}

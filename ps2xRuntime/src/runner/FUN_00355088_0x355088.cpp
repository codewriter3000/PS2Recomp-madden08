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

// Function: FUN_00355088
// Address: 0x355088 - 0x3550e8
void FUN_00355088_0x355088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355088_0x355088");
#endif

    switch (ctx->pc) {
        case 0x3550c0u: goto label_3550c0;
        case 0x3550d4u: goto label_3550d4;
        default: break;
    }

    ctx->pc = 0x355088u;

    // 0x355088: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35508c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35508cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x355090: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x355094: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x355094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x355098: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35509c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35509cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3550a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3550a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3550a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3550a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3550a8: 0x24429268  addiu       $v0, $v0, -0x6D98
    ctx->pc = 0x3550a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939240));
    // 0x3550ac: 0x24639298  addiu       $v1, $v1, -0x6D68
    ctx->pc = 0x3550acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939288));
    // 0x3550b0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3550b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3550b4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3550b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3550b8: 0xc119704  jal         func_465C10
    ctx->pc = 0x3550B8u;
    SET_GPR_U32(ctx, 31, 0x3550C0u);
    ctx->pc = 0x3550BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3550B8u;
    // 0x3550bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x3550B8u, 0x3550C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3550C0u;
label_3550c0:
    // 0x3550c0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3550c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3550c4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3550C4u;
    {
        const bool branch_taken_0x3550c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3550C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550C4u;
        // 0x3550c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3550c4) {
            ctx->pc = 0x3550D8u;
            goto label_3550d8;
        }
    }
    ctx->pc = 0x3550CCu;
    // 0x3550cc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3550CCu;
    SET_GPR_U32(ctx, 31, 0x3550D4u);
    ctx->pc = 0x3550D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3550CCu;
    // 0x3550d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3550CCu, 0x3550D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3550D4u;
label_3550d4:
    // 0x3550d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3550d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3550d8:
    // 0x3550d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3550d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3550dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3550dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3550e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3550E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3550E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3550E0u;
        // 0x3550e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3550E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3550E8u;
}

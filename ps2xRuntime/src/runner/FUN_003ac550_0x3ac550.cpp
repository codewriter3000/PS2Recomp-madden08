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

// Function: FUN_003ac550
// Address: 0x3ac550 - 0x3ac5bc
void FUN_003ac550_0x3ac550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac550_0x3ac550");
#endif

    switch (ctx->pc) {
        case 0x3ac578u: goto label_3ac578;
        case 0x3ac594u: goto label_3ac594;
        case 0x3ac5a8u: goto label_3ac5a8;
        default: break;
    }

    ctx->pc = 0x3ac550u;

    // 0x3ac550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ac550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ac554: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ac554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3ac558: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ac558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ac55c: 0x244272c0  addiu       $v0, $v0, 0x72C0
    ctx->pc = 0x3ac55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29376));
    // 0x3ac560: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ac560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ac564: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ac564u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ac56c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ac56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac570: 0xc0eb1a8  jal         func_3AC6A0
    ctx->pc = 0x3AC570u;
    SET_GPR_U32(ctx, 31, 0x3AC578u);
    ctx->pc = 0x3AC574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC570u;
    // 0x3ac574: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC6A0u, 0x3AC570u, 0x3AC578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC578u;
label_3ac578:
    // 0x3ac578: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ac578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3ac57c: 0xaf805c1c  sw          $zero, 0x5C1C($gp)
    ctx->pc = 0x3ac57cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23580), GPR_U32(ctx, 0));
    // 0x3ac580: 0x244272d8  addiu       $v0, $v0, 0x72D8
    ctx->pc = 0x3ac580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29400));
    // 0x3ac584: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ac584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac588: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ac588u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3ac58c: 0xc115cda  jal         func_457368
    ctx->pc = 0x3AC58Cu;
    SET_GPR_U32(ctx, 31, 0x3AC594u);
    ctx->pc = 0x3AC590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC58Cu;
    // 0x3ac590: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AC58Cu, 0x3AC594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC594u;
label_3ac594:
    // 0x3ac594: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ac594u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3ac598: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3AC598u;
    {
        const bool branch_taken_0x3ac598 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC598u;
        // 0x3ac59c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac598) {
            ctx->pc = 0x3AC5ACu;
            goto label_3ac5ac;
        }
    }
    ctx->pc = 0x3AC5A0u;
    // 0x3ac5a0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3AC5A0u;
    SET_GPR_U32(ctx, 31, 0x3AC5A8u);
    ctx->pc = 0x3AC5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC5A0u;
    // 0x3ac5a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3AC5A0u, 0x3AC5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC5A8u;
label_3ac5a8:
    // 0x3ac5a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ac5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ac5ac:
    // 0x3ac5ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ac5acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ac5b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC5B4u;
        // 0x3ac5b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC5BCu;
}

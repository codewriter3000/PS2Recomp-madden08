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

// Function: FUN_003a9280
// Address: 0x3a9280 - 0x3a92e4
void FUN_003a9280_0x3a9280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a9280_0x3a9280");
#endif

    switch (ctx->pc) {
        case 0x3a92b0u: goto label_3a92b0;
        case 0x3a92bcu: goto label_3a92bc;
        case 0x3a92d0u: goto label_3a92d0;
        default: break;
    }

    ctx->pc = 0x3a9280u;

    // 0x3a9280: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a9284: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a9284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9288: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a928c: 0x24420450  addiu       $v0, $v0, 0x450
    ctx->pc = 0x3a928cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1104));
    // 0x3a9290: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a9290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a9294: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a9294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a929c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a929cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a92a0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a92a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a92a4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a92a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a92a8: 0xc0ea4de  jal         func_3A9378
    ctx->pc = 0x3A92A8u;
    SET_GPR_U32(ctx, 31, 0x3A92B0u);
    ctx->pc = 0x3A92ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A92A8u;
    // 0x3a92ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9378u, 0x3A92A8u, 0x3A92B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A92B0u;
label_3a92b0:
    // 0x3a92b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a92b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a92b4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A92B4u;
    SET_GPR_U32(ctx, 31, 0x3A92BCu);
    ctx->pc = 0x3A92B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A92B4u;
    // 0x3a92b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A92B4u, 0x3A92BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A92BCu;
label_3a92bc:
    // 0x3a92bc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a92bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a92c0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A92C0u;
    {
        const bool branch_taken_0x3a92c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A92C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A92C0u;
        // 0x3a92c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a92c0) {
            ctx->pc = 0x3A92D0u;
            goto label_3a92d0;
        }
    }
    ctx->pc = 0x3A92C8u;
    // 0x3a92c8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A92C8u;
    SET_GPR_U32(ctx, 31, 0x3A92D0u);
    ctx->pc = 0x3A92CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A92C8u;
    // 0x3a92cc: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A92C8u, 0x3A92D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A92D0u;
label_3a92d0:
    // 0x3a92d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a92d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a92d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a92d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a92d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a92d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a92dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A92DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A92E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A92DCu;
        // 0x3a92e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A92DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A92E4u;
}

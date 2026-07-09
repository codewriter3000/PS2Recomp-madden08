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

// Function: FUN_0031c2b0
// Address: 0x31c2b0 - 0x31c304
void FUN_0031c2b0_0x31c2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031c2b0_0x31c2b0");
#endif

    switch (ctx->pc) {
        case 0x31c2dcu: goto label_31c2dc;
        case 0x31c2f0u: goto label_31c2f0;
        default: break;
    }

    ctx->pc = 0x31c2b0u;

    // 0x31c2b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31c2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x31c2b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31c2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x31c2b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31c2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x31c2bc: 0x24427968  addiu       $v0, $v0, 0x7968
    ctx->pc = 0x31c2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31080));
    // 0x31c2c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31c2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31c2c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31c2c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31c2cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31c2ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c2d0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x31c2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x31c2d4: 0xc0c7030  jal         func_31C0C0
    ctx->pc = 0x31C2D4u;
    SET_GPR_U32(ctx, 31, 0x31C2DCu);
    ctx->pc = 0x31C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C2D4u;
    // 0x31c2d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C0C0u, 0x31C2D4u, 0x31C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C2DCu;
label_31c2dc:
    // 0x31c2dc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x31c2dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x31c2e0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C2E0u;
    {
        const bool branch_taken_0x31c2e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2E0u;
        // 0x31c2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c2e0) {
            ctx->pc = 0x31C2F0u;
            goto label_31c2f0;
        }
    }
    ctx->pc = 0x31C2E8u;
    // 0x31c2e8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x31C2E8u;
    SET_GPR_U32(ctx, 31, 0x31C2F0u);
    ctx->pc = 0x31C2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C2E8u;
    // 0x31c2ec: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x31C2E8u, 0x31C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C2F0u;
label_31c2f0:
    // 0x31c2f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31c2f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31c2f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31c2f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31c2f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31c2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x31C2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2FCu;
        // 0x31c300: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C304u;
}

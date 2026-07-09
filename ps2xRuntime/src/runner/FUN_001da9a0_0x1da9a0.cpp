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

// Function: FUN_001da9a0
// Address: 0x1da9a0 - 0x1da9f8
void FUN_001da9a0_0x1da9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001da9a0_0x1da9a0");
#endif

    switch (ctx->pc) {
        case 0x1da9d4u: goto label_1da9d4;
        default: break;
    }

    ctx->pc = 0x1da9a0u;

    // 0x1da9a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1da9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1da9a4: 0x9383d808  lbu         $v1, -0x27F8($gp)
    ctx->pc = 0x1da9a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957064)));
    // 0x1da9a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1da9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1da9ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da9b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1da9b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da9b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1da9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1da9b8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DA9B8u;
    {
        const bool branch_taken_0x1da9b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DA9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA9B8u;
        // 0x1da9bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da9b8) {
            ctx->pc = 0x1DA9E0u;
            goto label_1da9e0;
        }
    }
    ctx->pc = 0x1DA9C0u;
    // 0x1da9c0: 0x3c06001e  lui         $a2, 0x1E
    ctx->pc = 0x1da9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30 << 16));
    // 0x1da9c4: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x1da9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x1da9c8: 0x24c6a810  addiu       $a2, $a2, -0x57F0
    ctx->pc = 0x1da9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944784));
    // 0x1da9cc: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1DA9CCu;
    SET_GPR_U32(ctx, 31, 0x1DA9D4u);
    ctx->pc = 0x1DA9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA9CCu;
    // 0x1da9d0: 0x34a55249  ori         $a1, $a1, 0x5249 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21065);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1DA9CCu, 0x1DA9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA9D4u;
label_1da9d4:
    // 0x1da9d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1da9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da9d8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DA9D8u;
    {
        const bool branch_taken_0x1da9d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da9d8) {
            ctx->pc = 0x1DA9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA9D8u;
            // 0x1da9dc: 0xa380d808  sb          $zero, -0x27F8($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294957064), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA9E0u;
            goto label_1da9e0;
        }
    }
    ctx->pc = 0x1DA9E0u;
label_1da9e0:
    // 0x1da9e0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1da9e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da9e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1da9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da9e8: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x1da9e8u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x1da9ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1da9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA9F0u;
        // 0x1da9f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA9F8u;
}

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

// Function: FUN_0083a7b8
// Address: 0x83a7b8 - 0x83a810
void FUN_0083a7b8_0x83a7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083a7b8_0x83a7b8");
#endif

    switch (ctx->pc) {
        case 0x83a7f0u: goto label_83a7f0;
        default: break;
    }

    ctx->pc = 0x83a7b8u;

    // 0x83a7b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83a7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83a7bc: 0x3c024658  lui         $v0, 0x4658
    ctx->pc = 0x83a7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18008 << 16));
    // 0x83a7c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83a7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83a7c4: 0x34424253  ori         $v0, $v0, 0x4253
    ctx->pc = 0x83a7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16979);
    // 0x83a7c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83a7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83a7cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83a7ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a7d0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x83a7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83a7d4: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x83A7D4u;
    {
        const bool branch_taken_0x83a7d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x83a7d4) {
            ctx->pc = 0x83A7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83A7D4u;
            // 0x83a7d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83A800u;
            goto label_83a800;
        }
    }
    ctx->pc = 0x83A7DCu;
    // 0x83a7dc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x83a7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x83a7e0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83A7E0u;
    {
        const bool branch_taken_0x83a7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83A7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A7E0u;
        // 0x83a7e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a7e0) {
            ctx->pc = 0x83A7F8u;
            goto label_83a7f8;
        }
    }
    ctx->pc = 0x83A7E8u;
    // 0x83a7e8: 0xc1e66ce  jal         func_799B38
    ctx->pc = 0x83A7E8u;
    SET_GPR_U32(ctx, 31, 0x83A7F0u);
    ctx->pc = 0x799B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799B38u, 0x83A7E8u, 0x83A7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A7F0u;
label_83a7f0:
    // 0x83a7f0: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x83a7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x83a7f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83a7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83a7f8:
    // 0x83a7f8: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x83a7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x83a7fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83a7fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83a800:
    // 0x83a800: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83a800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83a808: 0x3e00008  jr          $ra
    ctx->pc = 0x83A808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A808u;
        // 0x83a80c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A810u;
}

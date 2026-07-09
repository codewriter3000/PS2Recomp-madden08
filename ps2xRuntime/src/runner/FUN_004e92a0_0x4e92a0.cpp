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

// Function: FUN_004e92a0
// Address: 0x4e92a0 - 0x4e92e4
void FUN_004e92a0_0x4e92a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e92a0_0x4e92a0");
#endif

    switch (ctx->pc) {
        case 0x4e92b4u: goto label_4e92b4;
        default: break;
    }

    ctx->pc = 0x4e92a0u;

    // 0x4e92a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e92a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e92a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e92a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e92a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e92a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e92ac: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E92ACu;
    SET_GPR_U32(ctx, 31, 0x4E92B4u);
    ctx->pc = 0x4E92B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E92ACu;
    // 0x4e92b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E92ACu, 0x4E92B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E92B4u;
label_4e92b4:
    // 0x4e92b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e92b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e92b8: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x4e92b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x4e92bc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e92bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e92c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e92c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e92c4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E92C4u;
    {
        const bool branch_taken_0x4e92c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e92c4) {
            ctx->pc = 0x4E92C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E92C4u;
            // 0x4e92c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E92D4u;
            goto label_4e92d4;
        }
    }
    ctx->pc = 0x4E92CCu;
    // 0x4e92cc: 0x38820002  xori        $v0, $a0, 0x2
    ctx->pc = 0x4e92ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x4e92d0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4e92d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4e92d4:
    // 0x4e92d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e92d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e92d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e92d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e92dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E92DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E92E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E92DCu;
        // 0x4e92e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E92DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E92E4u;
}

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

// Function: FUN_00770ab8
// Address: 0x770ab8 - 0x770af0
void FUN_00770ab8_0x770ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00770ab8_0x770ab8");
#endif

    ctx->pc = 0x770ab8u;

    // 0x770ab8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x770ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x770abc: 0x9042ace9  lbu         $v0, -0x5317($v0)
    ctx->pc = 0x770abcu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90ACE9u));
    // 0x770ac0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x770ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x770ac4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x770AC4u;
    {
        const bool branch_taken_0x770ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x770AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770AC4u;
        // 0x770ac8: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x770ac4) {
            ctx->pc = 0x770AD8u;
            goto label_770ad8;
        }
    }
    ctx->pc = 0x770ACCu;
    // 0x770acc: 0x831026  xor         $v0, $a0, $v1
    ctx->pc = 0x770accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x770ad0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x770AD0u;
    {
        const bool branch_taken_0x770ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770AD0u;
        // 0x770ad4: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x770ad0) {
            ctx->pc = 0x770AE8u;
            goto label_770ae8;
        }
    }
    ctx->pc = 0x770AD8u;
label_770ad8:
    // 0x770ad8: 0x831826  xor         $v1, $a0, $v1
    ctx->pc = 0x770ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
    // 0x770adc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x770adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x770ae0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x770ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x770ae4: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x770ae4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_770ae8:
    // 0x770ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x770AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x770AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770AE8u;
        // 0x770aec: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x770AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x770AF0u;
}

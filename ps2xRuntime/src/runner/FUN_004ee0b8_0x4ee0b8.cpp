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

// Function: FUN_004ee0b8
// Address: 0x4ee0b8 - 0x4ee10c
void FUN_004ee0b8_0x4ee0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ee0b8_0x4ee0b8");
#endif

    switch (ctx->pc) {
        case 0x4ee0e8u: goto label_4ee0e8;
        case 0x4ee0f4u: goto label_4ee0f4;
        default: break;
    }

    ctx->pc = 0x4ee0b8u;

    // 0x4ee0b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ee0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ee0bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4ee0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ee0c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ee0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ee0c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ee0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ee0c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ee0c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ee0cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ee0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ee0d0: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4ee0d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4ee0d4: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x4ee0d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4ee0d8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EE0D8u;
    {
        const bool branch_taken_0x4ee0d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EE0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE0D8u;
        // 0x4ee0dc: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ee0d8) {
            ctx->pc = 0x4EE0ECu;
            goto label_4ee0ec;
        }
    }
    ctx->pc = 0x4EE0E0u;
    // 0x4ee0e0: 0xc14e492  jal         func_539248
    ctx->pc = 0x4EE0E0u;
    SET_GPR_U32(ctx, 31, 0x4EE0E8u);
    ctx->pc = 0x4EE0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE0E0u;
    // 0x4ee0e4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4EE0E0u, 0x4EE0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE0E8u;
label_4ee0e8:
    // 0x4ee0e8: 0xa6200002  sh          $zero, 0x2($s1)
    ctx->pc = 0x4ee0e8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 0));
label_4ee0ec:
    // 0x4ee0ec: 0xc18265a  jal         func_609968
    ctx->pc = 0x4EE0ECu;
    SET_GPR_U32(ctx, 31, 0x4EE0F4u);
    ctx->pc = 0x4EE0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EE0ECu;
    // 0x4ee0f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609968u, 0x4EE0ECu, 0x4EE0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EE0F4u;
label_4ee0f4:
    // 0x4ee0f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ee0f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ee0f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ee0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ee0fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ee0fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ee100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ee100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ee104: 0x3e00008  jr          $ra
    ctx->pc = 0x4EE104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EE108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EE104u;
        // 0x4ee108: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EE104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EE10Cu;
}

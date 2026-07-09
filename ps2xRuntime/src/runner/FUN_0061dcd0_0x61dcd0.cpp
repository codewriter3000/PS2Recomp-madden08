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

// Function: FUN_0061dcd0
// Address: 0x61dcd0 - 0x61dd40
void FUN_0061dcd0_0x61dcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061dcd0_0x61dcd0");
#endif

    switch (ctx->pc) {
        case 0x61dce8u: goto label_61dce8;
        case 0x61dd00u: goto label_61dd00;
        case 0x61dd24u: goto label_61dd24;
        case 0x61dd2cu: goto label_61dd2c;
        default: break;
    }

    ctx->pc = 0x61dcd0u;

    // 0x61dcd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x61dcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61dcd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x61dcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61dcd8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x61dcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x61dcdc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x61dcdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61dce0: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x61DCE0u;
    SET_GPR_U32(ctx, 31, 0x61DCE8u);
    ctx->pc = 0x61DCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DCE0u;
    // 0x61dce4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x61DCE0u, 0x61DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DCE8u;
label_61dce8:
    // 0x61dce8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x61dce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dcec: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x61DCECu;
    {
        const bool branch_taken_0x61dcec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x61DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DCECu;
        // 0x61dcf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61dcec) {
            ctx->pc = 0x61DD2Cu;
            goto label_61dd2c;
        }
    }
    ctx->pc = 0x61DCF4u;
    // 0x61dcf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x61dcf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dcf8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x61DCF8u;
    SET_GPR_U32(ctx, 31, 0x61DD00u);
    ctx->pc = 0x61DCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DCF8u;
    // 0x61dcfc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x61DCF8u, 0x61DD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DD00u;
label_61dd00:
    // 0x61dd00: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x61dd00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x61dd04: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x61dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x61dd08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61dd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dd0c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x61dd0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dd10: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x61dd10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x61dd14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x61dd14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61dd18: 0xa3b10001  sb          $s1, 0x1($sp)
    ctx->pc = 0x61dd18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x61dd1c: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x61DD1Cu;
    SET_GPR_U32(ctx, 31, 0x61DD24u);
    ctx->pc = 0x61DD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DD1Cu;
    // 0x61dd20: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x61DD1Cu, 0x61DD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DD24u;
label_61dd24:
    // 0x61dd24: 0xc13af90  jal         func_4EBE40
    ctx->pc = 0x61DD24u;
    SET_GPR_U32(ctx, 31, 0x61DD2Cu);
    ctx->pc = 0x61DD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61DD24u;
    // 0x61dd28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EBE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EBE40u, 0x61DD24u, 0x61DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61DD2Cu;
label_61dd2c:
    // 0x61dd2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x61dd2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61dd30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x61dd30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61dd34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x61dd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61dd38: 0x3e00008  jr          $ra
    ctx->pc = 0x61DD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61DD38u;
        // 0x61dd3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61DD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61DD40u;
}

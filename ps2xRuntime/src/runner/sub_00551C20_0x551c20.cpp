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

// Function: sub_00551C20
// Address: 0x551c20 - 0x551c88
void sub_00551C20_0x551c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00551C20_0x551c20");
#endif

    switch (ctx->pc) {
        case 0x551c48u: goto label_551c48;
        case 0x551c6cu: goto label_551c6c;
        case 0x551c74u: goto label_551c74;
        default: break;
    }

    ctx->pc = 0x551c20u;

    // 0x551c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x551c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x551c24: 0x3c086769  lui         $t0, 0x6769
    ctx->pc = 0x551c24u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26473 << 16));
    // 0x551c28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x551c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x551c2c: 0x27858f28  addiu       $a1, $gp, -0x70D8
    ctx->pc = 0x551c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938408));
    // 0x551c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551c34: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x551c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x551c38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551c3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x551c3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551c40: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x551C40u;
    SET_GPR_U32(ctx, 31, 0x551C48u);
    ctx->pc = 0x551C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551C40u;
    // 0x551c44: 0x35086e74  ori         $t0, $t0, 0x6E74 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28276);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x551C40u, 0x551C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551C48u;
label_551c48:
    // 0x551c48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x551c48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551c4c: 0x3c050055  lui         $a1, 0x55
    ctx->pc = 0x551c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)85 << 16));
    // 0x551c50: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x551c50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x551c54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x551c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551c58: 0x24a51c10  addiu       $a1, $a1, 0x1C10
    ctx->pc = 0x551c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7184));
    // 0x551c5c: 0x24c61c18  addiu       $a2, $a2, 0x1C18
    ctx->pc = 0x551c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7192));
    // 0x551c60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x551c60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551c64: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x551C64u;
    SET_GPR_U32(ctx, 31, 0x551C6Cu);
    ctx->pc = 0x551C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551C64u;
    // 0x551c68: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x551C64u, 0x551C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551C6Cu;
label_551c6c:
    // 0x551c6c: 0xc206862  jal         func_81A188
    ctx->pc = 0x551C6Cu;
    SET_GPR_U32(ctx, 31, 0x551C74u);
    ctx->pc = 0x551C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551C6Cu;
    // 0x551c70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x551C6Cu, 0x551C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551C74u;
label_551c74:
    // 0x551c74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x551c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551c78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x551C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551C7Cu;
        // 0x551c80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551C84u;
    // 0x551c84: 0x0  nop
    ctx->pc = 0x551c84u;
    // NOP
}

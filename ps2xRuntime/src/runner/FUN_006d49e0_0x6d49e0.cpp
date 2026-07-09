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

// Function: FUN_006d49e0
// Address: 0x6d49e0 - 0x6d4a50
void FUN_006d49e0_0x6d49e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d49e0_0x6d49e0");
#endif

    switch (ctx->pc) {
        case 0x6d4a10u: goto label_6d4a10;
        case 0x6d4a20u: goto label_6d4a20;
        case 0x6d4a28u: goto label_6d4a28;
        case 0x6d4a38u: goto label_6d4a38;
        default: break;
    }

    ctx->pc = 0x6d49e0u;

    // 0x6d49e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6d49e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6d49e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6d49e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6d49e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6d49e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6d49ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d49ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d49f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6d49f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6d49f4: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6d49f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6d49f8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6d49f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d49fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6d49fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6d4a00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6d4a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4a04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d4a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4a08: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6D4A08u;
    SET_GPR_U32(ctx, 31, 0x6D4A10u);
    ctx->pc = 0x6D4A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4A08u;
    // 0x6d4a0c: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6D4A08u, 0x6D4A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4A10u;
label_6d4a10:
    // 0x6d4a10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6d4a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4a14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d4a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4a18: 0xc1b50e8  jal         func_6D43A0
    ctx->pc = 0x6D4A18u;
    SET_GPR_U32(ctx, 31, 0x6D4A20u);
    ctx->pc = 0x6D4A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4A18u;
    // 0x6d4a1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D43A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D43A0u, 0x6D4A18u, 0x6D4A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4A20u;
label_6d4a20:
    // 0x6d4a20: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6D4A20u;
    SET_GPR_U32(ctx, 31, 0x6D4A28u);
    ctx->pc = 0x6D4A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4A20u;
    // 0x6d4a24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6D4A20u, 0x6D4A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4A28u;
label_6d4a28:
    // 0x6d4a28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d4a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4a2c: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x6d4a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6d4a30: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6D4A30u;
    SET_GPR_U32(ctx, 31, 0x6D4A38u);
    ctx->pc = 0x6D4A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4A30u;
    // 0x6d4a34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6D4A30u, 0x6D4A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4A38u;
label_6d4a38:
    // 0x6d4a38: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6d4a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d4a3c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6d4a3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d4a40: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6d4a40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d4a44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6d4a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d4a48: 0x3e00008  jr          $ra
    ctx->pc = 0x6D4A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D4A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4A48u;
        // 0x6d4a4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D4A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D4A50u;
}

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

// Function: FUN_006e40e0
// Address: 0x6e40e0 - 0x6e4138
void FUN_006e40e0_0x6e40e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e40e0_0x6e40e0");
#endif

    switch (ctx->pc) {
        case 0x6e40f4u: goto label_6e40f4;
        case 0x6e4108u: goto label_6e4108;
        case 0x6e4128u: goto label_6e4128;
        default: break;
    }

    ctx->pc = 0x6e40e0u;

    // 0x6e40e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e40e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e40e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e40e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e40e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e40e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e40ec: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E40ECu;
    SET_GPR_U32(ctx, 31, 0x6E40F4u);
    ctx->pc = 0x6E40F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E40ECu;
    // 0x6e40f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E40ECu, 0x6E40F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E40F4u;
label_6e40f4:
    // 0x6e40f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e40f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e40f8: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x6e40f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x6e40fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e40fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4100: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x6E4100u;
    SET_GPR_U32(ctx, 31, 0x6E4108u);
    ctx->pc = 0x6E4104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4100u;
    // 0x6e4104: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x6E4100u, 0x6E4108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4108u;
label_6e4108:
    // 0x6e4108: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x6e4108u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x6e410c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e410cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4110: 0x24c62240  addiu       $a2, $a2, 0x2240
    ctx->pc = 0x6e4110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8768));
    // 0x6e4114: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6e4114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e4118: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6e4118u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e411c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6e411cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e4120: 0xc1fad38  jal         func_7EB4E0
    ctx->pc = 0x6E4120u;
    SET_GPR_U32(ctx, 31, 0x6E4128u);
    ctx->pc = 0x6E4124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4120u;
    // 0x6e4124: 0x24090034  addiu       $t1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB4E0u, 0x6E4120u, 0x6E4128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4128u;
label_6e4128:
    // 0x6e4128: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e4128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e412c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e412cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e4130: 0x3e00008  jr          $ra
    ctx->pc = 0x6E4130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E4130u;
        // 0x6e4134: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E4130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E4138u;
}

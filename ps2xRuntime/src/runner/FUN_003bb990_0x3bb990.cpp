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

// Function: FUN_003bb990
// Address: 0x3bb990 - 0x3bb9f8
void FUN_003bb990_0x3bb990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bb990_0x3bb990");
#endif

    switch (ctx->pc) {
        case 0x3bb9b4u: goto label_3bb9b4;
        case 0x3bb9d0u: goto label_3bb9d0;
        case 0x3bb9e4u: goto label_3bb9e4;
        default: break;
    }

    ctx->pc = 0x3bb990u;

    // 0x3bb990: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bb990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3bb994: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bb994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3bb998: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bb998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3bb99c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bb99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb9a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3bb9a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3bb9a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bb9a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb9a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bb9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb9ac: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BB9ACu;
    SET_GPR_U32(ctx, 31, 0x3BB9B4u);
    ctx->pc = 0x3BB9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB9ACu;
    // 0x3bb9b0: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BB9ACu, 0x3BB9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB9B4u;
label_3bb9b4:
    // 0x3bb9b4: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x3bb9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x3bb9b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bb9b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3bb9bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3bb9bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb9c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bb9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb9c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3bb9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3bb9c8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3BB9C8u;
    SET_GPR_U32(ctx, 31, 0x3BB9D0u);
    ctx->pc = 0x3BB9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB9C8u;
    // 0x3bb9cc: 0x24c62080  addiu       $a2, $a2, 0x2080 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BB9C8u, 0x3BB9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB9D0u;
label_3bb9d0:
    // 0x3bb9d0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bb9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3bb9d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bb9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bb9d8: 0x24a592c8  addiu       $a1, $a1, -0x6D38
    ctx->pc = 0x3bb9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939336));
    // 0x3bb9dc: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BB9DCu;
    SET_GPR_U32(ctx, 31, 0x3BB9E4u);
    ctx->pc = 0x3BB9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BB9DCu;
    // 0x3bb9e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BB9DCu, 0x3BB9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BB9E4u;
label_3bb9e4:
    // 0x3bb9e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bb9e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3bb9e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bb9e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bb9ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3bb9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bb9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3BB9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BB9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BB9F0u;
        // 0x3bb9f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BB9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BB9F8u;
}

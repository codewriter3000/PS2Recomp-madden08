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

// Function: FUN_00674c28
// Address: 0x674c28 - 0x674c7c
void FUN_00674c28_0x674c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00674c28_0x674c28");
#endif

    switch (ctx->pc) {
        case 0x674c50u: goto label_674c50;
        case 0x674c68u: goto label_674c68;
        default: break;
    }

    ctx->pc = 0x674c28u;

    // 0x674c28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x674c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x674c2c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674c30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x674c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x674c34: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x674c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x674c38: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x674c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x674c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x674c40: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x674c40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x674c44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674c48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674C48u;
    SET_GPR_U32(ctx, 31, 0x674C50u);
    ctx->pc = 0x674C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674C48u;
    // 0x674c4c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674C48u, 0x674C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674C50u;
label_674c50:
    // 0x674c50: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x674c50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x674c54: 0x50800a  movz        $s0, $v0, $s0
    ctx->pc = 0x674c54u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x674c58: 0x24a56de0  addiu       $a1, $a1, 0x6DE0
    ctx->pc = 0x674c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28128));
    // 0x674c5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x674c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x674c60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674C60u;
    SET_GPR_U32(ctx, 31, 0x674C68u);
    ctx->pc = 0x674C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674C60u;
    // 0x674c64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674C60u, 0x674C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674C68u;
label_674c68:
    // 0x674c68: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x674c68u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x674c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x674c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x674c70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x674c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x674c74: 0x3e00008  jr          $ra
    ctx->pc = 0x674C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674C74u;
        // 0x674c78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x674C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674C7Cu;
}

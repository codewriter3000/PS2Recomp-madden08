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

// Function: FUN_00235c28
// Address: 0x235c28 - 0x235c88
void FUN_00235c28_0x235c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00235c28_0x235c28");
#endif

    switch (ctx->pc) {
        case 0x235c3cu: goto label_235c3c;
        case 0x235c44u: goto label_235c44;
        case 0x235c54u: goto label_235c54;
        case 0x235c70u: goto label_235c70;
        default: break;
    }

    ctx->pc = 0x235c28u;

    // 0x235c28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x235c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x235c2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x235c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x235c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x235c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x235c34: 0xc08d92a  jal         func_2364A8
    ctx->pc = 0x235C34u;
    SET_GPR_U32(ctx, 31, 0x235C3Cu);
    ctx->pc = 0x2364A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364A8u, 0x235C34u, 0x235C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C3Cu;
label_235c3c:
    // 0x235c3c: 0xc08d92c  jal         func_2364B0
    ctx->pc = 0x235C3Cu;
    SET_GPR_U32(ctx, 31, 0x235C44u);
    ctx->pc = 0x235C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235C3Cu;
    // 0x235c40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364B0u, 0x235C3Cu, 0x235C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C44u;
label_235c44:
    // 0x235c44: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x235c44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x235c48: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x235c48u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x235c4c: 0xc08d934  jal         func_2364D0
    ctx->pc = 0x235C4Cu;
    SET_GPR_U32(ctx, 31, 0x235C54u);
    ctx->pc = 0x235C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235C4Cu;
    // 0x235c50: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364D0u, 0x235C4Cu, 0x235C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C54u;
label_235c54:
    // 0x235c54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x235c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235c58: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x235c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x235c5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x235c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x235c60: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x235C60u;
    {
        const bool branch_taken_0x235c60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x235C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C60u;
        // 0x235c64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235c60) {
            ctx->pc = 0x235C74u;
            goto label_235c74;
        }
    }
    ctx->pc = 0x235C68u;
    // 0x235c68: 0xc11cfbe  jal         func_473EF8
    ctx->pc = 0x235C68u;
    SET_GPR_U32(ctx, 31, 0x235C70u);
    ctx->pc = 0x473EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473EF8u, 0x235C68u, 0x235C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235C70u;
label_235c70:
    // 0x235c70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x235c70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_235c74:
    // 0x235c74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x235c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235c78: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x235c78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235c7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x235c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x235c80: 0x3e00008  jr          $ra
    ctx->pc = 0x235C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235C80u;
        // 0x235c84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235C88u;
}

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

// Function: sub_0040FC30
// Address: 0x40fc30 - 0x40fc98
void sub_0040FC30_0x40fc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040FC30_0x40fc30");
#endif

    switch (ctx->pc) {
        case 0x40fc58u: goto label_40fc58;
        case 0x40fc64u: goto label_40fc64;
        case 0x40fc74u: goto label_40fc74;
        case 0x40fc7cu: goto label_40fc7c;
        case 0x40fc84u: goto label_40fc84;
        default: break;
    }

    ctx->pc = 0x40fc30u;

    // 0x40fc30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40fc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40fc34: 0x3c086672  lui         $t0, 0x6672
    ctx->pc = 0x40fc34u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26226 << 16));
    // 0x40fc38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40fc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40fc3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x40fc3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fc40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40fc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40fc44: 0x35087374  ori         $t0, $t0, 0x7374
    ctx->pc = 0x40fc44u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29556);
    // 0x40fc48: 0x27850918  addiu       $a1, $gp, 0x918
    ctx->pc = 0x40fc48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 2328));
    // 0x40fc4c: 0x24060054  addiu       $a2, $zero, 0x54
    ctx->pc = 0x40fc4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x40fc50: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x40FC50u;
    SET_GPR_U32(ctx, 31, 0x40FC58u);
    ctx->pc = 0x40FC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FC50u;
    // 0x40fc54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x40FC50u, 0x40FC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FC58u;
label_40fc58:
    // 0x40fc58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40fc58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fc5c: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x40FC5Cu;
    SET_GPR_U32(ctx, 31, 0x40FC64u);
    ctx->pc = 0x40FC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FC5Cu;
    // 0x40fc60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x40FC5Cu, 0x40FC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FC64u;
label_40fc64:
    // 0x40fc64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40fc64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40fc68: 0x24060054  addiu       $a2, $zero, 0x54
    ctx->pc = 0x40fc68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x40fc6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x40FC6Cu;
    SET_GPR_U32(ctx, 31, 0x40FC74u);
    ctx->pc = 0x40FC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FC6Cu;
    // 0x40fc70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x40FC6Cu, 0x40FC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FC74u;
label_40fc74:
    // 0x40fc74: 0xc206862  jal         func_81A188
    ctx->pc = 0x40FC74u;
    SET_GPR_U32(ctx, 31, 0x40FC7Cu);
    ctx->pc = 0x40FC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40FC74u;
    // 0x40fc78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x40FC74u, 0x40FC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FC7Cu;
label_40fc7c:
    // 0x40fc7c: 0xc103e88  jal         func_40FA20
    ctx->pc = 0x40FC7Cu;
    SET_GPR_U32(ctx, 31, 0x40FC84u);
    ctx->pc = 0x40FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FA20u, 0x40FC7Cu, 0x40FC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40FC84u;
label_40fc84:
    // 0x40fc84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40fc84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40fc88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40fc88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40fc8c: 0x3e00008  jr          $ra
    ctx->pc = 0x40FC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40FC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40FC8Cu;
        // 0x40fc90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40FC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40FC94u;
    // 0x40fc94: 0x0  nop
    ctx->pc = 0x40fc94u;
    // NOP
}

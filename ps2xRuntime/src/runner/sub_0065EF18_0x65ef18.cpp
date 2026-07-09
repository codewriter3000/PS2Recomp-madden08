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

// Function: sub_0065EF18
// Address: 0x65ef18 - 0x65ef70
void sub_0065EF18_0x65ef18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065EF18_0x65ef18");
#endif

    switch (ctx->pc) {
        case 0x65ef38u: goto label_65ef38;
        case 0x65ef48u: goto label_65ef48;
        case 0x65ef58u: goto label_65ef58;
        default: break;
    }

    ctx->pc = 0x65ef18u;

    // 0x65ef18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x65ef18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x65ef1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x65ef1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x65ef20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x65ef20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ef24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x65ef24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x65ef28: 0x3c044c4e  lui         $a0, 0x4C4E
    ctx->pc = 0x65ef28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19534 << 16));
    // 0x65ef2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65ef2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ef30: 0xc194fac  jal         func_653EB0
    ctx->pc = 0x65EF30u;
    SET_GPR_U32(ctx, 31, 0x65EF38u);
    ctx->pc = 0x65EF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EF30u;
    // 0x65ef34: 0x34847473  ori         $a0, $a0, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x653EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653EB0u, 0x65EF30u, 0x65EF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EF38u;
label_65ef38:
    // 0x65ef38: 0x3c044c52  lui         $a0, 0x4C52
    ctx->pc = 0x65ef38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19538 << 16));
    // 0x65ef3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65ef3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ef40: 0xc194fac  jal         func_653EB0
    ctx->pc = 0x65EF40u;
    SET_GPR_U32(ctx, 31, 0x65EF48u);
    ctx->pc = 0x65EF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EF40u;
    // 0x65ef44: 0x34847473  ori         $a0, $a0, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x653EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653EB0u, 0x65EF40u, 0x65EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EF48u;
label_65ef48:
    // 0x65ef48: 0x3c044c45  lui         $a0, 0x4C45
    ctx->pc = 0x65ef48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19525 << 16));
    // 0x65ef4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x65ef4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ef50: 0xc194fac  jal         func_653EB0
    ctx->pc = 0x65EF50u;
    SET_GPR_U32(ctx, 31, 0x65EF58u);
    ctx->pc = 0x65EF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EF50u;
    // 0x65ef54: 0x34847473  ori         $a0, $a0, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x653EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653EB0u, 0x65EF50u, 0x65EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EF58u;
label_65ef58:
    // 0x65ef58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x65ef58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65ef5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65ef5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65ef60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x65ef60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65ef64: 0x3e00008  jr          $ra
    ctx->pc = 0x65EF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65EF64u;
        // 0x65ef68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65EF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65EF6Cu;
    // 0x65ef6c: 0x0  nop
    ctx->pc = 0x65ef6cu;
    // NOP
}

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

// Function: FUN_00554f98
// Address: 0x554f98 - 0x555000
void FUN_00554f98_0x554f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00554f98_0x554f98");
#endif

    switch (ctx->pc) {
        case 0x554facu: goto label_554fac;
        case 0x554fb4u: goto label_554fb4;
        case 0x554fd0u: goto label_554fd0;
        case 0x554fe8u: goto label_554fe8;
        case 0x554ff0u: goto label_554ff0;
        default: break;
    }

    ctx->pc = 0x554f98u;

    // 0x554f98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x554f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x554f9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x554f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x554fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x554fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x554fa4: 0xc1553dc  jal         func_554F70
    ctx->pc = 0x554FA4u;
    SET_GPR_U32(ctx, 31, 0x554FACu);
    ctx->pc = 0x554F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554F70u, 0x554FA4u, 0x554FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554FACu;
label_554fac:
    // 0x554fac: 0xc156224  jal         func_558890
    ctx->pc = 0x554FACu;
    SET_GPR_U32(ctx, 31, 0x554FB4u);
    ctx->pc = 0x554FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554FACu;
    // 0x554fb0: 0x2450ffff  addiu       $s0, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x554FACu, 0x554FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554FB4u;
label_554fb4:
    // 0x554fb4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x554FB4u;
    {
        const bool branch_taken_0x554fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x554FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554FB4u;
        // 0x554fb8: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554fb4) {
            ctx->pc = 0x554FD8u;
            goto label_554fd8;
        }
    }
    ctx->pc = 0x554FBCu;
    // 0x554fbc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x554fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x554fc0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x554fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554fc4: 0x24a550a0  addiu       $a1, $a1, 0x50A0
    ctx->pc = 0x554fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20640));
    // 0x554fc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x554FC8u;
    SET_GPR_U32(ctx, 31, 0x554FD0u);
    ctx->pc = 0x554FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554FC8u;
    // 0x554fcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x554FC8u, 0x554FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554FD0u;
label_554fd0:
    // 0x554fd0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x554FD0u;
    {
        const bool branch_taken_0x554fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x554fd0) {
            ctx->pc = 0x554FE8u;
            goto label_554fe8;
        }
    }
    ctx->pc = 0x554FD8u;
label_554fd8:
    // 0x554fd8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x554fd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554fdc: 0x24a550c0  addiu       $a1, $a1, 0x50C0
    ctx->pc = 0x554fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20672));
    // 0x554fe0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x554FE0u;
    SET_GPR_U32(ctx, 31, 0x554FE8u);
    ctx->pc = 0x554FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554FE0u;
    // 0x554fe4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x554FE0u, 0x554FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554FE8u;
label_554fe8:
    // 0x554fe8: 0xc175dea  jal         func_5D77A8
    ctx->pc = 0x554FE8u;
    SET_GPR_U32(ctx, 31, 0x554FF0u);
    ctx->pc = 0x5D77A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D77A8u, 0x554FE8u, 0x554FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554FF0u;
label_554ff0:
    // 0x554ff0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x554ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x554ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x554ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x554ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x554FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x554FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554FF8u;
        // 0x554ffc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x555000u;
}

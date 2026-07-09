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

// Function: sub_00266C90
// Address: 0x266c90 - 0x266ce8
void sub_00266C90_0x266c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266C90_0x266c90");
#endif

    switch (ctx->pc) {
        case 0x266ca4u: goto label_266ca4;
        case 0x266cacu: goto label_266cac;
        case 0x266cb4u: goto label_266cb4;
        case 0x266cbcu: goto label_266cbc;
        case 0x266cd4u: goto label_266cd4;
        default: break;
    }

    ctx->pc = 0x266c90u;

    // 0x266c90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x266c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x266c94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x266c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x266c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266c9c: 0xc0997bc  jal         func_265EF0
    ctx->pc = 0x266C9Cu;
    SET_GPR_U32(ctx, 31, 0x266CA4u);
    ctx->pc = 0x266CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266C9Cu;
    // 0x266ca0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EF0u, 0x266C9Cu, 0x266CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266CA4u;
label_266ca4:
    // 0x266ca4: 0xc099512  jal         func_265448
    ctx->pc = 0x266CA4u;
    SET_GPR_U32(ctx, 31, 0x266CACu);
    ctx->pc = 0x266CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266CA4u;
    // 0x266ca8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265448u, 0x266CA4u, 0x266CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266CACu;
label_266cac:
    // 0x266cac: 0xc099a9a  jal         func_266A68
    ctx->pc = 0x266CACu;
    SET_GPR_U32(ctx, 31, 0x266CB4u);
    ctx->pc = 0x266CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266CACu;
    // 0x266cb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A68u, 0x266CACu, 0x266CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266CB4u;
label_266cb4:
    // 0x266cb4: 0xc099aa2  jal         func_266A88
    ctx->pc = 0x266CB4u;
    SET_GPR_U32(ctx, 31, 0x266CBCu);
    ctx->pc = 0x266A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A88u, 0x266CB4u, 0x266CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266CBCu;
label_266cbc:
    // 0x266cbc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x266cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x266cc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x266cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266cc4: 0x24a5ac10  addiu       $a1, $a1, -0x53F0
    ctx->pc = 0x266cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945808));
    // 0x266cc8: 0x2786ee08  addiu       $a2, $gp, -0x11F8
    ctx->pc = 0x266cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962696));
    // 0x266ccc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x266CCCu;
    SET_GPR_U32(ctx, 31, 0x266CD4u);
    ctx->pc = 0x266CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266CCCu;
    // 0x266cd0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x266CCCu, 0x266CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266CD4u;
label_266cd4:
    // 0x266cd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x266cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x266CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266CDCu;
        // 0x266ce0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266CE4u;
    // 0x266ce4: 0x0  nop
    ctx->pc = 0x266ce4u;
    // NOP
}

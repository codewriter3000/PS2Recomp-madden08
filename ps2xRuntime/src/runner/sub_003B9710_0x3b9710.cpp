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

// Function: sub_003B9710
// Address: 0x3b9710 - 0x3b9768
void sub_003B9710_0x3b9710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B9710_0x3b9710");
#endif

    switch (ctx->pc) {
        case 0x3b9724u: goto label_3b9724;
        case 0x3b9738u: goto label_3b9738;
        case 0x3b9744u: goto label_3b9744;
        case 0x3b9754u: goto label_3b9754;
        default: break;
    }

    ctx->pc = 0x3b9710u;

    // 0x3b9710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b9714: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b9718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b9718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b971c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B971Cu;
    SET_GPR_U32(ctx, 31, 0x3B9724u);
    ctx->pc = 0x3B9720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B971Cu;
    // 0x3b9720: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B971Cu, 0x3B9724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9724u;
label_3b9724:
    // 0x3b9724: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b9724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9728: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b9728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b972c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3b972cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3b9730: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B9730u;
    SET_GPR_U32(ctx, 31, 0x3B9738u);
    ctx->pc = 0x3B9734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9730u;
    // 0x3b9734: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B9730u, 0x3B9738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9738u;
label_3b9738:
    // 0x3b9738: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b9738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b973c: 0xc0ef0a8  jal         func_3BC2A0
    ctx->pc = 0x3B973Cu;
    SET_GPR_U32(ctx, 31, 0x3B9744u);
    ctx->pc = 0x3B9740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B973Cu;
    // 0x3b9740: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BC2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BC2A0u, 0x3B973Cu, 0x3B9744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9744u;
label_3b9744:
    // 0x3b9744: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b9744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9748: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3b9748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x3b974c: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3B974Cu;
    SET_GPR_U32(ctx, 31, 0x3B9754u);
    ctx->pc = 0x3B9750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B974Cu;
    // 0x3b9750: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3B974Cu, 0x3B9754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9754u;
label_3b9754:
    // 0x3b9754: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b9758: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b975c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B975Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B975Cu;
        // 0x3b9760: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B975Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9764u;
    // 0x3b9764: 0x0  nop
    ctx->pc = 0x3b9764u;
    // NOP
}

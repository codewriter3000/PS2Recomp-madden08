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

// Function: sub_003B8298
// Address: 0x3b8298 - 0x3b82f0
void sub_003B8298_0x3b8298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B8298_0x3b8298");
#endif

    switch (ctx->pc) {
        case 0x3b82acu: goto label_3b82ac;
        case 0x3b82c0u: goto label_3b82c0;
        case 0x3b82ccu: goto label_3b82cc;
        case 0x3b82dcu: goto label_3b82dc;
        default: break;
    }

    ctx->pc = 0x3b8298u;

    // 0x3b8298: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b8298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b829c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b829cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b82a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b82a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b82a4: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B82A4u;
    SET_GPR_U32(ctx, 31, 0x3B82ACu);
    ctx->pc = 0x3B82A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B82A4u;
    // 0x3b82a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B82A4u, 0x3B82ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B82ACu;
label_3b82ac:
    // 0x3b82ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b82acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b82b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b82b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b82b4: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x3b82b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3b82b8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B82B8u;
    SET_GPR_U32(ctx, 31, 0x3B82C0u);
    ctx->pc = 0x3B82BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B82B8u;
    // 0x3b82bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B82B8u, 0x3B82C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B82C0u;
label_3b82c0:
    // 0x3b82c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b82c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b82c4: 0xc0ee9de  jal         func_3BA778
    ctx->pc = 0x3B82C4u;
    SET_GPR_U32(ctx, 31, 0x3B82CCu);
    ctx->pc = 0x3B82C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B82C4u;
    // 0x3b82c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BA778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BA778u, 0x3B82C4u, 0x3B82CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B82CCu;
label_3b82cc:
    // 0x3b82cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b82ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b82d0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3b82d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3b82d4: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3B82D4u;
    SET_GPR_U32(ctx, 31, 0x3B82DCu);
    ctx->pc = 0x3B82D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B82D4u;
    // 0x3b82d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3B82D4u, 0x3B82DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B82DCu;
label_3b82dc:
    // 0x3b82dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b82dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b82e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b82e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b82e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B82E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B82E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B82E4u;
        // 0x3b82e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B82E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B82ECu;
    // 0x3b82ec: 0x0  nop
    ctx->pc = 0x3b82ecu;
    // NOP
}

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

// Function: FUN_0057a3b8
// Address: 0x57a3b8 - 0x57a430
void FUN_0057a3b8_0x57a3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057a3b8_0x57a3b8");
#endif

    switch (ctx->pc) {
        case 0x57a3d4u: goto label_57a3d4;
        case 0x57a3dcu: goto label_57a3dc;
        case 0x57a3ecu: goto label_57a3ec;
        case 0x57a3fcu: goto label_57a3fc;
        case 0x57a40cu: goto label_57a40c;
        case 0x57a418u: goto label_57a418;
        default: break;
    }

    ctx->pc = 0x57a3b8u;

    // 0x57a3b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57a3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57a3bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57a3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57a3c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57a3c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a3c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57a3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57a3c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a3cc: 0xc12439e  jal         func_490E78
    ctx->pc = 0x57A3CCu;
    SET_GPR_U32(ctx, 31, 0x57A3D4u);
    ctx->pc = 0x57A3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A3CCu;
    // 0x57a3d0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x57A3CCu, 0x57A3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A3D4u;
label_57a3d4:
    // 0x57a3d4: 0xc15e840  jal         func_57A100
    ctx->pc = 0x57A3D4u;
    SET_GPR_U32(ctx, 31, 0x57A3DCu);
    ctx->pc = 0x57A3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A3D4u;
    // 0x57a3d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A100u, 0x57A3D4u, 0x57A3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A3DCu;
label_57a3dc:
    // 0x57a3dc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x57A3DCu;
    {
        const bool branch_taken_0x57a3dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A3DCu;
        // 0x57a3e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a3dc) {
            ctx->pc = 0x57A41Cu;
            goto label_57a41c;
        }
    }
    ctx->pc = 0x57A3E4u;
    // 0x57a3e4: 0xc15e844  jal         func_57A110
    ctx->pc = 0x57A3E4u;
    SET_GPR_U32(ctx, 31, 0x57A3ECu);
    ctx->pc = 0x57A110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A110u, 0x57A3E4u, 0x57A3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A3ECu;
label_57a3ec:
    // 0x57a3ec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x57A3ECu;
    {
        const bool branch_taken_0x57a3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A3ECu;
        // 0x57a3f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a3ec) {
            ctx->pc = 0x57A41Cu;
            goto label_57a41c;
        }
    }
    ctx->pc = 0x57A3F4u;
    // 0x57a3f4: 0xc15e878  jal         func_57A1E0
    ctx->pc = 0x57A3F4u;
    SET_GPR_U32(ctx, 31, 0x57A3FCu);
    ctx->pc = 0x57A1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A1E0u, 0x57A3F4u, 0x57A3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A3FCu;
label_57a3fc:
    // 0x57a3fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57A3FCu;
    {
        const bool branch_taken_0x57a3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A3FCu;
        // 0x57a400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a3fc) {
            ctx->pc = 0x57A410u;
            goto label_57a410;
        }
    }
    ctx->pc = 0x57A404u;
    // 0x57a404: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x57A404u;
    SET_GPR_U32(ctx, 31, 0x57A40Cu);
    ctx->pc = 0x57A408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A404u;
    // 0x57a408: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x57A404u, 0x57A40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A40Cu;
label_57a40c:
    // 0x57a40c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57a40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_57a410:
    // 0x57a410: 0xc12442a  jal         func_4910A8
    ctx->pc = 0x57A410u;
    SET_GPR_U32(ctx, 31, 0x57A418u);
    ctx->pc = 0x57A414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A410u;
    // 0x57a414: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4910A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4910A8u, 0x57A410u, 0x57A418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A418u;
label_57a418:
    // 0x57a418: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57a418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_57a41c:
    // 0x57a41c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57a41cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57a420: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57a420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57a424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a428: 0x3e00008  jr          $ra
    ctx->pc = 0x57A428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A428u;
        // 0x57a42c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A430u;
}

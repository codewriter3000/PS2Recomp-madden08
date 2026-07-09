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

// Function: FUN_00715488
// Address: 0x715488 - 0x7154d4
void FUN_00715488_0x715488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00715488_0x715488");
#endif

    switch (ctx->pc) {
        case 0x71549cu: goto label_71549c;
        case 0x7154a4u: goto label_7154a4;
        case 0x7154acu: goto label_7154ac;
        case 0x7154b4u: goto label_7154b4;
        case 0x7154bcu: goto label_7154bc;
        case 0x7154c4u: goto label_7154c4;
        default: break;
    }

    ctx->pc = 0x715488u;

    // 0x715488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x715488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x71548c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x71548cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x715490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x715490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x715494: 0xc1c32e4  jal         func_70CB90
    ctx->pc = 0x715494u;
    SET_GPR_U32(ctx, 31, 0x71549Cu);
    ctx->pc = 0x715498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715494u;
    // 0x715498: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70CB90u, 0x715494u, 0x71549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71549Cu;
label_71549c:
    // 0x71549c: 0xc1c54c8  jal         func_715320
    ctx->pc = 0x71549Cu;
    SET_GPR_U32(ctx, 31, 0x7154A4u);
    ctx->pc = 0x7154A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71549Cu;
    // 0x7154a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715320u, 0x71549Cu, 0x7154A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7154A4u;
label_7154a4:
    // 0x7154a4: 0xc1c3306  jal         func_70CC18
    ctx->pc = 0x7154A4u;
    SET_GPR_U32(ctx, 31, 0x7154ACu);
    ctx->pc = 0x7154A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7154A4u;
    // 0x7154a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70CC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70CC18u, 0x7154A4u, 0x7154ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7154ACu;
label_7154ac:
    // 0x7154ac: 0xc1c34d4  jal         func_70D350
    ctx->pc = 0x7154ACu;
    SET_GPR_U32(ctx, 31, 0x7154B4u);
    ctx->pc = 0x7154B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7154ACu;
    // 0x7154b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70D350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70D350u, 0x7154ACu, 0x7154B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7154B4u;
label_7154b4:
    // 0x7154b4: 0xc1c5996  jal         func_716658
    ctx->pc = 0x7154B4u;
    SET_GPR_U32(ctx, 31, 0x7154BCu);
    ctx->pc = 0x7154B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7154B4u;
    // 0x7154b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716658u, 0x7154B4u, 0x7154BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7154BCu;
label_7154bc:
    // 0x7154bc: 0xc1c5536  jal         func_7154D8
    ctx->pc = 0x7154BCu;
    SET_GPR_U32(ctx, 31, 0x7154C4u);
    ctx->pc = 0x7154C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7154BCu;
    // 0x7154c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7154D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7154D8u, 0x7154BCu, 0x7154C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7154C4u;
label_7154c4:
    // 0x7154c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7154c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7154c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7154c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7154cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7154CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7154D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7154CCu;
        // 0x7154d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7154CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7154D4u;
}

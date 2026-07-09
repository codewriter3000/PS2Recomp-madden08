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

// Function: sub_002563C0
// Address: 0x2563c0 - 0x256428
void sub_002563C0_0x2563c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002563C0_0x2563c0");
#endif

    switch (ctx->pc) {
        case 0x2563e4u: goto label_2563e4;
        case 0x2563ecu: goto label_2563ec;
        case 0x2563f4u: goto label_2563f4;
        case 0x2563fcu: goto label_2563fc;
        case 0x25640cu: goto label_25640c;
        default: break;
    }

    ctx->pc = 0x2563c0u;

    // 0x2563c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2563c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2563c4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2563c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2563c8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2563c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2563cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2563ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2563d0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2563d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2563d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2563d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2563d8: 0x24a51cf0  addiu       $a1, $a1, 0x1CF0
    ctx->pc = 0x2563d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7408));
    // 0x2563dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2563DCu;
    SET_GPR_U32(ctx, 31, 0x2563E4u);
    ctx->pc = 0x2563E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2563DCu;
    // 0x2563e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2563DCu, 0x2563E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2563E4u;
label_2563e4:
    // 0x2563e4: 0xc0958b6  jal         func_2562D8
    ctx->pc = 0x2563E4u;
    SET_GPR_U32(ctx, 31, 0x2563ECu);
    ctx->pc = 0x2562D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2562D8u, 0x2563E4u, 0x2563ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2563ECu;
label_2563ec:
    // 0x2563ec: 0xc063114  jal         func_18C450
    ctx->pc = 0x2563ECu;
    SET_GPR_U32(ctx, 31, 0x2563F4u);
    ctx->pc = 0x2563F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2563ECu;
    // 0x2563f0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C450u, 0x2563ECu, 0x2563F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2563F4u;
label_2563f4:
    // 0x2563f4: 0xc063352  jal         func_18CD48
    ctx->pc = 0x2563F4u;
    SET_GPR_U32(ctx, 31, 0x2563FCu);
    ctx->pc = 0x2563F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2563F4u;
    // 0x2563f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD48u, 0x2563F4u, 0x2563FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2563FCu;
label_2563fc:
    // 0x2563fc: 0x3c055454  lui         $a1, 0x5454
    ctx->pc = 0x2563fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21588 << 16));
    // 0x256400: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256404: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x256404u;
    SET_GPR_U32(ctx, 31, 0x25640Cu);
    ctx->pc = 0x256408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256404u;
    // 0x256408: 0x34a55054  ori         $a1, $a1, 0x5054 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20564);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x256404u, 0x25640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25640Cu;
label_25640c:
    // 0x25640c: 0x38420090  xori        $v0, $v0, 0x90
    ctx->pc = 0x25640cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)144);
    // 0x256410: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x256410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256414: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x256414u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x256418: 0xa382e744  sb          $v0, -0x18BC($gp)
    ctx->pc = 0x256418u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960964), (uint8_t)GPR_U32(ctx, 2));
    // 0x25641c: 0x3e00008  jr          $ra
    ctx->pc = 0x25641Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25641Cu;
        // 0x256420: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25641Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256424u;
    // 0x256424: 0x0  nop
    ctx->pc = 0x256424u;
    // NOP
}

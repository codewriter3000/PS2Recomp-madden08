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

// Function: sub_004A49A0
// Address: 0x4a49a0 - 0x4a4a28
void sub_004A49A0_0x4a49a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A49A0_0x4a49a0");
#endif

    switch (ctx->pc) {
        case 0x4a49b0u: goto label_4a49b0;
        case 0x4a49b8u: goto label_4a49b8;
        case 0x4a49c0u: goto label_4a49c0;
        case 0x4a49d0u: goto label_4a49d0;
        case 0x4a49e0u: goto label_4a49e0;
        case 0x4a49e8u: goto label_4a49e8;
        case 0x4a49f0u: goto label_4a49f0;
        case 0x4a49f8u: goto label_4a49f8;
        case 0x4a4a08u: goto label_4a4a08;
        case 0x4a4a18u: goto label_4a4a18;
        default: break;
    }

    ctx->pc = 0x4a49a0u;

    // 0x4a49a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a49a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a49a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a49a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a49a8: 0xc129a2e  jal         func_4A68B8
    ctx->pc = 0x4A49A8u;
    SET_GPR_U32(ctx, 31, 0x4A49B0u);
    ctx->pc = 0x4A49ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A49A8u;
    // 0x4a49ac: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A68B8u, 0x4A49A8u, 0x4A49B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A49B0u;
label_4a49b0:
    // 0x4a49b0: 0xc129a2e  jal         func_4A68B8
    ctx->pc = 0x4A49B0u;
    SET_GPR_U32(ctx, 31, 0x4A49B8u);
    ctx->pc = 0x4A49B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A49B0u;
    // 0x4a49b4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A68B8u, 0x4A49B0u, 0x4A49B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A49B8u;
label_4a49b8:
    // 0x4a49b8: 0xc129a2e  jal         func_4A68B8
    ctx->pc = 0x4A49B8u;
    SET_GPR_U32(ctx, 31, 0x4A49C0u);
    ctx->pc = 0x4A49BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A49B8u;
    // 0x4a49bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A68B8u, 0x4A49B8u, 0x4A49C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A49C0u;
label_4a49c0:
    // 0x4a49c0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4a49c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4a49c4: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x4a49c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x4a49c8: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x4A49C8u;
    SET_GPR_U32(ctx, 31, 0x4A49D0u);
    ctx->pc = 0x4A49CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A49C8u;
    // 0x4a49cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x4A49C8u, 0x4A49D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A49D0u;
label_4a49d0:
    // 0x4a49d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A49D0u;
    {
        const bool branch_taken_0x4a49d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a49d0) {
            ctx->pc = 0x4A49E8u;
            goto label_4a49e8;
        }
    }
    ctx->pc = 0x4A49D8u;
    // 0x4a49d8: 0xc129a2e  jal         func_4A68B8
    ctx->pc = 0x4A49D8u;
    SET_GPR_U32(ctx, 31, 0x4A49E0u);
    ctx->pc = 0x4A49DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A49D8u;
    // 0x4a49dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A68B8u, 0x4A49D8u, 0x4A49E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A49E0u;
label_4a49e0:
    // 0x4a49e0: 0xc129a2e  jal         func_4A68B8
    ctx->pc = 0x4A49E0u;
    SET_GPR_U32(ctx, 31, 0x4A49E8u);
    ctx->pc = 0x4A49E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A49E0u;
    // 0x4a49e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A68B8u, 0x4A49E0u, 0x4A49E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A49E8u;
label_4a49e8:
    // 0x4a49e8: 0xc129a2e  jal         func_4A68B8
    ctx->pc = 0x4A49E8u;
    SET_GPR_U32(ctx, 31, 0x4A49F0u);
    ctx->pc = 0x4A49ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A49E8u;
    // 0x4a49ec: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A68B8u, 0x4A49E8u, 0x4A49F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A49F0u;
label_4a49f0:
    // 0x4a49f0: 0xc129a2e  jal         func_4A68B8
    ctx->pc = 0x4A49F0u;
    SET_GPR_U32(ctx, 31, 0x4A49F8u);
    ctx->pc = 0x4A49F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A49F0u;
    // 0x4a49f4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A68B8u, 0x4A49F0u, 0x4A49F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A49F8u;
label_4a49f8:
    // 0x4a49f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4a49f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4a49fc: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x4a49fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x4a4a00: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x4A4A00u;
    SET_GPR_U32(ctx, 31, 0x4A4A08u);
    ctx->pc = 0x4A4A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4A00u;
    // 0x4a4a04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x4A4A00u, 0x4A4A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4A08u;
label_4a4a08:
    // 0x4a4a08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A4A08u;
    {
        const bool branch_taken_0x4a4a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4A08u;
        // 0x4a4a0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4a08) {
            ctx->pc = 0x4A4A1Cu;
            goto label_4a4a1c;
        }
    }
    ctx->pc = 0x4A4A10u;
    // 0x4a4a10: 0xc129a2e  jal         func_4A68B8
    ctx->pc = 0x4A4A10u;
    SET_GPR_U32(ctx, 31, 0x4A4A18u);
    ctx->pc = 0x4A4A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4A10u;
    // 0x4a4a14: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A68B8u, 0x4A4A10u, 0x4A4A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4A18u;
label_4a4a18:
    // 0x4a4a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a4a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4a4a1c:
    // 0x4a4a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A4A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A4A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4A1Cu;
        // 0x4a4a20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A4A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A4A24u;
    // 0x4a4a24: 0x0  nop
    ctx->pc = 0x4a4a24u;
    // NOP
}

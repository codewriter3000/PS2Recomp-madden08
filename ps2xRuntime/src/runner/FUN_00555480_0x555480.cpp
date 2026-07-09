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

// Function: FUN_00555480
// Address: 0x555480 - 0x555510
void FUN_00555480_0x555480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00555480_0x555480");
#endif

    switch (ctx->pc) {
        case 0x555498u: goto label_555498;
        case 0x5554a0u: goto label_5554a0;
        case 0x5554a8u: goto label_5554a8;
        case 0x5554b0u: goto label_5554b0;
        case 0x5554b8u: goto label_5554b8;
        case 0x5554c4u: goto label_5554c4;
        case 0x5554d0u: goto label_5554d0;
        case 0x5554d8u: goto label_5554d8;
        case 0x5554e0u: goto label_5554e0;
        case 0x5554e8u: goto label_5554e8;
        case 0x5554f0u: goto label_5554f0;
        case 0x5554f8u: goto label_5554f8;
        case 0x555500u: goto label_555500;
        default: break;
    }

    ctx->pc = 0x555480u;

    // 0x555480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x555480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x555484: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x555484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x555488: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x555488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55548c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55548cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x555490: 0xc1562ee  jal         func_558BB8
    ctx->pc = 0x555490u;
    SET_GPR_U32(ctx, 31, 0x555498u);
    ctx->pc = 0x555494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555490u;
    // 0x555494: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558BB8u, 0x555490u, 0x555498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555498u;
label_555498:
    // 0x555498: 0xc1784ce  jal         func_5E1338
    ctx->pc = 0x555498u;
    SET_GPR_U32(ctx, 31, 0x5554A0u);
    ctx->pc = 0x55549Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555498u;
    // 0x55549c: 0x3c100092  lui         $s0, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1338u, 0x555498u, 0x5554A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5554A0u;
label_5554a0:
    // 0x5554a0: 0xc179966  jal         func_5E6598
    ctx->pc = 0x5554A0u;
    SET_GPR_U32(ctx, 31, 0x5554A8u);
    ctx->pc = 0x5554A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5554A0u;
    // 0x5554a4: 0x2610c678  addiu       $s0, $s0, -0x3988 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6598u, 0x5554A0u, 0x5554A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5554A8u;
label_5554a8:
    // 0x5554a8: 0xc11cf12  jal         func_473C48
    ctx->pc = 0x5554A8u;
    SET_GPR_U32(ctx, 31, 0x5554B0u);
    ctx->pc = 0x473C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473C48u, 0x5554A8u, 0x5554B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5554B0u;
label_5554b0:
    // 0x5554b0: 0xc11d090  jal         func_474240
    ctx->pc = 0x5554B0u;
    SET_GPR_U32(ctx, 31, 0x5554B8u);
    ctx->pc = 0x474240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474240u, 0x5554B0u, 0x5554B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5554B8u;
label_5554b8:
    // 0x5554b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5554b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5554bc: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x5554BCu;
    SET_GPR_U32(ctx, 31, 0x5554C4u);
    ctx->pc = 0x5554C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5554BCu;
    // 0x5554c0: 0x8e050738  lw          $a1, 0x738($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x5554BCu, 0x5554C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5554C4u;
label_5554c4:
    // 0x5554c4: 0x8e050748  lw          $a1, 0x748($s0)
    ctx->pc = 0x5554c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1864)));
    // 0x5554c8: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x5554C8u;
    SET_GPR_U32(ctx, 31, 0x5554D0u);
    ctx->pc = 0x5554CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5554C8u;
    // 0x5554cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x5554C8u, 0x5554D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5554D0u;
label_5554d0:
    // 0x5554d0: 0xc1765d4  jal         func_5D9750
    ctx->pc = 0x5554D0u;
    SET_GPR_U32(ctx, 31, 0x5554D8u);
    ctx->pc = 0x5554D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5554D0u;
    // 0x5554d4: 0x8e040740  lw          $a0, 0x740($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9750u, 0x5554D0u, 0x5554D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5554D8u;
label_5554d8:
    // 0x5554d8: 0xc177e76  jal         func_5DF9D8
    ctx->pc = 0x5554D8u;
    SET_GPR_U32(ctx, 31, 0x5554E0u);
    ctx->pc = 0x5554DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5554D8u;
    // 0x5554dc: 0x8e04073c  lw          $a0, 0x73C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1852)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9D8u, 0x5554D8u, 0x5554E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5554E0u;
label_5554e0:
    // 0x5554e0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5554E0u;
    SET_GPR_U32(ctx, 31, 0x5554E8u);
    ctx->pc = 0x5554E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5554E0u;
    // 0x5554e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5554E0u, 0x5554E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5554E8u;
label_5554e8:
    // 0x5554e8: 0xc1935fc  jal         func_64D7F0
    ctx->pc = 0x5554E8u;
    SET_GPR_U32(ctx, 31, 0x5554F0u);
    ctx->pc = 0x5554ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5554E8u;
    // 0x5554ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D7F0u, 0x5554E8u, 0x5554F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5554F0u;
label_5554f0:
    // 0x5554f0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5554F0u;
    SET_GPR_U32(ctx, 31, 0x5554F8u);
    ctx->pc = 0x5554F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5554F0u;
    // 0x5554f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5554F0u, 0x5554F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5554F8u;
label_5554f8:
    // 0x5554f8: 0xc19361c  jal         func_64D870
    ctx->pc = 0x5554F8u;
    SET_GPR_U32(ctx, 31, 0x555500u);
    ctx->pc = 0x5554FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5554F8u;
    // 0x5554fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D870u, 0x5554F8u, 0x555500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555500u;
label_555500:
    // 0x555500: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x555500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x555504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x555504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x555508: 0x3e00008  jr          $ra
    ctx->pc = 0x555508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555508u;
        // 0x55550c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x555508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x555510u;
}

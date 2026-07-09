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

// Function: sub_004A14B0
// Address: 0x4a14b0 - 0x4a1560
void sub_004A14B0_0x4a14b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A14B0_0x4a14b0");
#endif

    switch (ctx->pc) {
        case 0x4a14c8u: goto label_4a14c8;
        case 0x4a14d8u: goto label_4a14d8;
        case 0x4a14e8u: goto label_4a14e8;
        case 0x4a14f8u: goto label_4a14f8;
        case 0x4a1508u: goto label_4a1508;
        case 0x4a1518u: goto label_4a1518;
        case 0x4a1528u: goto label_4a1528;
        case 0x4a1538u: goto label_4a1538;
        case 0x4a1548u: goto label_4a1548;
        case 0x4a1550u: goto label_4a1550;
        default: break;
    }

    ctx->pc = 0x4a14b0u;

    // 0x4a14b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a14b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a14b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a14b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a14b8: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a14b8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a14bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a14bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a14c0: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A14C0u;
    SET_GPR_U32(ctx, 31, 0x4A14C8u);
    ctx->pc = 0x4A14C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A14C0u;
    // 0x4a14c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A14C0u, 0x4A14C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A14C8u;
label_4a14c8:
    // 0x4a14c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a14c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a14cc: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a14ccu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a14d0: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A14D0u;
    SET_GPR_U32(ctx, 31, 0x4A14D8u);
    ctx->pc = 0x4A14D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A14D0u;
    // 0x4a14d4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A14D0u, 0x4A14D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A14D8u;
label_4a14d8:
    // 0x4a14d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a14d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a14dc: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a14dcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a14e0: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A14E0u;
    SET_GPR_U32(ctx, 31, 0x4A14E8u);
    ctx->pc = 0x4A14E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A14E0u;
    // 0x4a14e4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A14E0u, 0x4A14E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A14E8u;
label_4a14e8:
    // 0x4a14e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a14e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a14ec: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a14ecu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a14f0: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A14F0u;
    SET_GPR_U32(ctx, 31, 0x4A14F8u);
    ctx->pc = 0x4A14F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A14F0u;
    // 0x4a14f4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A14F0u, 0x4A14F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A14F8u;
label_4a14f8:
    // 0x4a14f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a14f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a14fc: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a14fcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a1500: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1500u;
    SET_GPR_U32(ctx, 31, 0x4A1508u);
    ctx->pc = 0x4A1504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1500u;
    // 0x4a1504: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1500u, 0x4A1508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1508u;
label_4a1508:
    // 0x4a1508: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a1508u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a150c: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a150cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a1510: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1510u;
    SET_GPR_U32(ctx, 31, 0x4A1518u);
    ctx->pc = 0x4A1514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1510u;
    // 0x4a1514: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1510u, 0x4A1518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1518u;
label_4a1518:
    // 0x4a1518: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a1518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a151c: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a151cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a1520: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1520u;
    SET_GPR_U32(ctx, 31, 0x4A1528u);
    ctx->pc = 0x4A1524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1520u;
    // 0x4a1524: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1520u, 0x4A1528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1528u;
label_4a1528:
    // 0x4a1528: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a1528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a152c: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a152cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a1530: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1530u;
    SET_GPR_U32(ctx, 31, 0x4A1538u);
    ctx->pc = 0x4A1534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1530u;
    // 0x4a1534: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1530u, 0x4A1538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1538u;
label_4a1538:
    // 0x4a1538: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4a1538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4a153c: 0x8ca526f4  lw          $a1, 0x26F4($a1)
    ctx->pc = 0x4a153cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9126F4u));
    // 0x4a1540: 0xc128340  jal         func_4A0D00
    ctx->pc = 0x4A1540u;
    SET_GPR_U32(ctx, 31, 0x4A1548u);
    ctx->pc = 0x4A1544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1540u;
    // 0x4a1544: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0D00u, 0x4A1540u, 0x4A1548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1548u;
label_4a1548:
    // 0x4a1548: 0xc128772  jal         func_4A1DC8
    ctx->pc = 0x4A1548u;
    SET_GPR_U32(ctx, 31, 0x4A1550u);
    ctx->pc = 0x4A154Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1548u;
    // 0x4a154c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A1DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1DC8u, 0x4A1548u, 0x4A1550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1550u;
label_4a1550:
    // 0x4a1550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a1550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a1554: 0x3e00008  jr          $ra
    ctx->pc = 0x4A1554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1554u;
        // 0x4a1558: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A155Cu;
    // 0x4a155c: 0x0  nop
    ctx->pc = 0x4a155cu;
    // NOP
}

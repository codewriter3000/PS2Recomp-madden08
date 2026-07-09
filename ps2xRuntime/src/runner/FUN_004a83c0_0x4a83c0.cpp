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

// Function: FUN_004a83c0
// Address: 0x4a83c0 - 0x4a8460
void FUN_004a83c0_0x4a83c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a83c0_0x4a83c0");
#endif

    switch (ctx->pc) {
        case 0x4a83dcu: goto label_4a83dc;
        case 0x4a83e8u: goto label_4a83e8;
        case 0x4a83f8u: goto label_4a83f8;
        case 0x4a8408u: goto label_4a8408;
        case 0x4a8418u: goto label_4a8418;
        case 0x4a8420u: goto label_4a8420;
        case 0x4a843cu: goto label_4a843c;
        case 0x4a8450u: goto label_4a8450;
        default: break;
    }

    ctx->pc = 0x4a83c0u;

    // 0x4a83c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a83c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a83c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a83c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a83c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a83c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a83cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a83ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a83d0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4a83d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4a83d4: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x4A83D4u;
    SET_GPR_U32(ctx, 31, 0x4A83DCu);
    ctx->pc = 0x4A83D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A83D4u;
    // 0x4a83d8: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x4A83D4u, 0x4A83DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A83DCu;
label_4a83dc:
    // 0x4a83dc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4a83dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a83e0: 0xc11b7bc  jal         func_46DEF0
    ctx->pc = 0x4A83E0u;
    SET_GPR_U32(ctx, 31, 0x4A83E8u);
    ctx->pc = 0x4A83E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A83E0u;
    // 0x4a83e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DEF0u, 0x4A83E0u, 0x4A83E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A83E8u;
label_4a83e8:
    // 0x4a83e8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4a83e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4a83ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4a83ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a83f0: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x4A83F0u;
    SET_GPR_U32(ctx, 31, 0x4A83F8u);
    ctx->pc = 0x4A83F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A83F0u;
    // 0x4a83f4: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x4A83F0u, 0x4A83F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A83F8u;
label_4a83f8:
    // 0x4a83f8: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x4a83f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4a83fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4a83fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a8400: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x4A8400u;
    SET_GPR_U32(ctx, 31, 0x4A8408u);
    ctx->pc = 0x4A8404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8400u;
    // 0x4a8404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x4A8400u, 0x4A8408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8408u;
label_4a8408:
    // 0x4a8408: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x4a8408u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x4a840c: 0xaf828b14  sw          $v0, -0x74EC($gp)
    ctx->pc = 0x4a840cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937364), GPR_U32(ctx, 2));
    // 0x4a8410: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x4A8410u;
    SET_GPR_U32(ctx, 31, 0x4A8418u);
    ctx->pc = 0x4A8414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8410u;
    // 0x4a8414: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x4A8410u, 0x4A8418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8418u;
label_4a8418:
    // 0x4a8418: 0xc129f92  jal         func_4A7E48
    ctx->pc = 0x4A8418u;
    SET_GPR_U32(ctx, 31, 0x4A8420u);
    ctx->pc = 0x4A7E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7E48u, 0x4A8418u, 0x4A8420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8420u;
label_4a8420:
    // 0x4a8420: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4a8420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4a8424: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4a8424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4a8428: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a8428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a842c: 0x24a5f5b8  addiu       $a1, $a1, -0xA48
    ctx->pc = 0x4a842cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964664));
    // 0x4a8430: 0x27868b1a  addiu       $a2, $gp, -0x74E6
    ctx->pc = 0x4a8430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937370));
    // 0x4a8434: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4A8434u;
    SET_GPR_U32(ctx, 31, 0x4A843Cu);
    ctx->pc = 0x4A8438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8434u;
    // 0x4a8438: 0xa7828b1a  sh          $v0, -0x74E6($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937370), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4A8434u, 0x4A843Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A843Cu;
label_4a843c:
    // 0x4a843c: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x4a843cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x4a8440: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a8440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8444: 0x248483f8  addiu       $a0, $a0, -0x7C08
    ctx->pc = 0x4a8444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935544));
    // 0x4a8448: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A8448u;
    SET_GPR_U32(ctx, 31, 0x4A8450u);
    ctx->pc = 0x4A844Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8448u;
    // 0x4a844c: 0x240600c4  addiu       $a2, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A8448u, 0x4A8450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8450u;
label_4a8450:
    // 0x4a8450: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a8450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a8454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a8454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a8458: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8458u;
        // 0x4a845c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8460u;
}

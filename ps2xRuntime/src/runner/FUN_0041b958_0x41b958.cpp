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

// Function: FUN_0041b958
// Address: 0x41b958 - 0x41b9f8
void FUN_0041b958_0x41b958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041b958_0x41b958");
#endif

    switch (ctx->pc) {
        case 0x41b96cu: goto label_41b96c;
        case 0x41b974u: goto label_41b974;
        case 0x41b97cu: goto label_41b97c;
        case 0x41b990u: goto label_41b990;
        case 0x41b9b0u: goto label_41b9b0;
        case 0x41b9c0u: goto label_41b9c0;
        case 0x41b9dcu: goto label_41b9dc;
        case 0x41b9e8u: goto label_41b9e8;
        default: break;
    }

    ctx->pc = 0x41b958u;

    // 0x41b958: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41b958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41b95c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41b95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41b960: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41b960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41b964: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x41B964u;
    SET_GPR_U32(ctx, 31, 0x41B96Cu);
    ctx->pc = 0x41B968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B964u;
    // 0x41b968: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x41B964u, 0x41B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B96Cu;
label_41b96c:
    // 0x41b96c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41B96Cu;
    SET_GPR_U32(ctx, 31, 0x41B974u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41B96Cu, 0x41B974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B974u;
label_41b974:
    // 0x41b974: 0xc151454  jal         func_545150
    ctx->pc = 0x41B974u;
    SET_GPR_U32(ctx, 31, 0x41B97Cu);
    ctx->pc = 0x41B978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B974u;
    // 0x41b978: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41B974u, 0x41B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B97Cu;
label_41b97c:
    // 0x41b97c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41b97cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b980: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41b980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b984: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41b984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b988: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41B988u;
    SET_GPR_U32(ctx, 31, 0x41B990u);
    ctx->pc = 0x41B98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B988u;
    // 0x41b98c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41B988u, 0x41B990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B990u;
label_41b990:
    // 0x41b990: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x41b990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x41b994: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x41b994u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x41b998: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41b998u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41b99c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41b99cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41b9a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41b9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9a8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41B9A8u;
    SET_GPR_U32(ctx, 31, 0x41B9B0u);
    ctx->pc = 0x41B9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B9A8u;
    // 0x41b9ac: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41B9A8u, 0x41B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B9B0u;
label_41b9b0:
    // 0x41b9b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41b9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41b9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41B9B8u;
    SET_GPR_U32(ctx, 31, 0x41B9C0u);
    ctx->pc = 0x41B9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B9B8u;
    // 0x41b9bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41B9B8u, 0x41B9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B9C0u;
label_41b9c0:
    // 0x41b9c0: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x41b9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x41b9c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41b9c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9c8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x41b9c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x41b9cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41b9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41b9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b9d4: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x41B9D4u;
    SET_GPR_U32(ctx, 31, 0x41B9DCu);
    ctx->pc = 0x41B9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B9D4u;
    // 0x41b9d8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x41B9D4u, 0x41B9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B9DCu;
label_41b9dc:
    // 0x41b9dc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41b9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41b9e0: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x41B9E0u;
    SET_GPR_U32(ctx, 31, 0x41B9E8u);
    ctx->pc = 0x41B9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B9E0u;
    // 0x41b9e4: 0xa0403865  sb          $zero, 0x3865($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 14437), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x41B9E0u, 0x41B9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B9E8u;
label_41b9e8:
    // 0x41b9e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41b9e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41b9ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41b9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41b9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x41B9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B9F0u;
        // 0x41b9f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41B9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41B9F8u;
}

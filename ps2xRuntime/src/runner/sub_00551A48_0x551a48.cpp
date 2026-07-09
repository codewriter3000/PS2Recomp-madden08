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

// Function: sub_00551A48
// Address: 0x551a48 - 0x551ad8
void sub_00551A48_0x551a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00551A48_0x551a48");
#endif

    switch (ctx->pc) {
        case 0x551a74u: goto label_551a74;
        case 0x551a9cu: goto label_551a9c;
        case 0x551abcu: goto label_551abc;
        case 0x551ac4u: goto label_551ac4;
        default: break;
    }

    ctx->pc = 0x551a48u;

    // 0x551a48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x551a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x551a4c: 0x3c087363  lui         $t0, 0x7363
    ctx->pc = 0x551a4cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)29539 << 16));
    // 0x551a50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x551a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x551a54: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x551a54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x551a58: 0x24a52778  addiu       $a1, $a1, 0x2778
    ctx->pc = 0x551a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10104));
    // 0x551a5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551a60: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x551a60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x551a64: 0x35086f6c  ori         $t0, $t0, 0x6F6C
    ctx->pc = 0x551a64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28524);
    // 0x551a68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551a6c: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x551A6Cu;
    SET_GPR_U32(ctx, 31, 0x551A74u);
    ctx->pc = 0x551A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551A6Cu;
    // 0x551a70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x551A6Cu, 0x551A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551A74u;
label_551a74:
    // 0x551a74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x551a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551a78: 0x3c050055  lui         $a1, 0x55
    ctx->pc = 0x551a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)85 << 16));
    // 0x551a7c: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x551a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x551a80: 0x3c080055  lui         $t0, 0x55
    ctx->pc = 0x551a80u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)85 << 16));
    // 0x551a84: 0x24a51508  addiu       $a1, $a1, 0x1508
    ctx->pc = 0x551a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5384));
    // 0x551a88: 0x24c61650  addiu       $a2, $a2, 0x1650
    ctx->pc = 0x551a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5712));
    // 0x551a8c: 0x25081690  addiu       $t0, $t0, 0x1690
    ctx->pc = 0x551a8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5776));
    // 0x551a90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x551a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551a94: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x551A94u;
    SET_GPR_U32(ctx, 31, 0x551A9Cu);
    ctx->pc = 0x551A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551A94u;
    // 0x551a98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x551A94u, 0x551A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551A9Cu;
label_551a9c:
    // 0x551a9c: 0x3c050055  lui         $a1, 0x55
    ctx->pc = 0x551a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)85 << 16));
    // 0x551aa0: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x551aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x551aa4: 0x3c070055  lui         $a3, 0x55
    ctx->pc = 0x551aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)85 << 16));
    // 0x551aa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x551aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551aac: 0x24a51808  addiu       $a1, $a1, 0x1808
    ctx->pc = 0x551aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6152));
    // 0x551ab0: 0x24c61a10  addiu       $a2, $a2, 0x1A10
    ctx->pc = 0x551ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6672));
    // 0x551ab4: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x551AB4u;
    SET_GPR_U32(ctx, 31, 0x551ABCu);
    ctx->pc = 0x551AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551AB4u;
    // 0x551ab8: 0x24e71920  addiu       $a3, $a3, 0x1920 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x551AB4u, 0x551ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551ABCu;
label_551abc:
    // 0x551abc: 0xc206862  jal         func_81A188
    ctx->pc = 0x551ABCu;
    SET_GPR_U32(ctx, 31, 0x551AC4u);
    ctx->pc = 0x551AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551ABCu;
    // 0x551ac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x551ABCu, 0x551AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551AC4u;
label_551ac4:
    // 0x551ac4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x551ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551acc: 0x3e00008  jr          $ra
    ctx->pc = 0x551ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551ACCu;
        // 0x551ad0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551AD4u;
    // 0x551ad4: 0x0  nop
    ctx->pc = 0x551ad4u;
    // NOP
}

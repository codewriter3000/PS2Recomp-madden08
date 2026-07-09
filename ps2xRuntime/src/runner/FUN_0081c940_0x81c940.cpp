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

// Function: FUN_0081c940
// Address: 0x81c940 - 0x81c9d8
void FUN_0081c940_0x81c940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081c940_0x81c940");
#endif

    switch (ctx->pc) {
        case 0x81c954u: goto label_81c954;
        case 0x81c994u: goto label_81c994;
        case 0x81c9a8u: goto label_81c9a8;
        case 0x81c9c4u: goto label_81c9c4;
        default: break;
    }

    ctx->pc = 0x81c940u;

    // 0x81c940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x81c940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x81c944: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x81c944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81c948: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x81c948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x81c94c: 0xc206f8e  jal         func_81BE38
    ctx->pc = 0x81C94Cu;
    SET_GPR_U32(ctx, 31, 0x81C954u);
    ctx->pc = 0x81C950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C94Cu;
    // 0x81c950: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81BE38u, 0x81C94Cu, 0x81C954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C954u;
label_81c954:
    // 0x81c954: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81C954u;
    {
        const bool branch_taken_0x81c954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C954u;
        // 0x81c958: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c954) {
            ctx->pc = 0x81C964u;
            goto label_81c964;
        }
    }
    ctx->pc = 0x81C95Cu;
    // 0x81c95c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x81C95Cu;
    {
        const bool branch_taken_0x81c95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C95Cu;
        // 0x81c960: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c95c) {
            ctx->pc = 0x81C9C8u;
            goto label_81c9c8;
        }
    }
    ctx->pc = 0x81C964u;
label_81c964:
    // 0x81c964: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x81c964u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x81c968: 0x2450f240  addiu       $s0, $v0, -0xDC0
    ctx->pc = 0x81c968u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963776));
    // 0x81c96c: 0x2484fbc0  addiu       $a0, $a0, -0x440
    ctx->pc = 0x81c96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966208));
    // 0x81c970: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x81c970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x81c974: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x81c974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x81c978: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x81c978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81c97c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x81c97cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81c980: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x81c980u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81c984: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x81c984u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81c988: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x81c988u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x81c98c: 0xc208794  jal         func_821E50
    ctx->pc = 0x81C98Cu;
    SET_GPR_U32(ctx, 31, 0x81C994u);
    ctx->pc = 0x81C990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C98Cu;
    // 0x81c990: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x81C98Cu, 0x81C994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C994u;
label_81c994:
    // 0x81c994: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x81C994u;
    {
        const bool branch_taken_0x81c994 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x81C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C994u;
        // 0x81c998: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c994) {
            ctx->pc = 0x81C9B0u;
            goto label_81c9b0;
        }
    }
    ctx->pc = 0x81C99Cu;
    // 0x81c99c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81c99cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81c9a0: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x81C9A0u;
    SET_GPR_U32(ctx, 31, 0x81C9A8u);
    ctx->pc = 0x81C9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C9A0u;
    // 0x81c9a4: 0x8c44e06c  lw          $a0, -0x1F94($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x81C9A0u, 0x81C9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C9A8u;
label_81c9a8:
    // 0x81c9a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x81C9A8u;
    {
        const bool branch_taken_0x81c9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81C9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C9A8u;
        // 0x81c9ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81c9a8) {
            ctx->pc = 0x81C9C8u;
            goto label_81c9c8;
        }
    }
    ctx->pc = 0x81C9B0u;
label_81c9b0:
    // 0x81c9b0: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x81c9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x81c9b4: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x81c9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x81c9b8: 0x8c64e06c  lw          $a0, -0x1F94($v1)
    ctx->pc = 0x81c9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294959212)));
    // 0x81c9bc: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x81C9BCu;
    SET_GPR_U32(ctx, 31, 0x81C9C4u);
    ctx->pc = 0x81C9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81C9BCu;
    // 0x81c9c0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x81C9BCu, 0x81C9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81C9C4u;
label_81c9c4:
    // 0x81c9c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x81c9c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_81c9c8:
    // 0x81c9c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x81c9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81c9cc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x81c9ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81c9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x81C9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81C9D0u;
        // 0x81c9d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81C9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81C9D8u;
}

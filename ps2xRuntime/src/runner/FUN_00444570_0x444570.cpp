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

// Function: FUN_00444570
// Address: 0x444570 - 0x4445dc
void FUN_00444570_0x444570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00444570_0x444570");
#endif

    switch (ctx->pc) {
        case 0x444570u: goto label_444570;
        case 0x444574u: goto label_444574;
        case 0x444578u: goto label_444578;
        case 0x44457cu: goto label_44457c;
        case 0x444580u: goto label_444580;
        case 0x444584u: goto label_444584;
        case 0x444588u: goto label_444588;
        case 0x44458cu: goto label_44458c;
        case 0x444590u: goto label_444590;
        case 0x444594u: goto label_444594;
        case 0x444598u: goto label_444598;
        case 0x44459cu: goto label_44459c;
        case 0x4445a0u: goto label_4445a0;
        case 0x4445a4u: goto label_4445a4;
        case 0x4445a8u: goto label_4445a8;
        case 0x4445acu: goto label_4445ac;
        case 0x4445b0u: goto label_4445b0;
        case 0x4445b4u: goto label_4445b4;
        case 0x4445b8u: goto label_4445b8;
        case 0x4445bcu: goto label_4445bc;
        case 0x4445c0u: goto label_4445c0;
        case 0x4445c4u: goto label_4445c4;
        case 0x4445c8u: goto label_4445c8;
        case 0x4445ccu: goto label_4445cc;
        case 0x4445d0u: goto label_4445d0;
        case 0x4445d4u: goto label_4445d4;
        case 0x4445d8u: goto label_4445d8;
        default: break;
    }

    ctx->pc = 0x444570u;

label_444570:
    // 0x444570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x444570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_444574:
    // 0x444574: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x444574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_444578:
    // 0x444578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x444578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44457c:
    // 0x44457c: 0xc0df54c  jal         func_37D530
label_444580:
    if (ctx->pc == 0x444580u) {
        ctx->pc = 0x444580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44457Cu;
        // 0x444580: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444584u;
        goto label_444584;
    }
    ctx->pc = 0x44457Cu;
    SET_GPR_U32(ctx, 31, 0x444584u);
    ctx->pc = 0x444580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44457Cu;
    // 0x444580: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x44457Cu, 0x444584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x444584u;
label_444584:
    // 0x444584: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x444584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_444588:
    // 0x444588: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x444588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44458c:
    // 0x44458c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x44458cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_444590:
    // 0x444590: 0xa0f809  jalr        $a1
label_444594:
    if (ctx->pc == 0x444594u) {
        ctx->pc = 0x444594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444590u;
        // 0x444594: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x444598u;
        goto label_444598;
    }
    ctx->pc = 0x444590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x444598u);
        ctx->pc = 0x444594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x444590u;
        // 0x444594: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x444590u, 0x444598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x444598u;
label_444598:
    // 0x444598: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x444598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44459c:
    // 0x44459c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44459cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4445a0:
    // 0x4445a0: 0x8ca50a20  lw          $a1, 0xA20($a1)
    ctx->pc = 0x4445a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2592)));
label_4445a4:
    // 0x4445a4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4445a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4445a8:
    // 0x4445a8: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x4445a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4445ac:
    // 0x4445ac: 0xc0f809  jalr        $a2
label_4445b0:
    if (ctx->pc == 0x4445B0u) {
        ctx->pc = 0x4445B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445ACu;
        // 0x4445b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4445B4u;
        goto label_4445b4;
    }
    ctx->pc = 0x4445ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x4445B4u);
        ctx->pc = 0x4445B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445ACu;
        // 0x4445b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4445ACu, 0x4445B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4445B4u;
label_4445b4:
    // 0x4445b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4445b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4445b8:
    // 0x4445b8: 0xc0e087e  jal         func_3821F8
label_4445bc:
    if (ctx->pc == 0x4445BCu) {
        ctx->pc = 0x4445BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445B8u;
        // 0x4445bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4445C0u;
        goto label_4445c0;
    }
    ctx->pc = 0x4445B8u;
    SET_GPR_U32(ctx, 31, 0x4445C0u);
    ctx->pc = 0x4445BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4445B8u;
    // 0x4445bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x4445B8u, 0x4445C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4445C0u;
label_4445c0:
    // 0x4445c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4445c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4445c4:
    // 0x4445c4: 0xc0e07a6  jal         func_381E98
label_4445c8:
    if (ctx->pc == 0x4445C8u) {
        ctx->pc = 0x4445C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445C4u;
        // 0x4445c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4445CCu;
        goto label_4445cc;
    }
    ctx->pc = 0x4445C4u;
    SET_GPR_U32(ctx, 31, 0x4445CCu);
    ctx->pc = 0x4445C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4445C4u;
    // 0x4445c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381E98u, 0x4445C4u, 0x4445CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4445CCu;
label_4445cc:
    // 0x4445cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4445ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4445d0:
    // 0x4445d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4445d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4445d4:
    // 0x4445d4: 0x3e00008  jr          $ra
label_4445d8:
    if (ctx->pc == 0x4445D8u) {
        ctx->pc = 0x4445D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445D4u;
        // 0x4445d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4445DCu;
        goto label_fallthrough_0x4445d4;
    }
    ctx->pc = 0x4445D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4445D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4445D4u;
        // 0x4445d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4445D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4445d4:
    ctx->pc = 0x4445DCu;
}

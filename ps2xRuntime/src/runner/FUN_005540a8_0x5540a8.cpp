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

// Function: FUN_005540a8
// Address: 0x5540a8 - 0x554160
void FUN_005540a8_0x5540a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005540a8_0x5540a8");
#endif

    switch (ctx->pc) {
        case 0x5540e8u: goto label_5540e8;
        case 0x554100u: goto label_554100;
        case 0x554118u: goto label_554118;
        case 0x554130u: goto label_554130;
        case 0x554148u: goto label_554148;
        default: break;
    }

    ctx->pc = 0x5540a8u;

    // 0x5540a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5540a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5540ac: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x5540acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x5540b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5540b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5540b4: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x5540b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x5540b8: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5540B8u;
    {
        const bool branch_taken_0x5540b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5540BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5540B8u;
        // 0x5540bc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5540b8) {
            ctx->pc = 0x554150u;
            goto label_554150;
        }
    }
    ctx->pc = 0x5540C0u;
    // 0x5540c0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x5540c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x5540c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5540c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5540c8: 0x24424f00  addiu       $v0, $v0, 0x4F00
    ctx->pc = 0x5540c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20224));
    // 0x5540cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5540ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5540d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5540d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5540d4: 0x800008  jr          $a0
    ctx->pc = 0x5540D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5540DCu: goto label_5540dc;
            case 0x5540F0u: goto label_5540f0;
            case 0x554108u: goto label_554108;
            case 0x554120u: goto label_554120;
            case 0x554138u: goto label_554138;
            case 0x554150u: goto label_554150;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5540D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5540DCu;
label_5540dc:
    // 0x5540dc: 0x8f858fa0  lw          $a1, -0x7060($gp)
    ctx->pc = 0x5540dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938528)));
    // 0x5540e0: 0xc15501e  jal         func_554078
    ctx->pc = 0x5540E0u;
    SET_GPR_U32(ctx, 31, 0x5540E8u);
    ctx->pc = 0x5540E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5540E0u;
    // 0x5540e4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554078u, 0x5540E0u, 0x5540E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5540E8u;
label_5540e8:
    // 0x5540e8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5540E8u;
    {
        const bool branch_taken_0x5540e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5540ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5540E8u;
        // 0x5540ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5540e8) {
            ctx->pc = 0x554158u;
            goto label_554158;
        }
    }
    ctx->pc = 0x5540F0u;
label_5540f0:
    // 0x5540f0: 0x8f858fa0  lw          $a1, -0x7060($gp)
    ctx->pc = 0x5540f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938528)));
    // 0x5540f4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x5540f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5540f8: 0xc15501e  jal         func_554078
    ctx->pc = 0x5540F8u;
    SET_GPR_U32(ctx, 31, 0x554100u);
    ctx->pc = 0x5540FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5540F8u;
    // 0x5540fc: 0x24a50018  addiu       $a1, $a1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554078u, 0x5540F8u, 0x554100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554100u;
label_554100:
    // 0x554100: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x554100u;
    {
        const bool branch_taken_0x554100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x554104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554100u;
        // 0x554104: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554100) {
            ctx->pc = 0x554158u;
            goto label_554158;
        }
    }
    ctx->pc = 0x554108u;
label_554108:
    // 0x554108: 0x8f858fa0  lw          $a1, -0x7060($gp)
    ctx->pc = 0x554108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938528)));
    // 0x55410c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x55410cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554110: 0xc15501e  jal         func_554078
    ctx->pc = 0x554110u;
    SET_GPR_U32(ctx, 31, 0x554118u);
    ctx->pc = 0x554114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554110u;
    // 0x554114: 0x24a50030  addiu       $a1, $a1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554078u, 0x554110u, 0x554118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554118u;
label_554118:
    // 0x554118: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x554118u;
    {
        const bool branch_taken_0x554118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554118u;
        // 0x55411c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554118) {
            ctx->pc = 0x554158u;
            goto label_554158;
        }
    }
    ctx->pc = 0x554120u;
label_554120:
    // 0x554120: 0x8f858fa0  lw          $a1, -0x7060($gp)
    ctx->pc = 0x554120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938528)));
    // 0x554124: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x554124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554128: 0xc15501e  jal         func_554078
    ctx->pc = 0x554128u;
    SET_GPR_U32(ctx, 31, 0x554130u);
    ctx->pc = 0x55412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554128u;
    // 0x55412c: 0x24a50048  addiu       $a1, $a1, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554078u, 0x554128u, 0x554130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554130u;
label_554130:
    // 0x554130: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x554130u;
    {
        const bool branch_taken_0x554130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x554134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554130u;
        // 0x554134: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554130) {
            ctx->pc = 0x554158u;
            goto label_554158;
        }
    }
    ctx->pc = 0x554138u;
label_554138:
    // 0x554138: 0x8f858fa0  lw          $a1, -0x7060($gp)
    ctx->pc = 0x554138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938528)));
    // 0x55413c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x55413cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554140: 0xc15501e  jal         func_554078
    ctx->pc = 0x554140u;
    SET_GPR_U32(ctx, 31, 0x554148u);
    ctx->pc = 0x554144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554140u;
    // 0x554144: 0x24a50060  addiu       $a1, $a1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554078u, 0x554140u, 0x554148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554148u;
label_554148:
    // 0x554148: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x554148u;
    {
        const bool branch_taken_0x554148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554148u;
        // 0x55414c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x554148) {
            ctx->pc = 0x554158u;
            goto label_554158;
        }
    }
    ctx->pc = 0x554150u;
label_554150:
    // 0x554150: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x554150u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x554154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_554158:
    // 0x554158: 0x3e00008  jr          $ra
    ctx->pc = 0x554158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x554158u;
        // 0x55415c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x554158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x554160u;
}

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

// Function: FUN_0039a7c0
// Address: 0x39a7c0 - 0x39a820
void FUN_0039a7c0_0x39a7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a7c0_0x39a7c0");
#endif

    switch (ctx->pc) {
        case 0x39a7c0u: goto label_39a7c0;
        case 0x39a7c4u: goto label_39a7c4;
        case 0x39a7c8u: goto label_39a7c8;
        case 0x39a7ccu: goto label_39a7cc;
        case 0x39a7d0u: goto label_39a7d0;
        case 0x39a7d4u: goto label_39a7d4;
        case 0x39a7d8u: goto label_39a7d8;
        case 0x39a7dcu: goto label_39a7dc;
        case 0x39a7e0u: goto label_39a7e0;
        case 0x39a7e4u: goto label_39a7e4;
        case 0x39a7e8u: goto label_39a7e8;
        case 0x39a7ecu: goto label_39a7ec;
        case 0x39a7f0u: goto label_39a7f0;
        case 0x39a7f4u: goto label_39a7f4;
        case 0x39a7f8u: goto label_39a7f8;
        case 0x39a7fcu: goto label_39a7fc;
        case 0x39a800u: goto label_39a800;
        case 0x39a804u: goto label_39a804;
        case 0x39a808u: goto label_39a808;
        case 0x39a80cu: goto label_39a80c;
        case 0x39a810u: goto label_39a810;
        case 0x39a814u: goto label_39a814;
        case 0x39a818u: goto label_39a818;
        case 0x39a81cu: goto label_39a81c;
        default: break;
    }

    ctx->pc = 0x39a7c0u;

label_39a7c0:
    // 0x39a7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a7c4:
    // 0x39a7c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a7c8:
    // 0x39a7c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39a7cc:
    if (ctx->pc == 0x39A7CCu) {
        ctx->pc = 0x39A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7C8u;
        // 0x39a7cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A7D0u;
        goto label_39a7d0;
    }
    ctx->pc = 0x39A7C8u;
    {
        const bool branch_taken_0x39a7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7C8u;
        // 0x39a7cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a7c8) {
            ctx->pc = 0x39A80Cu;
            goto label_39a80c;
        }
    }
    ctx->pc = 0x39A7D0u;
label_39a7d0:
    // 0x39a7d0: 0xc0e94d2  jal         func_3A5348
label_39a7d4:
    if (ctx->pc == 0x39A7D4u) {
        ctx->pc = 0x39A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7D0u;
        // 0x39a7d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A7D8u;
        goto label_39a7d8;
    }
    ctx->pc = 0x39A7D0u;
    SET_GPR_U32(ctx, 31, 0x39A7D8u);
    ctx->pc = 0x39A7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A7D0u;
    // 0x39a7d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A7D0u, 0x39A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A7D8u;
label_39a7d8:
    // 0x39a7d8: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39a7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39a7dc:
    // 0x39a7dc: 0xc0e6998  jal         func_39A660
label_39a7e0:
    if (ctx->pc == 0x39A7E0u) {
        ctx->pc = 0x39A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7DCu;
        // 0x39a7e0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A7E4u;
        goto label_39a7e4;
    }
    ctx->pc = 0x39A7DCu;
    SET_GPR_U32(ctx, 31, 0x39A7E4u);
    ctx->pc = 0x39A7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A7DCu;
    // 0x39a7e0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39A660u, 0x39A7DCu, 0x39A7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A7E4u;
label_39a7e4:
    // 0x39a7e4: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x39a7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39a7e8:
    // 0x39a7e8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x39a7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_39a7ec:
    // 0x39a7ec: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x39a7ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_39a7f0:
    // 0x39a7f0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x39a7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a7f4:
    // 0x39a7f4: 0x40f809  jalr        $v0
label_39a7f8:
    if (ctx->pc == 0x39A7F8u) {
        ctx->pc = 0x39A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7F4u;
        // 0x39a7f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A7FCu;
        goto label_39a7fc;
    }
    ctx->pc = 0x39A7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A7FCu);
        ctx->pc = 0x39A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7F4u;
        // 0x39a7f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A7F4u, 0x39A7FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A7FCu;
label_39a7fc:
    // 0x39a7fc: 0xc0e950e  jal         func_3A5438
label_39a800:
    if (ctx->pc == 0x39A800u) {
        ctx->pc = 0x39A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A7FCu;
        // 0x39a800: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A804u;
        goto label_39a804;
    }
    ctx->pc = 0x39A7FCu;
    SET_GPR_U32(ctx, 31, 0x39A804u);
    ctx->pc = 0x39A800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A7FCu;
    // 0x39a800: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39A7FCu, 0x39A804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A804u;
label_39a804:
    // 0x39a804: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a808:
    if (ctx->pc == 0x39A808u) {
        ctx->pc = 0x39A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A804u;
        // 0x39a808: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A80Cu;
        goto label_39a80c;
    }
    ctx->pc = 0x39A804u;
    {
        const bool branch_taken_0x39a804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A804u;
        // 0x39a808: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a804) {
            ctx->pc = 0x39A818u;
            goto label_39a818;
        }
    }
    ctx->pc = 0x39A80Cu;
label_39a80c:
    // 0x39a80c: 0xc0e94f0  jal         func_3A53C0
label_39a810:
    if (ctx->pc == 0x39A810u) {
        ctx->pc = 0x39A814u;
        goto label_39a814;
    }
    ctx->pc = 0x39A80Cu;
    SET_GPR_U32(ctx, 31, 0x39A814u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A80Cu, 0x39A814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A814u;
label_39a814:
    // 0x39a814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a818:
    // 0x39a818: 0x3e00008  jr          $ra
label_39a81c:
    if (ctx->pc == 0x39A81Cu) {
        ctx->pc = 0x39A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A818u;
        // 0x39a81c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A820u;
        goto label_fallthrough_0x39a818;
    }
    ctx->pc = 0x39A818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A818u;
        // 0x39a81c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a818:
    ctx->pc = 0x39A820u;
}

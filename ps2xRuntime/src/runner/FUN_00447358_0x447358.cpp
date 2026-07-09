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

// Function: FUN_00447358
// Address: 0x447358 - 0x4473cc
void FUN_00447358_0x447358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00447358_0x447358");
#endif

    switch (ctx->pc) {
        case 0x447358u: goto label_447358;
        case 0x44735cu: goto label_44735c;
        case 0x447360u: goto label_447360;
        case 0x447364u: goto label_447364;
        case 0x447368u: goto label_447368;
        case 0x44736cu: goto label_44736c;
        case 0x447370u: goto label_447370;
        case 0x447374u: goto label_447374;
        case 0x447378u: goto label_447378;
        case 0x44737cu: goto label_44737c;
        case 0x447380u: goto label_447380;
        case 0x447384u: goto label_447384;
        case 0x447388u: goto label_447388;
        case 0x44738cu: goto label_44738c;
        case 0x447390u: goto label_447390;
        case 0x447394u: goto label_447394;
        case 0x447398u: goto label_447398;
        case 0x44739cu: goto label_44739c;
        case 0x4473a0u: goto label_4473a0;
        case 0x4473a4u: goto label_4473a4;
        case 0x4473a8u: goto label_4473a8;
        case 0x4473acu: goto label_4473ac;
        case 0x4473b0u: goto label_4473b0;
        case 0x4473b4u: goto label_4473b4;
        case 0x4473b8u: goto label_4473b8;
        case 0x4473bcu: goto label_4473bc;
        case 0x4473c0u: goto label_4473c0;
        case 0x4473c4u: goto label_4473c4;
        case 0x4473c8u: goto label_4473c8;
        default: break;
    }

    ctx->pc = 0x447358u;

label_447358:
    // 0x447358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x447358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44735c:
    // 0x44735c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44735cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_447360:
    // 0x447360: 0xc0df54c  jal         func_37D530
label_447364:
    if (ctx->pc == 0x447364u) {
        ctx->pc = 0x447368u;
        goto label_447368;
    }
    ctx->pc = 0x447360u;
    SET_GPR_U32(ctx, 31, 0x447368u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x447360u, 0x447368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447368u;
label_447368:
    // 0x447368: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x447368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44736c:
    // 0x44736c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44736cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_447370:
    // 0x447370: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x447370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_447374:
    // 0x447374: 0xa0f809  jalr        $a1
label_447378:
    if (ctx->pc == 0x447378u) {
        ctx->pc = 0x447378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447374u;
        // 0x447378: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44737Cu;
        goto label_44737c;
    }
    ctx->pc = 0x447374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44737Cu);
        ctx->pc = 0x447378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447374u;
        // 0x447378: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447374u, 0x44737Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44737Cu;
label_44737c:
    // 0x44737c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44737cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_447380:
    // 0x447380: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x447380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_447384:
    // 0x447384: 0x8ca507e8  lw          $a1, 0x7E8($a1)
    ctx->pc = 0x447384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2024)));
label_447388:
    // 0x447388: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x447388u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_44738c:
    // 0x44738c: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x44738cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_447390:
    // 0x447390: 0xc0f809  jalr        $a2
label_447394:
    if (ctx->pc == 0x447394u) {
        ctx->pc = 0x447394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447390u;
        // 0x447394: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447398u;
        goto label_447398;
    }
    ctx->pc = 0x447390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x447398u);
        ctx->pc = 0x447394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447390u;
        // 0x447394: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447390u, 0x447398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447398u;
label_447398:
    // 0x447398: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x447398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_44739c:
    // 0x44739c: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x44739cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_4473a0:
    // 0x4473a0: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x4473a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
label_4473a4:
    // 0x4473a4: 0x8d2907dc  lw          $t1, 0x7DC($t1)
    ctx->pc = 0x4473a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 2012)));
label_4473a8:
    // 0x4473a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4473a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4473ac:
    // 0x4473ac: 0x24a5e730  addiu       $a1, $a1, -0x18D0
    ctx->pc = 0x4473acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960944));
label_4473b0:
    // 0x4473b0: 0x2508e7f0  addiu       $t0, $t0, -0x1810
    ctx->pc = 0x4473b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961136));
label_4473b4:
    // 0x4473b4: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x4473b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
label_4473b8:
    // 0x4473b8: 0xc0dfd8e  jal         func_37F638
label_4473bc:
    if (ctx->pc == 0x4473BCu) {
        ctx->pc = 0x4473BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4473B8u;
        // 0x4473bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4473C0u;
        goto label_4473c0;
    }
    ctx->pc = 0x4473B8u;
    SET_GPR_U32(ctx, 31, 0x4473C0u);
    ctx->pc = 0x4473BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4473B8u;
    // 0x4473bc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x4473B8u, 0x4473C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4473C0u;
label_4473c0:
    // 0x4473c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4473c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4473c4:
    // 0x4473c4: 0x3e00008  jr          $ra
label_4473c8:
    if (ctx->pc == 0x4473C8u) {
        ctx->pc = 0x4473C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4473C4u;
        // 0x4473c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4473CCu;
        goto label_fallthrough_0x4473c4;
    }
    ctx->pc = 0x4473C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4473C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4473C4u;
        // 0x4473c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4473C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4473c4:
    ctx->pc = 0x4473CCu;
}

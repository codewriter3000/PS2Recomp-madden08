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

// Function: sub_00569418
// Address: 0x569418 - 0x569510
void sub_00569418_0x569418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00569418_0x569418");
#endif

    switch (ctx->pc) {
        case 0x569448u: goto label_569448;
        case 0x569488u: goto label_569488;
        case 0x56949cu: goto label_56949c;
        case 0x5694b0u: goto label_5694b0;
        case 0x5694c0u: goto label_5694c0;
        case 0x5694d4u: goto label_5694d4;
        case 0x5694dcu: goto label_5694dc;
        case 0x5694e4u: goto label_5694e4;
        case 0x5694ecu: goto label_5694ec;
        default: break;
    }

    ctx->pc = 0x569418u;

    // 0x569418: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x569418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x56941c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56941cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x569420: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x569420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x569424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x569424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x569428: 0x9062028c  lbu         $v0, 0x28C($v1)
    ctx->pc = 0x569428u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 652)));
    // 0x56942c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x56942Cu;
    {
        const bool branch_taken_0x56942c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56942Cu;
        // 0x569430: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56942c) {
            ctx->pc = 0x5694F8u;
            goto label_5694f8;
        }
    }
    ctx->pc = 0x569434u;
    // 0x569434: 0x90620290  lbu         $v0, 0x290($v1)
    ctx->pc = 0x569434u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 656)));
    // 0x569438: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x569438u;
    {
        const bool branch_taken_0x569438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569438u;
        // 0x56943c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569438) {
            ctx->pc = 0x5694FCu;
            goto label_5694fc;
        }
    }
    ctx->pc = 0x569440u;
    // 0x569440: 0xc16dc2a  jal         func_5B70A8
    ctx->pc = 0x569440u;
    SET_GPR_U32(ctx, 31, 0x569448u);
    ctx->pc = 0x5B70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70A8u, 0x569440u, 0x569448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569448u;
label_569448:
    // 0x569448: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x569448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56944c: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x56944cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x569450: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x569450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x569454: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x569454u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x569458: 0x50820005  beql        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x569458u;
    {
        const bool branch_taken_0x569458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x569458) {
            ctx->pc = 0x56945Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x569458u;
            // 0x56945c: 0x8ca2000c  lw          $v0, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x569470u;
            goto label_569470;
        }
    }
    ctx->pc = 0x569460u;
    // 0x569460: 0x90a20b30  lbu         $v0, 0xB30($a1)
    ctx->pc = 0x569460u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2864)));
    // 0x569464: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x569464u;
    {
        const bool branch_taken_0x569464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569464u;
        // 0x569468: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569464) {
            ctx->pc = 0x5694FCu;
            goto label_5694fc;
        }
    }
    ctx->pc = 0x56946Cu;
    // 0x56946c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x56946cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_569470:
    // 0x569470: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x569470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x569474: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x569474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x569478: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x569478u;
    {
        const bool branch_taken_0x569478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x56947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569478u;
        // 0x56947c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569478) {
            ctx->pc = 0x5694FCu;
            goto label_5694fc;
        }
    }
    ctx->pc = 0x569480u;
    // 0x569480: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x569480u;
    SET_GPR_U32(ctx, 31, 0x569488u);
    ctx->pc = 0x569484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569480u;
    // 0x569484: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x569480u, 0x569488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569488u;
label_569488:
    // 0x569488: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x569488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x56948c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x56948Cu;
    {
        const bool branch_taken_0x56948c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56948Cu;
        // 0x569490: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56948c) {
            ctx->pc = 0x5694FCu;
            goto label_5694fc;
        }
    }
    ctx->pc = 0x569494u;
    // 0x569494: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x569494u;
    SET_GPR_U32(ctx, 31, 0x56949Cu);
    ctx->pc = 0x569498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569494u;
    // 0x569498: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x569494u, 0x56949Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56949Cu;
label_56949c:
    // 0x56949c: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x56949cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5694a0: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5694A0u;
    {
        const bool branch_taken_0x5694a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5694A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5694A0u;
        // 0x5694a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5694a0) {
            ctx->pc = 0x5694FCu;
            goto label_5694fc;
        }
    }
    ctx->pc = 0x5694A8u;
    // 0x5694a8: 0xc140dd8  jal         func_503760
    ctx->pc = 0x5694A8u;
    SET_GPR_U32(ctx, 31, 0x5694B0u);
    ctx->pc = 0x503760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503760u, 0x5694A8u, 0x5694B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5694B0u;
label_5694b0:
    // 0x5694b0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5694B0u;
    {
        const bool branch_taken_0x5694b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5694B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5694B0u;
        // 0x5694b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5694b0) {
            ctx->pc = 0x5694FCu;
            goto label_5694fc;
        }
    }
    ctx->pc = 0x5694B8u;
    // 0x5694b8: 0xc15c5fc  jal         func_5717F0
    ctx->pc = 0x5694B8u;
    SET_GPR_U32(ctx, 31, 0x5694C0u);
    ctx->pc = 0x5717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5717F0u, 0x5694B8u, 0x5694C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5694C0u;
label_5694c0:
    // 0x5694c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5694c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5694c4: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5694C4u;
    {
        const bool branch_taken_0x5694c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5694C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5694C4u;
        // 0x5694c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5694c4) {
            ctx->pc = 0x5694FCu;
            goto label_5694fc;
        }
    }
    ctx->pc = 0x5694CCu;
    // 0x5694cc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5694CCu;
    SET_GPR_U32(ctx, 31, 0x5694D4u);
    ctx->pc = 0x5694D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5694CCu;
    // 0x5694d0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5694CCu, 0x5694D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5694D4u;
label_5694d4:
    // 0x5694d4: 0xc15a1ec  jal         func_5687B0
    ctx->pc = 0x5694D4u;
    SET_GPR_U32(ctx, 31, 0x5694DCu);
    ctx->pc = 0x5694D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5694D4u;
    // 0x5694d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5687B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5687B0u, 0x5694D4u, 0x5694DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5694DCu;
label_5694dc:
    // 0x5694dc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5694DCu;
    SET_GPR_U32(ctx, 31, 0x5694E4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5694DCu, 0x5694E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5694E4u;
label_5694e4:
    // 0x5694e4: 0xc15a1ec  jal         func_5687B0
    ctx->pc = 0x5694E4u;
    SET_GPR_U32(ctx, 31, 0x5694ECu);
    ctx->pc = 0x5694E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5694E4u;
    // 0x5694e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5687B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5687B0u, 0x5694E4u, 0x5694ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5694ECu;
label_5694ec:
    // 0x5694ec: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5694ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5694f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5694f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5694f4: 0xa0620290  sb          $v0, 0x290($v1)
    ctx->pc = 0x5694f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 656), (uint8_t)GPR_U32(ctx, 2));
label_5694f8:
    // 0x5694f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5694f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5694fc:
    // 0x5694fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5694fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x569500: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x569500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x569504: 0x3e00008  jr          $ra
    ctx->pc = 0x569504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x569508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569504u;
        // 0x569508: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x569504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56950Cu;
    // 0x56950c: 0x0  nop
    ctx->pc = 0x56950cu;
    // NOP
}

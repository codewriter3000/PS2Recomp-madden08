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

// Function: FUN_00513398
// Address: 0x513398 - 0x5134e8
void FUN_00513398_0x513398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00513398_0x513398");
#endif

    switch (ctx->pc) {
        case 0x5133b4u: goto label_5133b4;
        case 0x513408u: goto label_513408;
        case 0x513420u: goto label_513420;
        case 0x51349cu: goto label_51349c;
        case 0x5134b0u: goto label_5134b0;
        case 0x5134ccu: goto label_5134cc;
        default: break;
    }

    ctx->pc = 0x513398u;

    // 0x513398: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x513398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x51339c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x51339cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5133a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5133a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5133a4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5133a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5133a8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5133a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5133ac: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5133ACu;
    SET_GPR_U32(ctx, 31, 0x5133B4u);
    ctx->pc = 0x5133B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5133ACu;
    // 0x5133b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5133ACu, 0x5133B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5133B4u;
label_5133b4:
    // 0x5133b4: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x5133b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5133b8: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5133b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5133bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5133bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5133c0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5133C0u;
    {
        const bool branch_taken_0x5133c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5133C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5133C0u;
        // 0x5133c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5133c0) {
            ctx->pc = 0x513428u;
            goto label_513428;
        }
    }
    ctx->pc = 0x5133C8u;
    // 0x5133c8: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x5133c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x5133cc: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x5133ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x5133d0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x5133d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x5133d4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5133D4u;
    {
        const bool branch_taken_0x5133d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5133D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5133D4u;
        // 0x5133d8: 0xa2030215  sb          $v1, 0x215($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5133d4) {
            ctx->pc = 0x5133F0u;
            goto label_5133f0;
        }
    }
    ctx->pc = 0x5133DCu;
    // 0x5133dc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5133dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5133e0: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x5133e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5133e4: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x5133e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x5133e8: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x5133e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x5133ec: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5133ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_5133f0:
    // 0x5133f0: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x5133f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x5133f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5133f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5133f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5133F8u;
    {
        const bool branch_taken_0x5133f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5133FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5133F8u;
        // 0x5133fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5133f8) {
            ctx->pc = 0x513410u;
            goto label_513410;
        }
    }
    ctx->pc = 0x513400u;
    // 0x513400: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x513400u;
    SET_GPR_U32(ctx, 31, 0x513408u);
    ctx->pc = 0x513404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513400u;
    // 0x513404: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x513400u, 0x513408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513408u;
label_513408:
    // 0x513408: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x513408u;
    {
        const bool branch_taken_0x513408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x513408) {
            ctx->pc = 0x51340Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x513408u;
            // 0x51340c: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5134B4u;
            goto label_5134b4;
        }
    }
    ctx->pc = 0x513410u;
label_513410:
    // 0x513410: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x513410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513414: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x513414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513418: 0xc151888  jal         func_546220
    ctx->pc = 0x513418u;
    SET_GPR_U32(ctx, 31, 0x513420u);
    ctx->pc = 0x51341Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513418u;
    // 0x51341c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x513418u, 0x513420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513420u;
label_513420:
    // 0x513420: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x513420u;
    {
        const bool branch_taken_0x513420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513420u;
        // 0x513424: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513420) {
            ctx->pc = 0x5134D4u;
            goto label_5134d4;
        }
    }
    ctx->pc = 0x513428u;
label_513428:
    // 0x513428: 0x93a3005f  lbu         $v1, 0x5F($sp)
    ctx->pc = 0x513428u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x51342c: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x51342cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x513430: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x513430u;
    {
        const bool branch_taken_0x513430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513430u;
        // 0x513434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513430) {
            ctx->pc = 0x513450u;
            goto label_513450;
        }
    }
    ctx->pc = 0x513438u;
    // 0x513438: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x513438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x51343c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x51343cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513440: 0x1044000d  beq         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x513440u;
    {
        const bool branch_taken_0x513440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x513444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513440u;
        // 0x513444: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513440) {
            ctx->pc = 0x513478u;
            goto label_513478;
        }
    }
    ctx->pc = 0x513448u;
    // 0x513448: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x513448u;
    {
        const bool branch_taken_0x513448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513448u;
        // 0x51344c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513448) {
            ctx->pc = 0x513480u;
            goto label_513480;
        }
    }
    ctx->pc = 0x513450u;
label_513450:
    // 0x513450: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x513450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x513454: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x513454u;
    {
        const bool branch_taken_0x513454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x513458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513454u;
        // 0x513458: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x513454) {
            ctx->pc = 0x51346Cu;
            goto label_51346c;
        }
    }
    ctx->pc = 0x51345Cu;
    // 0x51345c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x51345cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x513460: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x513460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x513464: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x513464u;
    {
        const bool branch_taken_0x513464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x513468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513464u;
        // 0x513468: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x513464) {
            ctx->pc = 0x513480u;
            goto label_513480;
        }
    }
    ctx->pc = 0x51346Cu;
label_51346c:
    // 0x51346c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x51346Cu;
    {
        const bool branch_taken_0x51346c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51346c) {
            ctx->pc = 0x513480u;
            goto label_513480;
        }
    }
    ctx->pc = 0x513474u;
    // 0x513474: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x513474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_513478:
    // 0x513478: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x513478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51347c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x51347cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_513480:
    // 0x513480: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x513480u;
    {
        const bool branch_taken_0x513480 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x513480) {
            ctx->pc = 0x5134C4u;
            goto label_5134c4;
        }
    }
    ctx->pc = 0x513488u;
    // 0x513488: 0x92020318  lbu         $v0, 0x318($s0)
    ctx->pc = 0x513488u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x51348c: 0x1446000d  bne         $v0, $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x51348Cu;
    {
        const bool branch_taken_0x51348c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x51348c) {
            ctx->pc = 0x5134C4u;
            goto label_5134c4;
        }
    }
    ctx->pc = 0x513494u;
    // 0x513494: 0xc144a80  jal         func_512A00
    ctx->pc = 0x513494u;
    SET_GPR_U32(ctx, 31, 0x51349Cu);
    ctx->pc = 0x513498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x513494u;
    // 0x513498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512A00u, 0x513494u, 0x51349Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51349Cu;
label_51349c:
    // 0x51349c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x51349Cu;
    {
        const bool branch_taken_0x51349c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5134A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51349Cu;
        // 0x5134a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51349c) {
            ctx->pc = 0x5134C4u;
            goto label_5134c4;
        }
    }
    ctx->pc = 0x5134A4u;
    // 0x5134a4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5134a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5134a8: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x5134A8u;
    SET_GPR_U32(ctx, 31, 0x5134B0u);
    ctx->pc = 0x5134ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5134A8u;
    // 0x5134ac: 0x24060055  addiu       $a2, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x5134A8u, 0x5134B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5134B0u;
label_5134b0:
    // 0x5134b0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5134b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5134b4:
    // 0x5134b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5134b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5134b8: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x5134b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x5134bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5134BCu;
    {
        const bool branch_taken_0x5134bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5134C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5134BCu;
        // 0x5134c0: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5134bc) {
            ctx->pc = 0x5134D4u;
            goto label_5134d4;
        }
    }
    ctx->pc = 0x5134C4u;
label_5134c4:
    // 0x5134c4: 0xc151b24  jal         func_546C90
    ctx->pc = 0x5134C4u;
    SET_GPR_U32(ctx, 31, 0x5134CCu);
    ctx->pc = 0x5134C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5134C4u;
    // 0x5134c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546C90u, 0x5134C4u, 0x5134CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5134CCu;
label_5134cc:
    // 0x5134cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5134CCu;
    {
        const bool branch_taken_0x5134cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5134D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5134CCu;
        // 0x5134d0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5134cc) {
            ctx->pc = 0x5134D8u;
            goto label_5134d8;
        }
    }
    ctx->pc = 0x5134D4u;
label_5134d4:
    // 0x5134d4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5134d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5134d8:
    // 0x5134d8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5134d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5134dc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5134dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5134e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5134E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5134E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5134E0u;
        // 0x5134e4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5134E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5134E8u;
}

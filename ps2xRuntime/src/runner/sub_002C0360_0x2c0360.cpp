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

// Function: sub_002C0360
// Address: 0x2c0360 - 0x2c04d0
void sub_002C0360_0x2c0360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0360_0x2c0360");
#endif

    switch (ctx->pc) {
        case 0x2c03a8u: goto label_2c03a8;
        case 0x2c03b8u: goto label_2c03b8;
        case 0x2c03c8u: goto label_2c03c8;
        case 0x2c03e0u: goto label_2c03e0;
        case 0x2c03f4u: goto label_2c03f4;
        case 0x2c0404u: goto label_2c0404;
        case 0x2c041cu: goto label_2c041c;
        case 0x2c0454u: goto label_2c0454;
        case 0x2c0464u: goto label_2c0464;
        case 0x2c04b0u: goto label_2c04b0;
        default: break;
    }

    ctx->pc = 0x2c0360u;

    // 0x2c0360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c0360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c0364: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2c0364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2c0368: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c0368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c036c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2c036cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2c0370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c0370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c0374: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x2c0374u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2c0378: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2C0378u;
    {
        const bool branch_taken_0x2c0378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0378u;
        // 0x2c037c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0378) {
            ctx->pc = 0x2C0478u;
            goto label_2c0478;
        }
    }
    ctx->pc = 0x2C0380u;
    // 0x2c0380: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c0380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2c0384: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c0384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c0388: 0x244259b0  addiu       $v0, $v0, 0x59B0
    ctx->pc = 0x2c0388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22960));
    // 0x2c038c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c038cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c0390: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c0390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c0394: 0x800008  jr          $a0
    ctx->pc = 0x2C0394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C039Cu: goto label_2c039c;
            case 0x2C03B0u: goto label_2c03b0;
            case 0x2C03C0u: goto label_2c03c0;
            case 0x2C03D0u: goto label_2c03d0;
            case 0x2C03E8u: goto label_2c03e8;
            case 0x2C03FCu: goto label_2c03fc;
            case 0x2C040Cu: goto label_2c040c;
            case 0x2C0424u: goto label_2c0424;
            case 0x2C045Cu: goto label_2c045c;
            case 0x2C046Cu: goto label_2c046c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0394u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C039Cu;
label_2c039c:
    // 0x2c039c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c039cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c03a0: 0xc0afc0c  jal         func_2BF030
    ctx->pc = 0x2C03A0u;
    SET_GPR_U32(ctx, 31, 0x2C03A8u);
    ctx->pc = 0x2C03A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C03A0u;
    // 0x2c03a4: 0xa3820484  sb          $v0, 0x484($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 1156), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF030u, 0x2C03A0u, 0x2C03A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C03A8u;
label_2c03a8:
    // 0x2c03a8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2C03A8u;
    {
        const bool branch_taken_0x2c03a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C03A8u;
        // 0x2c03ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c03a8) {
            ctx->pc = 0x2C0484u;
            goto label_2c0484;
        }
    }
    ctx->pc = 0x2C03B0u;
label_2c03b0:
    // 0x2c03b0: 0xc0afc18  jal         func_2BF060
    ctx->pc = 0x2C03B0u;
    SET_GPR_U32(ctx, 31, 0x2C03B8u);
    ctx->pc = 0x2BF060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF060u, 0x2C03B0u, 0x2C03B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C03B8u;
label_2c03b8:
    // 0x2c03b8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2C03B8u;
    {
        const bool branch_taken_0x2c03b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C03BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C03B8u;
        // 0x2c03bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c03b8) {
            ctx->pc = 0x2C0484u;
            goto label_2c0484;
        }
    }
    ctx->pc = 0x2C03C0u;
label_2c03c0:
    // 0x2c03c0: 0xc0afc26  jal         func_2BF098
    ctx->pc = 0x2C03C0u;
    SET_GPR_U32(ctx, 31, 0x2C03C8u);
    ctx->pc = 0x2BF098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF098u, 0x2C03C0u, 0x2C03C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C03C8u;
label_2c03c8:
    // 0x2c03c8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2C03C8u;
    {
        const bool branch_taken_0x2c03c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C03CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C03C8u;
        // 0x2c03cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c03c8) {
            ctx->pc = 0x2C0480u;
            goto label_2c0480;
        }
    }
    ctx->pc = 0x2C03D0u;
label_2c03d0:
    // 0x2c03d0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2c03d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2c03d4: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x2c03d4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2c03d8: 0xc0afc2e  jal         func_2BF0B8
    ctx->pc = 0x2C03D8u;
    SET_GPR_U32(ctx, 31, 0x2C03E0u);
    ctx->pc = 0x2C03DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C03D8u;
    // 0x2c03dc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF0B8u, 0x2C03D8u, 0x2C03E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C03E0u;
label_2c03e0:
    // 0x2c03e0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2C03E0u;
    {
        const bool branch_taken_0x2c03e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C03E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C03E0u;
        // 0x2c03e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c03e0) {
            ctx->pc = 0x2C0484u;
            goto label_2c0484;
        }
    }
    ctx->pc = 0x2C03E8u;
label_2c03e8:
    // 0x2c03e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c03e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c03ec: 0xc0b0008  jal         func_2C0020
    ctx->pc = 0x2C03ECu;
    SET_GPR_U32(ctx, 31, 0x2C03F4u);
    ctx->pc = 0x2C03F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C03ECu;
    // 0x2c03f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0020u, 0x2C03ECu, 0x2C03F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C03F4u;
label_2c03f4:
    // 0x2c03f4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2C03F4u;
    {
        const bool branch_taken_0x2c03f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C03F4u;
        // 0x2c03f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c03f4) {
            ctx->pc = 0x2C0480u;
            goto label_2c0480;
        }
    }
    ctx->pc = 0x2C03FCu;
label_2c03fc:
    // 0x2c03fc: 0xc0afc40  jal         func_2BF100
    ctx->pc = 0x2C03FCu;
    SET_GPR_U32(ctx, 31, 0x2C0404u);
    ctx->pc = 0x2BF100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF100u, 0x2C03FCu, 0x2C0404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0404u;
label_2c0404:
    // 0x2c0404: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2C0404u;
    {
        const bool branch_taken_0x2c0404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0404u;
        // 0x2c0408: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0404) {
            ctx->pc = 0x2C0480u;
            goto label_2c0480;
        }
    }
    ctx->pc = 0x2C040Cu;
label_2c040c:
    // 0x2c040c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2c040cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2c0410: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x2c0410u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2c0414: 0xc0afc48  jal         func_2BF120
    ctx->pc = 0x2C0414u;
    SET_GPR_U32(ctx, 31, 0x2C041Cu);
    ctx->pc = 0x2C0418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0414u;
    // 0x2c0418: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF120u, 0x2C0414u, 0x2C041Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C041Cu;
label_2c041c:
    // 0x2c041c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2C041Cu;
    {
        const bool branch_taken_0x2c041c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C041Cu;
        // 0x2c0420: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c041c) {
            ctx->pc = 0x2C0484u;
            goto label_2c0484;
        }
    }
    ctx->pc = 0x2C0424u;
label_2c0424:
    // 0x2c0424: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x2c0424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2c0428: 0x8ca80008  lw          $t0, 0x8($a1)
    ctx->pc = 0x2c0428u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2c042c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2c042cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2c0430: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x2c0430u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2c0434: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2c0434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c0438: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2c0438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2c043c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2c043cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2c0440: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x2c0440u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2c0444: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2c0444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2c0448: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2c0448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2c044c: 0xc0afcc6  jal         func_2BF318
    ctx->pc = 0x2C044Cu;
    SET_GPR_U32(ctx, 31, 0x2C0454u);
    ctx->pc = 0x2C0450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C044Cu;
    // 0x2c0450: 0x8c680008  lw          $t0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF318u, 0x2C044Cu, 0x2C0454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0454u;
label_2c0454:
    // 0x2c0454: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2C0454u;
    {
        const bool branch_taken_0x2c0454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0454u;
        // 0x2c0458: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0454) {
            ctx->pc = 0x2C0484u;
            goto label_2c0484;
        }
    }
    ctx->pc = 0x2C045Cu;
label_2c045c:
    // 0x2c045c: 0xc0afda0  jal         func_2BF680
    ctx->pc = 0x2C045Cu;
    SET_GPR_U32(ctx, 31, 0x2C0464u);
    ctx->pc = 0x2BF680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF680u, 0x2C045Cu, 0x2C0464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0464u;
label_2c0464:
    // 0x2c0464: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C0464u;
    {
        const bool branch_taken_0x2c0464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0464u;
        // 0x2c0468: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0464) {
            ctx->pc = 0x2C0484u;
            goto label_2c0484;
        }
    }
    ctx->pc = 0x2C046Cu;
label_2c046c:
    // 0x2c046c: 0x8382048c  lb          $v0, 0x48C($gp)
    ctx->pc = 0x2c046cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1164)));
    // 0x2c0470: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C0470u;
    {
        const bool branch_taken_0x2c0470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0470u;
        // 0x2c0474: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0470) {
            ctx->pc = 0x2C0480u;
            goto label_2c0480;
        }
    }
    ctx->pc = 0x2C0478u;
label_2c0478:
    // 0x2c0478: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0478u;
    {
        const bool branch_taken_0x2c0478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0478u;
        // 0x2c047c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0478) {
            ctx->pc = 0x2C0484u;
            goto label_2c0484;
        }
    }
    ctx->pc = 0x2C0480u;
label_2c0480:
    // 0x2c0480: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c0480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c0484:
    // 0x2c0484: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c0484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c048c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C048Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C048Cu;
        // 0x2c0490: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C048Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0494u;
    // 0x2c0494: 0x0  nop
    ctx->pc = 0x2c0494u;
    // NOP
    // 0x2c0498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c0498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c049c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2c049cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c04a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c04a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c04a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c04a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c04a8: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x2C04A8u;
    SET_GPR_U32(ctx, 31, 0x2C04B0u);
    ctx->pc = 0x2C04ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C04A8u;
    // 0x2c04ac: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x2C04A8u, 0x2C04B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C04B0u;
label_2c04b0:
    // 0x2c04b0: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C04B0u;
    {
        const bool branch_taken_0x2c04b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C04B0u;
        // 0x2c04b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c04b0) {
            ctx->pc = 0x2C04BCu;
            goto label_2c04bc;
        }
    }
    ctx->pc = 0x2C04B8u;
    // 0x2c04b8: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x2c04b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
label_2c04bc:
    // 0x2c04bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c04bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c04c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c04c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c04c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C04C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C04C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C04C4u;
        // 0x2c04c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C04C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C04CCu;
    // 0x2c04cc: 0x0  nop
    ctx->pc = 0x2c04ccu;
    // NOP
}

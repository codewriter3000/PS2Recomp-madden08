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

// Function: sub_002C0228
// Address: 0x2c0228 - 0x2c0360
void sub_002C0228_0x2c0228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0228_0x2c0228");
#endif

    switch (ctx->pc) {
        case 0x2c0270u: goto label_2c0270;
        case 0x2c0280u: goto label_2c0280;
        case 0x2c0290u: goto label_2c0290;
        case 0x2c02a8u: goto label_2c02a8;
        case 0x2c02bcu: goto label_2c02bc;
        case 0x2c02ccu: goto label_2c02cc;
        case 0x2c02e4u: goto label_2c02e4;
        case 0x2c031cu: goto label_2c031c;
        case 0x2c032cu: goto label_2c032c;
        default: break;
    }

    ctx->pc = 0x2c0228u;

    // 0x2c0228: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c0228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c022c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2c022cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2c0230: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c0230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c0234: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2c0234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2c0238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c0238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c023c: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x2c023cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2c0240: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2C0240u;
    {
        const bool branch_taken_0x2c0240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0240u;
        // 0x2c0244: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0240) {
            ctx->pc = 0x2C0340u;
            goto label_2c0340;
        }
    }
    ctx->pc = 0x2C0248u;
    // 0x2c0248: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c0248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2c024c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2c024cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2c0250: 0x24425980  addiu       $v0, $v0, 0x5980
    ctx->pc = 0x2c0250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22912));
    // 0x2c0254: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c0254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c0258: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c0258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c025c: 0x800008  jr          $a0
    ctx->pc = 0x2C025Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C0264u: goto label_2c0264;
            case 0x2C0278u: goto label_2c0278;
            case 0x2C0288u: goto label_2c0288;
            case 0x2C0298u: goto label_2c0298;
            case 0x2C02B0u: goto label_2c02b0;
            case 0x2C02C4u: goto label_2c02c4;
            case 0x2C02D4u: goto label_2c02d4;
            case 0x2C02ECu: goto label_2c02ec;
            case 0x2C0324u: goto label_2c0324;
            case 0x2C0334u: goto label_2c0334;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C025Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C0264u;
label_2c0264:
    // 0x2c0264: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c0264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0268: 0xc0afc0c  jal         func_2BF030
    ctx->pc = 0x2C0268u;
    SET_GPR_U32(ctx, 31, 0x2C0270u);
    ctx->pc = 0x2C026Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0268u;
    // 0x2c026c: 0xa3820484  sb          $v0, 0x484($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 1156), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF030u, 0x2C0268u, 0x2C0270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0270u;
label_2c0270:
    // 0x2c0270: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2C0270u;
    {
        const bool branch_taken_0x2c0270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0270u;
        // 0x2c0274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0270) {
            ctx->pc = 0x2C034Cu;
            goto label_2c034c;
        }
    }
    ctx->pc = 0x2C0278u;
label_2c0278:
    // 0x2c0278: 0xc0afc18  jal         func_2BF060
    ctx->pc = 0x2C0278u;
    SET_GPR_U32(ctx, 31, 0x2C0280u);
    ctx->pc = 0x2BF060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF060u, 0x2C0278u, 0x2C0280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0280u;
label_2c0280:
    // 0x2c0280: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2C0280u;
    {
        const bool branch_taken_0x2c0280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0280u;
        // 0x2c0284: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0280) {
            ctx->pc = 0x2C034Cu;
            goto label_2c034c;
        }
    }
    ctx->pc = 0x2C0288u;
label_2c0288:
    // 0x2c0288: 0xc0afc26  jal         func_2BF098
    ctx->pc = 0x2C0288u;
    SET_GPR_U32(ctx, 31, 0x2C0290u);
    ctx->pc = 0x2BF098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF098u, 0x2C0288u, 0x2C0290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0290u;
label_2c0290:
    // 0x2c0290: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2C0290u;
    {
        const bool branch_taken_0x2c0290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0290u;
        // 0x2c0294: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0290) {
            ctx->pc = 0x2C0348u;
            goto label_2c0348;
        }
    }
    ctx->pc = 0x2C0298u;
label_2c0298:
    // 0x2c0298: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2c0298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2c029c: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x2c029cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2c02a0: 0xc0afc2e  jal         func_2BF0B8
    ctx->pc = 0x2C02A0u;
    SET_GPR_U32(ctx, 31, 0x2C02A8u);
    ctx->pc = 0x2C02A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C02A0u;
    // 0x2c02a4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF0B8u, 0x2C02A0u, 0x2C02A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C02A8u;
label_2c02a8:
    // 0x2c02a8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2C02A8u;
    {
        const bool branch_taken_0x2c02a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C02ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C02A8u;
        // 0x2c02ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c02a8) {
            ctx->pc = 0x2C034Cu;
            goto label_2c034c;
        }
    }
    ctx->pc = 0x2C02B0u;
label_2c02b0:
    // 0x2c02b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c02b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c02b4: 0xc0b0008  jal         func_2C0020
    ctx->pc = 0x2C02B4u;
    SET_GPR_U32(ctx, 31, 0x2C02BCu);
    ctx->pc = 0x2C02B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C02B4u;
    // 0x2c02b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0020u, 0x2C02B4u, 0x2C02BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C02BCu;
label_2c02bc:
    // 0x2c02bc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2C02BCu;
    {
        const bool branch_taken_0x2c02bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C02C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C02BCu;
        // 0x2c02c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c02bc) {
            ctx->pc = 0x2C0348u;
            goto label_2c0348;
        }
    }
    ctx->pc = 0x2C02C4u;
label_2c02c4:
    // 0x2c02c4: 0xc0afc40  jal         func_2BF100
    ctx->pc = 0x2C02C4u;
    SET_GPR_U32(ctx, 31, 0x2C02CCu);
    ctx->pc = 0x2BF100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF100u, 0x2C02C4u, 0x2C02CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C02CCu;
label_2c02cc:
    // 0x2c02cc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2C02CCu;
    {
        const bool branch_taken_0x2c02cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C02D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C02CCu;
        // 0x2c02d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c02cc) {
            ctx->pc = 0x2C0348u;
            goto label_2c0348;
        }
    }
    ctx->pc = 0x2C02D4u;
label_2c02d4:
    // 0x2c02d4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2c02d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2c02d8: 0x80a40000  lb          $a0, 0x0($a1)
    ctx->pc = 0x2c02d8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2c02dc: 0xc0afc48  jal         func_2BF120
    ctx->pc = 0x2C02DCu;
    SET_GPR_U32(ctx, 31, 0x2C02E4u);
    ctx->pc = 0x2C02E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C02DCu;
    // 0x2c02e0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF120u, 0x2C02DCu, 0x2C02E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C02E4u;
label_2c02e4:
    // 0x2c02e4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2C02E4u;
    {
        const bool branch_taken_0x2c02e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C02E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C02E4u;
        // 0x2c02e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c02e4) {
            ctx->pc = 0x2C034Cu;
            goto label_2c034c;
        }
    }
    ctx->pc = 0x2C02ECu;
label_2c02ec:
    // 0x2c02ec: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x2c02ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2c02f0: 0x8ca80008  lw          $t0, 0x8($a1)
    ctx->pc = 0x2c02f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2c02f4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2c02f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2c02f8: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x2c02f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2c02fc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2c02fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c0300: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2c0300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2c0304: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2c0304u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2c0308: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x2c0308u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2c030c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2c030cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2c0310: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2c0310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2c0314: 0xc0afcc6  jal         func_2BF318
    ctx->pc = 0x2C0314u;
    SET_GPR_U32(ctx, 31, 0x2C031Cu);
    ctx->pc = 0x2C0318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0314u;
    // 0x2c0318: 0x8c680008  lw          $t0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BF318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF318u, 0x2C0314u, 0x2C031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C031Cu;
label_2c031c:
    // 0x2c031c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2C031Cu;
    {
        const bool branch_taken_0x2c031c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C031Cu;
        // 0x2c0320: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c031c) {
            ctx->pc = 0x2C034Cu;
            goto label_2c034c;
        }
    }
    ctx->pc = 0x2C0324u;
label_2c0324:
    // 0x2c0324: 0xc0afda0  jal         func_2BF680
    ctx->pc = 0x2C0324u;
    SET_GPR_U32(ctx, 31, 0x2C032Cu);
    ctx->pc = 0x2BF680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BF680u, 0x2C0324u, 0x2C032Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C032Cu;
label_2c032c:
    // 0x2c032c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C032Cu;
    {
        const bool branch_taken_0x2c032c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C032Cu;
        // 0x2c0330: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c032c) {
            ctx->pc = 0x2C034Cu;
            goto label_2c034c;
        }
    }
    ctx->pc = 0x2C0334u;
label_2c0334:
    // 0x2c0334: 0x8382048c  lb          $v0, 0x48C($gp)
    ctx->pc = 0x2c0334u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1164)));
    // 0x2c0338: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C0338u;
    {
        const bool branch_taken_0x2c0338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0338u;
        // 0x2c033c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0338) {
            ctx->pc = 0x2C0348u;
            goto label_2c0348;
        }
    }
    ctx->pc = 0x2C0340u;
label_2c0340:
    // 0x2c0340: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0340u;
    {
        const bool branch_taken_0x2c0340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0340u;
        // 0x2c0344: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0340) {
            ctx->pc = 0x2C034Cu;
            goto label_2c034c;
        }
    }
    ctx->pc = 0x2C0348u;
label_2c0348:
    // 0x2c0348: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c0348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c034c:
    // 0x2c034c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c034cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c0350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0354: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0354u;
        // 0x2c0358: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C035Cu;
    // 0x2c035c: 0x0  nop
    ctx->pc = 0x2c035cu;
    // NOP
}

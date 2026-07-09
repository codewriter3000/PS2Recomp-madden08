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

// Function: FUN_00263220
// Address: 0x263220 - 0x263390
void FUN_00263220_0x263220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00263220_0x263220");
#endif

    switch (ctx->pc) {
        case 0x26326cu: goto label_26326c;
        case 0x26327cu: goto label_26327c;
        case 0x263298u: goto label_263298;
        case 0x2632b4u: goto label_2632b4;
        case 0x2632d8u: goto label_2632d8;
        case 0x2632e8u: goto label_2632e8;
        case 0x2632f8u: goto label_2632f8;
        case 0x263310u: goto label_263310;
        case 0x263328u: goto label_263328;
        case 0x26333cu: goto label_26333c;
        case 0x26334cu: goto label_26334c;
        case 0x26335cu: goto label_26335c;
        case 0x26336cu: goto label_26336c;
        default: break;
    }

    ctx->pc = 0x263220u;

    // 0x263220: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x263220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x263224: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x263224u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x263228: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x263228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x26322c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26322cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x263230: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x263230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x263234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x263238: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x263238u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26323c: 0x2c83000f  sltiu       $v1, $a0, 0xF
    ctx->pc = 0x26323cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x263240: 0x1060004c  beqz        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x263240u;
    {
        const bool branch_taken_0x263240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x263244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263240u;
        // 0x263244: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263240) {
            ctx->pc = 0x263374u;
            goto label_263374;
        }
    }
    ctx->pc = 0x263248u;
    // 0x263248: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x263248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26324c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x26324cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x263250: 0x24429220  addiu       $v0, $v0, -0x6DE0
    ctx->pc = 0x263250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939168));
    // 0x263254: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x263254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x263258: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x263258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26325c: 0x800008  jr          $a0
    ctx->pc = 0x26325Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x263264u: goto label_263264;
            case 0x263274u: goto label_263274;
            case 0x263284u: goto label_263284;
            case 0x2632A0u: goto label_2632a0;
            case 0x2632BCu: goto label_2632bc;
            case 0x2632E0u: goto label_2632e0;
            case 0x2632F0u: goto label_2632f0;
            case 0x263300u: goto label_263300;
            case 0x263318u: goto label_263318;
            case 0x263330u: goto label_263330;
            case 0x263344u: goto label_263344;
            case 0x263354u: goto label_263354;
            case 0x263364u: goto label_263364;
            case 0x263374u: goto label_263374;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26325Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x263264u;
label_263264:
    // 0x263264: 0xc098be4  jal         func_262F90
    ctx->pc = 0x263264u;
    SET_GPR_U32(ctx, 31, 0x26326Cu);
    ctx->pc = 0x262F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262F90u, 0x263264u, 0x26326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26326Cu;
label_26326c:
    // 0x26326c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x26326Cu;
    {
        const bool branch_taken_0x26326c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26326Cu;
        // 0x263270: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26326c) {
            ctx->pc = 0x263380u;
            goto label_263380;
        }
    }
    ctx->pc = 0x263274u;
label_263274:
    // 0x263274: 0xc098bc2  jal         func_262F08
    ctx->pc = 0x263274u;
    SET_GPR_U32(ctx, 31, 0x26327Cu);
    ctx->pc = 0x262F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262F08u, 0x263274u, 0x26327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26327Cu;
label_26327c:
    // 0x26327c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x26327Cu;
    {
        const bool branch_taken_0x26327c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26327Cu;
        // 0x263280: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26327c) {
            ctx->pc = 0x263380u;
            goto label_263380;
        }
    }
    ctx->pc = 0x263284u;
label_263284:
    // 0x263284: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x263284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x263288: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x263288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26328c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x26328cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x263290: 0xc098b12  jal         func_262C48
    ctx->pc = 0x263290u;
    SET_GPR_U32(ctx, 31, 0x263298u);
    ctx->pc = 0x263294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263290u;
    // 0x263294: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262C48u, 0x263290u, 0x263298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263298u;
label_263298:
    // 0x263298: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x263298u;
    {
        const bool branch_taken_0x263298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263298u;
        // 0x26329c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263298) {
            ctx->pc = 0x263380u;
            goto label_263380;
        }
    }
    ctx->pc = 0x2632A0u;
label_2632a0:
    // 0x2632a0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x2632a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2632a4: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2632a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2632a8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2632a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2632ac: 0xc098b7a  jal         func_262DE8
    ctx->pc = 0x2632ACu;
    SET_GPR_U32(ctx, 31, 0x2632B4u);
    ctx->pc = 0x2632B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2632ACu;
    // 0x2632b0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262DE8u, 0x2632ACu, 0x2632B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2632B4u;
label_2632b4:
    // 0x2632b4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2632B4u;
    {
        const bool branch_taken_0x2632b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2632B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2632B4u;
        // 0x2632b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2632b4) {
            ctx->pc = 0x263380u;
            goto label_263380;
        }
    }
    ctx->pc = 0x2632BCu;
label_2632bc:
    // 0x2632bc: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x2632bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2632c0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2632c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2632c4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2632c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2632c8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2632c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2632cc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2632ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2632d0: 0xc098c4a  jal         func_263128
    ctx->pc = 0x2632D0u;
    SET_GPR_U32(ctx, 31, 0x2632D8u);
    ctx->pc = 0x2632D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2632D0u;
    // 0x2632d4: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263128u, 0x2632D0u, 0x2632D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2632D8u;
label_2632d8:
    // 0x2632d8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2632D8u;
    {
        const bool branch_taken_0x2632d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2632DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2632D8u;
        // 0x2632dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2632d8) {
            ctx->pc = 0x263380u;
            goto label_263380;
        }
    }
    ctx->pc = 0x2632E0u;
label_2632e0:
    // 0x2632e0: 0xc098ba6  jal         func_262E98
    ctx->pc = 0x2632E0u;
    SET_GPR_U32(ctx, 31, 0x2632E8u);
    ctx->pc = 0x2632E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2632E0u;
    // 0x2632e4: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E98u, 0x2632E0u, 0x2632E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2632E8u;
label_2632e8:
    // 0x2632e8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2632E8u;
    {
        const bool branch_taken_0x2632e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2632ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2632E8u;
        // 0x2632ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2632e8) {
            ctx->pc = 0x26337Cu;
            goto label_26337c;
        }
    }
    ctx->pc = 0x2632F0u;
label_2632f0:
    // 0x2632f0: 0xc098bac  jal         func_262EB0
    ctx->pc = 0x2632F0u;
    SET_GPR_U32(ctx, 31, 0x2632F8u);
    ctx->pc = 0x262EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262EB0u, 0x2632F0u, 0x2632F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2632F8u;
label_2632f8:
    // 0x2632f8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2632F8u;
    {
        const bool branch_taken_0x2632f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2632FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2632F8u;
        // 0x2632fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2632f8) {
            ctx->pc = 0x26337Cu;
            goto label_26337c;
        }
    }
    ctx->pc = 0x263300u;
label_263300:
    // 0x263300: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x263300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x263304: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x263304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x263308: 0xc098b98  jal         func_262E60
    ctx->pc = 0x263308u;
    SET_GPR_U32(ctx, 31, 0x263310u);
    ctx->pc = 0x26330Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263308u;
    // 0x26330c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E60u, 0x263308u, 0x263310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263310u;
label_263310:
    // 0x263310: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x263310u;
    {
        const bool branch_taken_0x263310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263310u;
        // 0x263314: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263310) {
            ctx->pc = 0x263380u;
            goto label_263380;
        }
    }
    ctx->pc = 0x263318u;
label_263318:
    // 0x263318: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x263318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x26331c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x26331cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x263320: 0xc098ad8  jal         func_262B60
    ctx->pc = 0x263320u;
    SET_GPR_U32(ctx, 31, 0x263328u);
    ctx->pc = 0x263324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263320u;
    // 0x263324: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262B60u, 0x263320u, 0x263328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263328u;
label_263328:
    // 0x263328: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x263328u;
    {
        const bool branch_taken_0x263328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263328u;
        // 0x26332c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263328) {
            ctx->pc = 0x263380u;
            goto label_263380;
        }
    }
    ctx->pc = 0x263330u;
label_263330:
    // 0x263330: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x263330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x263334: 0xc098c3a  jal         func_2630E8
    ctx->pc = 0x263334u;
    SET_GPR_U32(ctx, 31, 0x26333Cu);
    ctx->pc = 0x263338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263334u;
    // 0x263338: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2630E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630E8u, 0x263334u, 0x26333Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26333Cu;
label_26333c:
    // 0x26333c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x26333Cu;
    {
        const bool branch_taken_0x26333c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26333Cu;
        // 0x263340: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26333c) {
            ctx->pc = 0x263380u;
            goto label_263380;
        }
    }
    ctx->pc = 0x263344u;
label_263344:
    // 0x263344: 0xc098c32  jal         func_2630C8
    ctx->pc = 0x263344u;
    SET_GPR_U32(ctx, 31, 0x26334Cu);
    ctx->pc = 0x2630C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2630C8u, 0x263344u, 0x26334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26334Cu;
label_26334c:
    // 0x26334c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x26334Cu;
    {
        const bool branch_taken_0x26334c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26334Cu;
        // 0x263350: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26334c) {
            ctx->pc = 0x26337Cu;
            goto label_26337c;
        }
    }
    ctx->pc = 0x263354u;
label_263354:
    // 0x263354: 0xc098c54  jal         func_263150
    ctx->pc = 0x263354u;
    SET_GPR_U32(ctx, 31, 0x26335Cu);
    ctx->pc = 0x263358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263354u;
    // 0x263358: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263150u, 0x263354u, 0x26335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26335Cu;
label_26335c:
    // 0x26335c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26335Cu;
    {
        const bool branch_taken_0x26335c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26335Cu;
        // 0x263360: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26335c) {
            ctx->pc = 0x263380u;
            goto label_263380;
        }
    }
    ctx->pc = 0x263364u;
label_263364:
    // 0x263364: 0xc098c5e  jal         func_263178
    ctx->pc = 0x263364u;
    SET_GPR_U32(ctx, 31, 0x26336Cu);
    ctx->pc = 0x263178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263178u, 0x263364u, 0x26336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26336Cu;
label_26336c:
    // 0x26336c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26336Cu;
    {
        const bool branch_taken_0x26336c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26336Cu;
        // 0x263370: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26336c) {
            ctx->pc = 0x26337Cu;
            goto label_26337c;
        }
    }
    ctx->pc = 0x263374u;
label_263374:
    // 0x263374: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x263374u;
    {
        const bool branch_taken_0x263374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263374u;
        // 0x263378: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263374) {
            ctx->pc = 0x263380u;
            goto label_263380;
        }
    }
    ctx->pc = 0x26337Cu;
label_26337c:
    // 0x26337c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26337cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_263380:
    // 0x263380: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x263380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263388: 0x3e00008  jr          $ra
    ctx->pc = 0x263388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263388u;
        // 0x26338c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263390u;
}

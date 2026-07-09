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

// Function: sub_0025C250
// Address: 0x25c250 - 0x25c390
void sub_0025C250_0x25c250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C250_0x25c250");
#endif

    switch (ctx->pc) {
        case 0x25c29cu: goto label_25c29c;
        case 0x25c2acu: goto label_25c2ac;
        case 0x25c2c8u: goto label_25c2c8;
        case 0x25c2d8u: goto label_25c2d8;
        case 0x25c2e8u: goto label_25c2e8;
        case 0x25c314u: goto label_25c314;
        case 0x25c328u: goto label_25c328;
        case 0x25c338u: goto label_25c338;
        case 0x25c348u: goto label_25c348;
        case 0x25c358u: goto label_25c358;
        case 0x25c368u: goto label_25c368;
        default: break;
    }

    ctx->pc = 0x25c250u;

    // 0x25c250: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x25c250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25c254: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25c254u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25c258: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25c258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25c25c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25c25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25c260: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25c260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25c264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25c268: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x25c268u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c26c: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x25c26cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x25c270: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x25C270u;
    {
        const bool branch_taken_0x25c270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C270u;
        // 0x25c274: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c270) {
            ctx->pc = 0x25C370u;
            goto label_25c370;
        }
    }
    ctx->pc = 0x25C278u;
    // 0x25c278: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25c278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25c27c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25c27cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25c280: 0x244264c0  addiu       $v0, $v0, 0x64C0
    ctx->pc = 0x25c280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25792));
    // 0x25c284: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25c284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25c288: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25c288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25c28c: 0x800008  jr          $a0
    ctx->pc = 0x25C28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25C294u: goto label_25c294;
            case 0x25C2A4u: goto label_25c2a4;
            case 0x25C2B4u: goto label_25c2b4;
            case 0x25C2D0u: goto label_25c2d0;
            case 0x25C2E0u: goto label_25c2e0;
            case 0x25C2F0u: goto label_25c2f0;
            case 0x25C31Cu: goto label_25c31c;
            case 0x25C330u: goto label_25c330;
            case 0x25C340u: goto label_25c340;
            case 0x25C350u: goto label_25c350;
            case 0x25C360u: goto label_25c360;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C28Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25C294u;
label_25c294:
    // 0x25c294: 0xc096f0c  jal         func_25BC30
    ctx->pc = 0x25C294u;
    SET_GPR_U32(ctx, 31, 0x25C29Cu);
    ctx->pc = 0x25BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BC30u, 0x25C294u, 0x25C29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C29Cu;
label_25c29c:
    // 0x25c29c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x25C29Cu;
    {
        const bool branch_taken_0x25c29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C29Cu;
        // 0x25c2a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c29c) {
            ctx->pc = 0x25C37Cu;
            goto label_25c37c;
        }
    }
    ctx->pc = 0x25C2A4u;
label_25c2a4:
    // 0x25c2a4: 0xc096f18  jal         func_25BC60
    ctx->pc = 0x25C2A4u;
    SET_GPR_U32(ctx, 31, 0x25C2ACu);
    ctx->pc = 0x25BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BC60u, 0x25C2A4u, 0x25C2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C2ACu;
label_25c2ac:
    // 0x25c2ac: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x25C2ACu;
    {
        const bool branch_taken_0x25c2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C2ACu;
        // 0x25c2b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c2ac) {
            ctx->pc = 0x25C37Cu;
            goto label_25c37c;
        }
    }
    ctx->pc = 0x25C2B4u;
label_25c2b4:
    // 0x25c2b4: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x25c2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25c2b8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x25c2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25c2bc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25c2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25c2c0: 0xc096f2c  jal         func_25BCB0
    ctx->pc = 0x25C2C0u;
    SET_GPR_U32(ctx, 31, 0x25C2C8u);
    ctx->pc = 0x25C2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C2C0u;
    // 0x25c2c4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BCB0u, 0x25C2C0u, 0x25C2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C2C8u;
label_25c2c8:
    // 0x25c2c8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x25C2C8u;
    {
        const bool branch_taken_0x25c2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C2C8u;
        // 0x25c2cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c2c8) {
            ctx->pc = 0x25C37Cu;
            goto label_25c37c;
        }
    }
    ctx->pc = 0x25C2D0u;
label_25c2d0:
    // 0x25c2d0: 0xc096f40  jal         func_25BD00
    ctx->pc = 0x25C2D0u;
    SET_GPR_U32(ctx, 31, 0x25C2D8u);
    ctx->pc = 0x25BD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BD00u, 0x25C2D0u, 0x25C2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C2D8u;
label_25c2d8:
    // 0x25c2d8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x25C2D8u;
    {
        const bool branch_taken_0x25c2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C2D8u;
        // 0x25c2dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c2d8) {
            ctx->pc = 0x25C378u;
            goto label_25c378;
        }
    }
    ctx->pc = 0x25C2E0u;
label_25c2e0:
    // 0x25c2e0: 0xc096f42  jal         func_25BD08
    ctx->pc = 0x25C2E0u;
    SET_GPR_U32(ctx, 31, 0x25C2E8u);
    ctx->pc = 0x25BD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BD08u, 0x25C2E0u, 0x25C2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C2E8u;
label_25c2e8:
    // 0x25c2e8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x25C2E8u;
    {
        const bool branch_taken_0x25c2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C2E8u;
        // 0x25c2ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c2e8) {
            ctx->pc = 0x25C378u;
            goto label_25c378;
        }
    }
    ctx->pc = 0x25C2F0u;
label_25c2f0:
    // 0x25c2f0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x25c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25c2f4: 0x8d090010  lw          $t1, 0x10($t0)
    ctx->pc = 0x25c2f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x25c2f8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25c2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25c2fc: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25c2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25c300: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x25c300u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x25c304: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x25c304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x25c308: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x25c308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25c30c: 0xc096f7e  jal         func_25BDF8
    ctx->pc = 0x25C30Cu;
    SET_GPR_U32(ctx, 31, 0x25C314u);
    ctx->pc = 0x25C310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C30Cu;
    // 0x25c310: 0x8d08000c  lw          $t0, 0xC($t0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BDF8u, 0x25C30Cu, 0x25C314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C314u;
label_25c314:
    // 0x25c314: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x25C314u;
    {
        const bool branch_taken_0x25c314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C314u;
        // 0x25c318: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c314) {
            ctx->pc = 0x25C37Cu;
            goto label_25c37c;
        }
    }
    ctx->pc = 0x25C31Cu;
label_25c31c:
    // 0x25c31c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x25c31cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25c320: 0xc096fa4  jal         func_25BE90
    ctx->pc = 0x25C320u;
    SET_GPR_U32(ctx, 31, 0x25C328u);
    ctx->pc = 0x25C324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C320u;
    // 0x25c324: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BE90u, 0x25C320u, 0x25C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C328u;
label_25c328:
    // 0x25c328: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x25C328u;
    {
        const bool branch_taken_0x25c328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C328u;
        // 0x25c32c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c328) {
            ctx->pc = 0x25C37Cu;
            goto label_25c37c;
        }
    }
    ctx->pc = 0x25C330u;
label_25c330:
    // 0x25c330: 0xc096ff4  jal         func_25BFD0
    ctx->pc = 0x25C330u;
    SET_GPR_U32(ctx, 31, 0x25C338u);
    ctx->pc = 0x25C334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C330u;
    // 0x25c334: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BFD0u, 0x25C330u, 0x25C338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C338u;
label_25c338:
    // 0x25c338: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x25C338u;
    {
        const bool branch_taken_0x25c338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C338u;
        // 0x25c33c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c338) {
            ctx->pc = 0x25C378u;
            goto label_25c378;
        }
    }
    ctx->pc = 0x25C340u;
label_25c340:
    // 0x25c340: 0xc097006  jal         func_25C018
    ctx->pc = 0x25C340u;
    SET_GPR_U32(ctx, 31, 0x25C348u);
    ctx->pc = 0x25C018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C018u, 0x25C340u, 0x25C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C348u;
label_25c348:
    // 0x25c348: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x25C348u;
    {
        const bool branch_taken_0x25c348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C348u;
        // 0x25c34c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c348) {
            ctx->pc = 0x25C378u;
            goto label_25c378;
        }
    }
    ctx->pc = 0x25C350u;
label_25c350:
    // 0x25c350: 0xc097008  jal         func_25C020
    ctx->pc = 0x25C350u;
    SET_GPR_U32(ctx, 31, 0x25C358u);
    ctx->pc = 0x25C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C350u;
    // 0x25c354: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C020u, 0x25C350u, 0x25C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C358u;
label_25c358:
    // 0x25c358: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25C358u;
    {
        const bool branch_taken_0x25c358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C358u;
        // 0x25c35c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c358) {
            ctx->pc = 0x25C378u;
            goto label_25c378;
        }
    }
    ctx->pc = 0x25C360u;
label_25c360:
    // 0x25c360: 0xc09702a  jal         func_25C0A8
    ctx->pc = 0x25C360u;
    SET_GPR_U32(ctx, 31, 0x25C368u);
    ctx->pc = 0x25C0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C0A8u, 0x25C360u, 0x25C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C368u;
label_25c368:
    // 0x25c368: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25C368u;
    {
        const bool branch_taken_0x25c368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C368u;
        // 0x25c36c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c368) {
            ctx->pc = 0x25C37Cu;
            goto label_25c37c;
        }
    }
    ctx->pc = 0x25C370u;
label_25c370:
    // 0x25c370: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25C370u;
    {
        const bool branch_taken_0x25c370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C370u;
        // 0x25c374: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c370) {
            ctx->pc = 0x25C37Cu;
            goto label_25c37c;
        }
    }
    ctx->pc = 0x25C378u;
label_25c378:
    // 0x25c378: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25c378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25c37c:
    // 0x25c37c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25c37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c384: 0x3e00008  jr          $ra
    ctx->pc = 0x25C384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C384u;
        // 0x25c388: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C38Cu;
    // 0x25c38c: 0x0  nop
    ctx->pc = 0x25c38cu;
    // NOP
}

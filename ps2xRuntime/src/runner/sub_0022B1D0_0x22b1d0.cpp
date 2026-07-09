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

// Function: sub_0022B1D0
// Address: 0x22b1d0 - 0x22b3f8
void sub_0022B1D0_0x22b1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022B1D0_0x22b1d0");
#endif

    switch (ctx->pc) {
        case 0x22b220u: goto label_22b220;
        case 0x22b230u: goto label_22b230;
        case 0x22b244u: goto label_22b244;
        case 0x22b258u: goto label_22b258;
        case 0x22b268u: goto label_22b268;
        case 0x22b280u: goto label_22b280;
        case 0x22b290u: goto label_22b290;
        case 0x22b2a8u: goto label_22b2a8;
        case 0x22b2b8u: goto label_22b2b8;
        case 0x22b2ccu: goto label_22b2cc;
        case 0x22b2dcu: goto label_22b2dc;
        case 0x22b2f0u: goto label_22b2f0;
        case 0x22b304u: goto label_22b304;
        case 0x22b31cu: goto label_22b31c;
        case 0x22b32cu: goto label_22b32c;
        case 0x22b33cu: goto label_22b33c;
        case 0x22b360u: goto label_22b360;
        case 0x22b370u: goto label_22b370;
        case 0x22b380u: goto label_22b380;
        case 0x22b390u: goto label_22b390;
        case 0x22b3ccu: goto label_22b3cc;
        default: break;
    }

    ctx->pc = 0x22b1d0u;

    // 0x22b1d0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x22b1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x22b1d4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22b1d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22b1d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22b1d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22b1dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22b1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22b1e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22b1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22b1e4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x22b1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22b1e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22b1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22b1ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x22b1ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b1f0: 0x2c830024  sltiu       $v1, $a0, 0x24
    ctx->pc = 0x22b1f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)36) ? 1 : 0);
    // 0x22b1f4: 0x10600077  beqz        $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x22B1F4u;
    {
        const bool branch_taken_0x22b1f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B1F4u;
        // 0x22b1f8: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b1f4) {
            ctx->pc = 0x22B3D4u;
            goto label_22b3d4;
        }
    }
    ctx->pc = 0x22B1FCu;
    // 0x22b1fc: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22b1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22b200: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22b200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22b204: 0x24426a20  addiu       $v0, $v0, 0x6A20
    ctx->pc = 0x22b204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27168));
    // 0x22b208: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22b208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22b20c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22b20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22b210: 0x800008  jr          $a0
    ctx->pc = 0x22B210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22B218u: goto label_22b218;
            case 0x22B228u: goto label_22b228;
            case 0x22B238u: goto label_22b238;
            case 0x22B24Cu: goto label_22b24c;
            case 0x22B260u: goto label_22b260;
            case 0x22B270u: goto label_22b270;
            case 0x22B278u: goto label_22b278;
            case 0x22B298u: goto label_22b298;
            case 0x22B2B0u: goto label_22b2b0;
            case 0x22B2C0u: goto label_22b2c0;
            case 0x22B2D4u: goto label_22b2d4;
            case 0x22B2E4u: goto label_22b2e4;
            case 0x22B2F8u: goto label_22b2f8;
            case 0x22B30Cu: goto label_22b30c;
            case 0x22B324u: goto label_22b324;
            case 0x22B334u: goto label_22b334;
            case 0x22B344u: goto label_22b344;
            case 0x22B350u: goto label_22b350;
            case 0x22B368u: goto label_22b368;
            case 0x22B378u: goto label_22b378;
            case 0x22B388u: goto label_22b388;
            case 0x22B398u: goto label_22b398;
            case 0x22B3D4u: goto label_22b3d4;
            case 0x22B3DCu: goto label_22b3dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B210u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22B218u;
label_22b218:
    // 0x22b218: 0xc08a96a  jal         func_22A5A8
    ctx->pc = 0x22B218u;
    SET_GPR_U32(ctx, 31, 0x22B220u);
    ctx->pc = 0x22A5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A5A8u, 0x22B218u, 0x22B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B220u;
label_22b220:
    // 0x22b220: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x22B220u;
    {
        const bool branch_taken_0x22b220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B220u;
        // 0x22b224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b220) {
            ctx->pc = 0x22B3E0u;
            goto label_22b3e0;
        }
    }
    ctx->pc = 0x22B228u;
label_22b228:
    // 0x22b228: 0xc08a97c  jal         func_22A5F0
    ctx->pc = 0x22B228u;
    SET_GPR_U32(ctx, 31, 0x22B230u);
    ctx->pc = 0x22A5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A5F0u, 0x22B228u, 0x22B230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B230u;
label_22b230:
    // 0x22b230: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x22B230u;
    {
        const bool branch_taken_0x22b230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B230u;
        // 0x22b234: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b230) {
            ctx->pc = 0x22B3E0u;
            goto label_22b3e0;
        }
    }
    ctx->pc = 0x22B238u;
label_22b238:
    // 0x22b238: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x22b238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22b23c: 0xc08a9da  jal         func_22A768
    ctx->pc = 0x22B23Cu;
    SET_GPR_U32(ctx, 31, 0x22B244u);
    ctx->pc = 0x22B240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B23Cu;
    // 0x22b240: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A768u, 0x22B23Cu, 0x22B244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B244u;
label_22b244:
    // 0x22b244: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x22B244u;
    {
        const bool branch_taken_0x22b244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B244u;
        // 0x22b248: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b244) {
            ctx->pc = 0x22B3DCu;
            goto label_22b3dc;
        }
    }
    ctx->pc = 0x22B24Cu;
label_22b24c:
    // 0x22b24c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x22b24cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22b250: 0xc08aa0c  jal         func_22A830
    ctx->pc = 0x22B250u;
    SET_GPR_U32(ctx, 31, 0x22B258u);
    ctx->pc = 0x22B254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B250u;
    // 0x22b254: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A830u, 0x22B250u, 0x22B258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B258u;
label_22b258:
    // 0x22b258: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x22B258u;
    {
        const bool branch_taken_0x22b258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B258u;
        // 0x22b25c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b258) {
            ctx->pc = 0x22B3DCu;
            goto label_22b3dc;
        }
    }
    ctx->pc = 0x22B260u;
label_22b260:
    // 0x22b260: 0xc08aa3c  jal         func_22A8F0
    ctx->pc = 0x22B260u;
    SET_GPR_U32(ctx, 31, 0x22B268u);
    ctx->pc = 0x22A8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A8F0u, 0x22B260u, 0x22B268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B268u;
label_22b268:
    // 0x22b268: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x22B268u;
    {
        const bool branch_taken_0x22b268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B268u;
        // 0x22b26c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b268) {
            ctx->pc = 0x22B3DCu;
            goto label_22b3dc;
        }
    }
    ctx->pc = 0x22B270u;
label_22b270:
    // 0x22b270: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x22B270u;
    {
        const bool branch_taken_0x22b270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B270u;
        // 0x22b274: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b270) {
            ctx->pc = 0x22B2FCu;
            goto label_22b2fc;
        }
    }
    ctx->pc = 0x22B278u;
label_22b278:
    // 0x22b278: 0xc08abda  jal         func_22AF68
    ctx->pc = 0x22B278u;
    SET_GPR_U32(ctx, 31, 0x22B280u);
    ctx->pc = 0x22B27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B278u;
    // 0x22b27c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF68u, 0x22B278u, 0x22B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B280u;
label_22b280:
    // 0x22b280: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x22b280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22b284: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22b284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b288: 0xc08abe2  jal         func_22AF88
    ctx->pc = 0x22B288u;
    SET_GPR_U32(ctx, 31, 0x22B290u);
    ctx->pc = 0x22B28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B288u;
    // 0x22b28c: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF88u, 0x22B288u, 0x22B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B290u;
label_22b290:
    // 0x22b290: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x22B290u;
    {
        const bool branch_taken_0x22b290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B290u;
        // 0x22b294: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b290) {
            ctx->pc = 0x22B3E0u;
            goto label_22b3e0;
        }
    }
    ctx->pc = 0x22B298u;
label_22b298:
    // 0x22b298: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x22b298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22b29c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x22b29cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22b2a0: 0xc08aa48  jal         func_22A920
    ctx->pc = 0x22B2A0u;
    SET_GPR_U32(ctx, 31, 0x22B2A8u);
    ctx->pc = 0x22B2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B2A0u;
    // 0x22b2a4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A920u, 0x22B2A0u, 0x22B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B2A8u;
label_22b2a8:
    // 0x22b2a8: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x22B2A8u;
    {
        const bool branch_taken_0x22b2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2A8u;
        // 0x22b2ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b2a8) {
            ctx->pc = 0x22B3E0u;
            goto label_22b3e0;
        }
    }
    ctx->pc = 0x22B2B0u;
label_22b2b0:
    // 0x22b2b0: 0xc08aa82  jal         func_22AA08
    ctx->pc = 0x22B2B0u;
    SET_GPR_U32(ctx, 31, 0x22B2B8u);
    ctx->pc = 0x22B2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B2B0u;
    // 0x22b2b4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AA08u, 0x22B2B0u, 0x22B2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B2B8u;
label_22b2b8:
    // 0x22b2b8: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x22B2B8u;
    {
        const bool branch_taken_0x22b2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2B8u;
        // 0x22b2bc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b2b8) {
            ctx->pc = 0x22B3DCu;
            goto label_22b3dc;
        }
    }
    ctx->pc = 0x22B2C0u;
label_22b2c0:
    // 0x22b2c0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x22b2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22b2c4: 0xc08ab88  jal         func_22AE20
    ctx->pc = 0x22B2C4u;
    SET_GPR_U32(ctx, 31, 0x22B2CCu);
    ctx->pc = 0x22B2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B2C4u;
    // 0x22b2c8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AE20u, 0x22B2C4u, 0x22B2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B2CCu;
label_22b2cc:
    // 0x22b2cc: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x22B2CCu;
    {
        const bool branch_taken_0x22b2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2CCu;
        // 0x22b2d0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b2cc) {
            ctx->pc = 0x22B3DCu;
            goto label_22b3dc;
        }
    }
    ctx->pc = 0x22B2D4u;
label_22b2d4:
    // 0x22b2d4: 0xc08ab4e  jal         func_22AD38
    ctx->pc = 0x22B2D4u;
    SET_GPR_U32(ctx, 31, 0x22B2DCu);
    ctx->pc = 0x22AD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AD38u, 0x22B2D4u, 0x22B2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B2DCu;
label_22b2dc:
    // 0x22b2dc: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x22B2DCu;
    {
        const bool branch_taken_0x22b2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2DCu;
        // 0x22b2e0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b2dc) {
            ctx->pc = 0x22B3DCu;
            goto label_22b3dc;
        }
    }
    ctx->pc = 0x22B2E4u;
label_22b2e4:
    // 0x22b2e4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x22b2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22b2e8: 0xc08ab5c  jal         func_22AD70
    ctx->pc = 0x22B2E8u;
    SET_GPR_U32(ctx, 31, 0x22B2F0u);
    ctx->pc = 0x22B2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B2E8u;
    // 0x22b2ec: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AD70u, 0x22B2E8u, 0x22B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B2F0u;
label_22b2f0:
    // 0x22b2f0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x22B2F0u;
    {
        const bool branch_taken_0x22b2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2F0u;
        // 0x22b2f4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b2f0) {
            ctx->pc = 0x22B3DCu;
            goto label_22b3dc;
        }
    }
    ctx->pc = 0x22B2F8u;
label_22b2f8:
    // 0x22b2f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22b2fc:
    // 0x22b2fc: 0xc08abda  jal         func_22AF68
    ctx->pc = 0x22B2FCu;
    SET_GPR_U32(ctx, 31, 0x22B304u);
    ctx->pc = 0x22AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF68u, 0x22B2FCu, 0x22B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B304u;
label_22b304:
    // 0x22b304: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x22B304u;
    {
        const bool branch_taken_0x22b304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B304u;
        // 0x22b308: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b304) {
            ctx->pc = 0x22B3DCu;
            goto label_22b3dc;
        }
    }
    ctx->pc = 0x22B30Cu;
label_22b30c:
    // 0x22b30c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x22b30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22b310: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x22b310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22b314: 0xc08ab6a  jal         func_22ADA8
    ctx->pc = 0x22B314u;
    SET_GPR_U32(ctx, 31, 0x22B31Cu);
    ctx->pc = 0x22B318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B314u;
    // 0x22b318: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22ADA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22ADA8u, 0x22B314u, 0x22B31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B31Cu;
label_22b31c:
    // 0x22b31c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x22B31Cu;
    {
        const bool branch_taken_0x22b31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B31Cu;
        // 0x22b320: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b31c) {
            ctx->pc = 0x22B3E0u;
            goto label_22b3e0;
        }
    }
    ctx->pc = 0x22B324u;
label_22b324:
    // 0x22b324: 0xc08ab80  jal         func_22AE00
    ctx->pc = 0x22B324u;
    SET_GPR_U32(ctx, 31, 0x22B32Cu);
    ctx->pc = 0x22AE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AE00u, 0x22B324u, 0x22B32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B32Cu;
label_22b32c:
    // 0x22b32c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x22B32Cu;
    {
        const bool branch_taken_0x22b32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B32Cu;
        // 0x22b330: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b32c) {
            ctx->pc = 0x22B3DCu;
            goto label_22b3dc;
        }
    }
    ctx->pc = 0x22B334u;
label_22b334:
    // 0x22b334: 0xc08a996  jal         func_22A658
    ctx->pc = 0x22B334u;
    SET_GPR_U32(ctx, 31, 0x22B33Cu);
    ctx->pc = 0x22B338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B334u;
    // 0x22b338: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A658u, 0x22B334u, 0x22B33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B33Cu;
label_22b33c:
    // 0x22b33c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x22B33Cu;
    {
        const bool branch_taken_0x22b33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B33Cu;
        // 0x22b340: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b33c) {
            ctx->pc = 0x22B3E0u;
            goto label_22b3e0;
        }
    }
    ctx->pc = 0x22B344u;
label_22b344:
    // 0x22b344: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x22b344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22b348: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x22B348u;
    {
        const bool branch_taken_0x22b348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B348u;
        // 0x22b34c: 0xaf8256fc  sw          $v0, 0x56FC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22268), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b348) {
            ctx->pc = 0x22B3DCu;
            goto label_22b3dc;
        }
    }
    ctx->pc = 0x22B350u;
label_22b350:
    // 0x22b350: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x22b350u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x22b354: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x22b354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22b358: 0xc08aa22  jal         func_22A888
    ctx->pc = 0x22B358u;
    SET_GPR_U32(ctx, 31, 0x22B360u);
    ctx->pc = 0x22B35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B358u;
    // 0x22b35c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A888u, 0x22B358u, 0x22B360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B360u;
label_22b360:
    // 0x22b360: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x22B360u;
    {
        const bool branch_taken_0x22b360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B360u;
        // 0x22b364: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b360) {
            ctx->pc = 0x22B3DCu;
            goto label_22b3dc;
        }
    }
    ctx->pc = 0x22B368u;
label_22b368:
    // 0x22b368: 0xc08abcc  jal         func_22AF30
    ctx->pc = 0x22B368u;
    SET_GPR_U32(ctx, 31, 0x22B370u);
    ctx->pc = 0x22AF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF30u, 0x22B368u, 0x22B370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B370u;
label_22b370:
    // 0x22b370: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x22B370u;
    {
        const bool branch_taken_0x22b370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B370u;
        // 0x22b374: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b370) {
            ctx->pc = 0x22B3DCu;
            goto label_22b3dc;
        }
    }
    ctx->pc = 0x22B378u;
label_22b378:
    // 0x22b378: 0xc08abb6  jal         func_22AED8
    ctx->pc = 0x22B378u;
    SET_GPR_U32(ctx, 31, 0x22B380u);
    ctx->pc = 0x22AED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AED8u, 0x22B378u, 0x22B380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B380u;
label_22b380:
    // 0x22b380: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x22B380u;
    {
        const bool branch_taken_0x22b380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B380u;
        // 0x22b384: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b380) {
            ctx->pc = 0x22B3DCu;
            goto label_22b3dc;
        }
    }
    ctx->pc = 0x22B388u;
label_22b388:
    // 0x22b388: 0xc08abb4  jal         func_22AED0
    ctx->pc = 0x22B388u;
    SET_GPR_U32(ctx, 31, 0x22B390u);
    ctx->pc = 0x22AED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AED0u, 0x22B388u, 0x22B390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B390u;
label_22b390:
    // 0x22b390: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x22B390u;
    {
        const bool branch_taken_0x22b390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B390u;
        // 0x22b394: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b390) {
            ctx->pc = 0x22B3E0u;
            goto label_22b3e0;
        }
    }
    ctx->pc = 0x22B398u;
label_22b398:
    // 0x22b398: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x22b398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x22b39c: 0x8e0a0014  lw          $t2, 0x14($s0)
    ctx->pc = 0x22b39cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x22b3a0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x22b3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x22b3a4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x22b3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22b3a8: 0x8e0b0018  lw          $t3, 0x18($s0)
    ctx->pc = 0x22b3a8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x22b3ac: 0x8c880008  lw          $t0, 0x8($a0)
    ctx->pc = 0x22b3acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x22b3b0: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x22b3b0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x22b3b4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x22b3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22b3b8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x22b3b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22b3bc: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x22b3bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22b3c0: 0x8d6a0008  lw          $t2, 0x8($t3)
    ctx->pc = 0x22b3c0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x22b3c4: 0xc08aa92  jal         func_22AA48
    ctx->pc = 0x22B3C4u;
    SET_GPR_U32(ctx, 31, 0x22B3CCu);
    ctx->pc = 0x22B3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B3C4u;
    // 0x22b3c8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AA48u, 0x22B3C4u, 0x22B3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B3CCu;
label_22b3cc:
    // 0x22b3cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22B3CCu;
    {
        const bool branch_taken_0x22b3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B3CCu;
        // 0x22b3d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b3cc) {
            ctx->pc = 0x22B3E0u;
            goto label_22b3e0;
        }
    }
    ctx->pc = 0x22B3D4u;
label_22b3d4:
    // 0x22b3d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22B3D4u;
    {
        const bool branch_taken_0x22b3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B3D4u;
        // 0x22b3d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b3d4) {
            ctx->pc = 0x22B3E0u;
            goto label_22b3e0;
        }
    }
    ctx->pc = 0x22B3DCu;
label_22b3dc:
    // 0x22b3dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22b3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22b3e0:
    // 0x22b3e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22b3e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b3e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22b3e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b3e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22b3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b3ec: 0x3e00008  jr          $ra
    ctx->pc = 0x22B3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B3ECu;
        // 0x22b3f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B3F4u;
    // 0x22b3f4: 0x0  nop
    ctx->pc = 0x22b3f4u;
    // NOP
}

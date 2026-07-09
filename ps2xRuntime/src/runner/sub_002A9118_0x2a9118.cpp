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

// Function: sub_002A9118
// Address: 0x2a9118 - 0x2a9220
void sub_002A9118_0x2a9118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9118_0x2a9118");
#endif

    switch (ctx->pc) {
        case 0x2a9164u: goto label_2a9164;
        case 0x2a9178u: goto label_2a9178;
        case 0x2a918cu: goto label_2a918c;
        case 0x2a91a0u: goto label_2a91a0;
        case 0x2a91b4u: goto label_2a91b4;
        case 0x2a91c8u: goto label_2a91c8;
        case 0x2a91dcu: goto label_2a91dc;
        case 0x2a91f0u: goto label_2a91f0;
        case 0x2a9204u: goto label_2a9204;
        default: break;
    }

    ctx->pc = 0x2a9118u;

    // 0x2a9118: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2a9118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2a911c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a911cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a9120: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a9120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a9124: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2a9124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2a9128: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x2a9128u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2a912c: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2A912Cu;
    {
        const bool branch_taken_0x2a912c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A912Cu;
        // 0x2a9130: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a912c) {
            ctx->pc = 0x2A920Cu;
            goto label_2a920c;
        }
    }
    ctx->pc = 0x2A9134u;
    // 0x2a9134: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a9134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a9138: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a9138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a913c: 0x2442ef50  addiu       $v0, $v0, -0x10B0
    ctx->pc = 0x2a913cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963024));
    // 0x2a9140: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a9140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a9144: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a9144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a9148: 0x800008  jr          $a0
    ctx->pc = 0x2A9148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A9150u: goto label_2a9150;
            case 0x2A916Cu: goto label_2a916c;
            case 0x2A9180u: goto label_2a9180;
            case 0x2A9194u: goto label_2a9194;
            case 0x2A91A8u: goto label_2a91a8;
            case 0x2A91BCu: goto label_2a91bc;
            case 0x2A91D0u: goto label_2a91d0;
            case 0x2A91E4u: goto label_2a91e4;
            case 0x2A91F8u: goto label_2a91f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9148u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A9150u;
label_2a9150:
    // 0x2a9150: 0x3c044546  lui         $a0, 0x4546
    ctx->pc = 0x2a9150u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17734 << 16));
    // 0x2a9154: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a9154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9158: 0x3484574f  ori         $a0, $a0, 0x574F
    ctx->pc = 0x2a9158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22351);
    // 0x2a915c: 0xc0aa2d6  jal         func_2A8B58
    ctx->pc = 0x2A915Cu;
    SET_GPR_U32(ctx, 31, 0x2A9164u);
    ctx->pc = 0x2A9160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A915Cu;
    // 0x2a9160: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8B58u, 0x2A915Cu, 0x2A9164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9164u;
label_2a9164:
    // 0x2a9164: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2A9164u;
    {
        const bool branch_taken_0x2a9164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9164u;
        // 0x2a9168: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9164) {
            ctx->pc = 0x2A9210u;
            goto label_2a9210;
        }
    }
    ctx->pc = 0x2A916Cu;
label_2a916c:
    // 0x2a916c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a916cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a9170: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A9170u;
    SET_GPR_U32(ctx, 31, 0x2A9178u);
    ctx->pc = 0x2A9174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9170u;
    // 0x2a9174: 0x34840002  ori         $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A9170u, 0x2A9178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9178u;
label_2a9178:
    // 0x2a9178: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2A9178u;
    {
        const bool branch_taken_0x2a9178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A917Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9178u;
        // 0x2a917c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9178) {
            ctx->pc = 0x2A9210u;
            goto label_2a9210;
        }
    }
    ctx->pc = 0x2A9180u;
label_2a9180:
    // 0x2a9180: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a9180u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a9184: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A9184u;
    SET_GPR_U32(ctx, 31, 0x2A918Cu);
    ctx->pc = 0x2A9188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9184u;
    // 0x2a9188: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A9184u, 0x2A918Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A918Cu;
label_2a918c:
    // 0x2a918c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2A918Cu;
    {
        const bool branch_taken_0x2a918c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A918Cu;
        // 0x2a9190: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a918c) {
            ctx->pc = 0x2A9210u;
            goto label_2a9210;
        }
    }
    ctx->pc = 0x2A9194u;
label_2a9194:
    // 0x2a9194: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a9194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a9198: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A9198u;
    SET_GPR_U32(ctx, 31, 0x2A91A0u);
    ctx->pc = 0x2A919Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9198u;
    // 0x2a919c: 0x34840004  ori         $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A9198u, 0x2A91A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A91A0u;
label_2a91a0:
    // 0x2a91a0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2A91A0u;
    {
        const bool branch_taken_0x2a91a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A91A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A91A0u;
        // 0x2a91a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a91a0) {
            ctx->pc = 0x2A9210u;
            goto label_2a9210;
        }
    }
    ctx->pc = 0x2A91A8u;
label_2a91a8:
    // 0x2a91a8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a91a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a91ac: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A91ACu;
    SET_GPR_U32(ctx, 31, 0x2A91B4u);
    ctx->pc = 0x2A91B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A91ACu;
    // 0x2a91b0: 0x34840005  ori         $a0, $a0, 0x5 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A91ACu, 0x2A91B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A91B4u;
label_2a91b4:
    // 0x2a91b4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2A91B4u;
    {
        const bool branch_taken_0x2a91b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A91B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A91B4u;
        // 0x2a91b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a91b4) {
            ctx->pc = 0x2A9210u;
            goto label_2a9210;
        }
    }
    ctx->pc = 0x2A91BCu;
label_2a91bc:
    // 0x2a91bc: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a91bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a91c0: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A91C0u;
    SET_GPR_U32(ctx, 31, 0x2A91C8u);
    ctx->pc = 0x2A91C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A91C0u;
    // 0x2a91c4: 0x34840006  ori         $a0, $a0, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A91C0u, 0x2A91C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A91C8u;
label_2a91c8:
    // 0x2a91c8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A91C8u;
    {
        const bool branch_taken_0x2a91c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A91CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A91C8u;
        // 0x2a91cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a91c8) {
            ctx->pc = 0x2A9210u;
            goto label_2a9210;
        }
    }
    ctx->pc = 0x2A91D0u;
label_2a91d0:
    // 0x2a91d0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a91d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a91d4: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A91D4u;
    SET_GPR_U32(ctx, 31, 0x2A91DCu);
    ctx->pc = 0x2A91D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A91D4u;
    // 0x2a91d8: 0x34840007  ori         $a0, $a0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A91D4u, 0x2A91DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A91DCu;
label_2a91dc:
    // 0x2a91dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A91DCu;
    {
        const bool branch_taken_0x2a91dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A91E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A91DCu;
        // 0x2a91e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a91dc) {
            ctx->pc = 0x2A9210u;
            goto label_2a9210;
        }
    }
    ctx->pc = 0x2A91E4u;
label_2a91e4:
    // 0x2a91e4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a91e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a91e8: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A91E8u;
    SET_GPR_U32(ctx, 31, 0x2A91F0u);
    ctx->pc = 0x2A91ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A91E8u;
    // 0x2a91ec: 0x34840008  ori         $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A91E8u, 0x2A91F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A91F0u;
label_2a91f0:
    // 0x2a91f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A91F0u;
    {
        const bool branch_taken_0x2a91f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A91F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A91F0u;
        // 0x2a91f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a91f0) {
            ctx->pc = 0x2A9210u;
            goto label_2a9210;
        }
    }
    ctx->pc = 0x2A91F8u;
label_2a91f8:
    // 0x2a91f8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a91f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a91fc: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A91FCu;
    SET_GPR_U32(ctx, 31, 0x2A9204u);
    ctx->pc = 0x2A9200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A91FCu;
    // 0x2a9200: 0x34840009  ori         $a0, $a0, 0x9 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)9);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A91FCu, 0x2A9204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9204u;
label_2a9204:
    // 0x2a9204: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A9204u;
    {
        const bool branch_taken_0x2a9204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9204u;
        // 0x2a9208: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9204) {
            ctx->pc = 0x2A9210u;
            goto label_2a9210;
        }
    }
    ctx->pc = 0x2A920Cu;
label_2a920c:
    // 0x2a920c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2a920cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a9210:
    // 0x2a9210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a9210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9214: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9214u;
        // 0x2a9218: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A921Cu;
    // 0x2a921c: 0x0  nop
    ctx->pc = 0x2a921cu;
    // NOP
}

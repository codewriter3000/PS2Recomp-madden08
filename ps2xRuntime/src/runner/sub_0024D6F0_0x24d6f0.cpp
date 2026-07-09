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

// Function: sub_0024D6F0
// Address: 0x24d6f0 - 0x24d8b8
void sub_0024D6F0_0x24d6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D6F0_0x24d6f0");
#endif

    switch (ctx->pc) {
        case 0x24d73cu: goto label_24d73c;
        case 0x24d74cu: goto label_24d74c;
        case 0x24d764u: goto label_24d764;
        case 0x24d774u: goto label_24d774;
        case 0x24d784u: goto label_24d784;
        case 0x24d794u: goto label_24d794;
        case 0x24d7a4u: goto label_24d7a4;
        case 0x24d7c0u: goto label_24d7c0;
        case 0x24d7dcu: goto label_24d7dc;
        case 0x24d7f0u: goto label_24d7f0;
        case 0x24d804u: goto label_24d804;
        case 0x24d828u: goto label_24d828;
        case 0x24d84cu: goto label_24d84c;
        case 0x24d874u: goto label_24d874;
        case 0x24d88cu: goto label_24d88c;
        default: break;
    }

    ctx->pc = 0x24d6f0u;

    // 0x24d6f0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x24d6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x24d6f4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24d6f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24d6f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24d6f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24d6fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24d6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24d700: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24d700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24d704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24d704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24d708: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x24d708u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d70c: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x24d70cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x24d710: 0x10600061  beqz        $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x24D710u;
    {
        const bool branch_taken_0x24d710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D710u;
        // 0x24d714: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d710) {
            ctx->pc = 0x24D898u;
            goto label_24d898;
        }
    }
    ctx->pc = 0x24D718u;
    // 0x24d718: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24d718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24d71c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24d71cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24d720: 0x24421dc0  addiu       $v0, $v0, 0x1DC0
    ctx->pc = 0x24d720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7616));
    // 0x24d724: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24d724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24d728: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24d728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24d72c: 0x800008  jr          $a0
    ctx->pc = 0x24D72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24D734u: goto label_24d734;
            case 0x24D744u: goto label_24d744;
            case 0x24D754u: goto label_24d754;
            case 0x24D76Cu: goto label_24d76c;
            case 0x24D77Cu: goto label_24d77c;
            case 0x24D78Cu: goto label_24d78c;
            case 0x24D79Cu: goto label_24d79c;
            case 0x24D7ACu: goto label_24d7ac;
            case 0x24D7C8u: goto label_24d7c8;
            case 0x24D7E4u: goto label_24d7e4;
            case 0x24D7F8u: goto label_24d7f8;
            case 0x24D80Cu: goto label_24d80c;
            case 0x24D830u: goto label_24d830;
            case 0x24D854u: goto label_24d854;
            case 0x24D87Cu: goto label_24d87c;
            case 0x24D898u: goto label_24d898;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D72Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24D734u;
label_24d734:
    // 0x24d734: 0xc0934a4  jal         func_24D290
    ctx->pc = 0x24D734u;
    SET_GPR_U32(ctx, 31, 0x24D73Cu);
    ctx->pc = 0x24D290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D290u, 0x24D734u, 0x24D73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D73Cu;
label_24d73c:
    // 0x24d73c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x24D73Cu;
    {
        const bool branch_taken_0x24d73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D73Cu;
        // 0x24d740: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d73c) {
            ctx->pc = 0x24D8A4u;
            goto label_24d8a4;
        }
    }
    ctx->pc = 0x24D744u;
label_24d744:
    // 0x24d744: 0xc0934a6  jal         func_24D298
    ctx->pc = 0x24D744u;
    SET_GPR_U32(ctx, 31, 0x24D74Cu);
    ctx->pc = 0x24D298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D298u, 0x24D744u, 0x24D74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D74Cu;
label_24d74c:
    // 0x24d74c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x24D74Cu;
    {
        const bool branch_taken_0x24d74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D74Cu;
        // 0x24d750: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d74c) {
            ctx->pc = 0x24D8A4u;
            goto label_24d8a4;
        }
    }
    ctx->pc = 0x24D754u;
label_24d754:
    // 0x24d754: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x24d754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x24d758: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x24d758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24d75c: 0xc0934a8  jal         func_24D2A0
    ctx->pc = 0x24D75Cu;
    SET_GPR_U32(ctx, 31, 0x24D764u);
    ctx->pc = 0x24D760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D75Cu;
    // 0x24d760: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2A0u, 0x24D75Cu, 0x24D764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D764u;
label_24d764:
    // 0x24d764: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x24D764u;
    {
        const bool branch_taken_0x24d764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D764u;
        // 0x24d768: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d764) {
            ctx->pc = 0x24D8A4u;
            goto label_24d8a4;
        }
    }
    ctx->pc = 0x24D76Cu;
label_24d76c:
    // 0x24d76c: 0xc0934da  jal         func_24D368
    ctx->pc = 0x24D76Cu;
    SET_GPR_U32(ctx, 31, 0x24D774u);
    ctx->pc = 0x24D368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D368u, 0x24D76Cu, 0x24D774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D774u;
label_24d774:
    // 0x24d774: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x24D774u;
    {
        const bool branch_taken_0x24d774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D774u;
        // 0x24d778: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d774) {
            ctx->pc = 0x24D8A0u;
            goto label_24d8a0;
        }
    }
    ctx->pc = 0x24D77Cu;
label_24d77c:
    // 0x24d77c: 0xc0934ec  jal         func_24D3B0
    ctx->pc = 0x24D77Cu;
    SET_GPR_U32(ctx, 31, 0x24D784u);
    ctx->pc = 0x24D3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D3B0u, 0x24D77Cu, 0x24D784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D784u;
label_24d784:
    // 0x24d784: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x24D784u;
    {
        const bool branch_taken_0x24d784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D784u;
        // 0x24d788: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d784) {
            ctx->pc = 0x24D8A0u;
            goto label_24d8a0;
        }
    }
    ctx->pc = 0x24D78Cu;
label_24d78c:
    // 0x24d78c: 0xc0934ea  jal         func_24D3A8
    ctx->pc = 0x24D78Cu;
    SET_GPR_U32(ctx, 31, 0x24D794u);
    ctx->pc = 0x24D3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D3A8u, 0x24D78Cu, 0x24D794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D794u;
label_24d794:
    // 0x24d794: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x24D794u;
    {
        const bool branch_taken_0x24d794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D794u;
        // 0x24d798: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d794) {
            ctx->pc = 0x24D8A0u;
            goto label_24d8a0;
        }
    }
    ctx->pc = 0x24D79Cu;
label_24d79c:
    // 0x24d79c: 0xc0934ee  jal         func_24D3B8
    ctx->pc = 0x24D79Cu;
    SET_GPR_U32(ctx, 31, 0x24D7A4u);
    ctx->pc = 0x24D3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D3B8u, 0x24D79Cu, 0x24D7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7A4u;
label_24d7a4:
    // 0x24d7a4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x24D7A4u;
    {
        const bool branch_taken_0x24d7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D7A4u;
        // 0x24d7a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d7a4) {
            ctx->pc = 0x24D8A0u;
            goto label_24d8a0;
        }
    }
    ctx->pc = 0x24D7ACu;
label_24d7ac:
    // 0x24d7ac: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x24d7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x24d7b0: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x24d7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x24d7b4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x24d7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24d7b8: 0xc093500  jal         func_24D400
    ctx->pc = 0x24D7B8u;
    SET_GPR_U32(ctx, 31, 0x24D7C0u);
    ctx->pc = 0x24D7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7B8u;
    // 0x24d7bc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D400u, 0x24D7B8u, 0x24D7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7C0u;
label_24d7c0:
    // 0x24d7c0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x24D7C0u;
    {
        const bool branch_taken_0x24d7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D7C0u;
        // 0x24d7c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d7c0) {
            ctx->pc = 0x24D8A4u;
            goto label_24d8a4;
        }
    }
    ctx->pc = 0x24D7C8u;
label_24d7c8:
    // 0x24d7c8: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x24d7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x24d7cc: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x24d7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x24d7d0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x24d7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24d7d4: 0xc093516  jal         func_24D458
    ctx->pc = 0x24D7D4u;
    SET_GPR_U32(ctx, 31, 0x24D7DCu);
    ctx->pc = 0x24D7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7D4u;
    // 0x24d7d8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D458u, 0x24D7D4u, 0x24D7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7DCu;
label_24d7dc:
    // 0x24d7dc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x24D7DCu;
    {
        const bool branch_taken_0x24d7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D7DCu;
        // 0x24d7e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d7dc) {
            ctx->pc = 0x24D8A4u;
            goto label_24d8a4;
        }
    }
    ctx->pc = 0x24D7E4u;
label_24d7e4:
    // 0x24d7e4: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x24d7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x24d7e8: 0xc093526  jal         func_24D498
    ctx->pc = 0x24D7E8u;
    SET_GPR_U32(ctx, 31, 0x24D7F0u);
    ctx->pc = 0x24D7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7E8u;
    // 0x24d7ec: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D498u, 0x24D7E8u, 0x24D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D7F0u;
label_24d7f0:
    // 0x24d7f0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x24D7F0u;
    {
        const bool branch_taken_0x24d7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D7F0u;
        // 0x24d7f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d7f0) {
            ctx->pc = 0x24D8A0u;
            goto label_24d8a0;
        }
    }
    ctx->pc = 0x24D7F8u;
label_24d7f8:
    // 0x24d7f8: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x24d7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x24d7fc: 0xc09352c  jal         func_24D4B0
    ctx->pc = 0x24D7FCu;
    SET_GPR_U32(ctx, 31, 0x24D804u);
    ctx->pc = 0x24D800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D7FCu;
    // 0x24d800: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D4B0u, 0x24D7FCu, 0x24D804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D804u;
label_24d804:
    // 0x24d804: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x24D804u;
    {
        const bool branch_taken_0x24d804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D804u;
        // 0x24d808: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d804) {
            ctx->pc = 0x24D8A0u;
            goto label_24d8a0;
        }
    }
    ctx->pc = 0x24D80Cu;
label_24d80c:
    // 0x24d80c: 0x8d42000c  lw          $v0, 0xC($t2)
    ctx->pc = 0x24d80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x24d810: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x24d810u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x24d814: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x24d814u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24d818: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x24d818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x24d81c: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x24d81cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x24d820: 0xc09353e  jal         func_24D4F8
    ctx->pc = 0x24D820u;
    SET_GPR_U32(ctx, 31, 0x24D828u);
    ctx->pc = 0x24D824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D820u;
    // 0x24d824: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D4F8u, 0x24D820u, 0x24D828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D828u;
label_24d828:
    // 0x24d828: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x24D828u;
    {
        const bool branch_taken_0x24d828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D828u;
        // 0x24d82c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d828) {
            ctx->pc = 0x24D8A4u;
            goto label_24d8a4;
        }
    }
    ctx->pc = 0x24D830u;
label_24d830:
    // 0x24d830: 0x8d42000c  lw          $v0, 0xC($t2)
    ctx->pc = 0x24d830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x24d834: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x24d834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x24d838: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x24d838u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24d83c: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x24d83cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x24d840: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x24d840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x24d844: 0xc093558  jal         func_24D560
    ctx->pc = 0x24D844u;
    SET_GPR_U32(ctx, 31, 0x24D84Cu);
    ctx->pc = 0x24D848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D844u;
    // 0x24d848: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D560u, 0x24D844u, 0x24D84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D84Cu;
label_24d84c:
    // 0x24d84c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x24D84Cu;
    {
        const bool branch_taken_0x24d84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D84Cu;
        // 0x24d850: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d84c) {
            ctx->pc = 0x24D8A4u;
            goto label_24d8a4;
        }
    }
    ctx->pc = 0x24D854u;
label_24d854:
    // 0x24d854: 0x8d420010  lw          $v0, 0x10($t2)
    ctx->pc = 0x24d854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x24d858: 0x8d47000c  lw          $a3, 0xC($t2)
    ctx->pc = 0x24d858u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x24d85c: 0x8c490004  lw          $t1, 0x4($v0)
    ctx->pc = 0x24d85cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24d860: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x24d860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x24d864: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x24d864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x24d868: 0x8d460008  lw          $a2, 0x8($t2)
    ctx->pc = 0x24d868u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x24d86c: 0xc09356e  jal         func_24D5B8
    ctx->pc = 0x24D86Cu;
    SET_GPR_U32(ctx, 31, 0x24D874u);
    ctx->pc = 0x24D870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D86Cu;
    // 0x24d870: 0x8c480008  lw          $t0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D5B8u, 0x24D86Cu, 0x24D874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D874u;
label_24d874:
    // 0x24d874: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24D874u;
    {
        const bool branch_taken_0x24d874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D874u;
        // 0x24d878: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d874) {
            ctx->pc = 0x24D8A4u;
            goto label_24d8a4;
        }
    }
    ctx->pc = 0x24D87Cu;
label_24d87c:
    // 0x24d87c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24d87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d880: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24d880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d884: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x24D884u;
    SET_GPR_U32(ctx, 31, 0x24D88Cu);
    ctx->pc = 0x24D888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D884u;
    // 0x24d888: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x24D884u, 0x24D88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D88Cu;
label_24d88c:
    // 0x24d88c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x24d88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d890: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x24D890u;
    {
        const bool branch_taken_0x24d890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D890u;
        // 0x24d894: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d890) {
            ctx->pc = 0x24D8A0u;
            goto label_24d8a0;
        }
    }
    ctx->pc = 0x24D898u;
label_24d898:
    // 0x24d898: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24D898u;
    {
        const bool branch_taken_0x24d898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D898u;
        // 0x24d89c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d898) {
            ctx->pc = 0x24D8A4u;
            goto label_24d8a4;
        }
    }
    ctx->pc = 0x24D8A0u;
label_24d8a0:
    // 0x24d8a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24d8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24d8a4:
    // 0x24d8a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24d8a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d8a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24d8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x24D8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D8ACu;
        // 0x24d8b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D8B4u;
    // 0x24d8b4: 0x0  nop
    ctx->pc = 0x24d8b4u;
    // NOP
}

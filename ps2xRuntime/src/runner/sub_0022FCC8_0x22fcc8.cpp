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

// Function: sub_0022FCC8
// Address: 0x22fcc8 - 0x22fdf8
void sub_0022FCC8_0x22fcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022FCC8_0x22fcc8");
#endif

    switch (ctx->pc) {
        case 0x22fd14u: goto label_22fd14;
        case 0x22fd24u: goto label_22fd24;
        case 0x22fd38u: goto label_22fd38;
        case 0x22fd40u: goto label_22fd40;
        case 0x22fd54u: goto label_22fd54;
        case 0x22fd64u: goto label_22fd64;
        case 0x22fd74u: goto label_22fd74;
        case 0x22fd84u: goto label_22fd84;
        case 0x22fd98u: goto label_22fd98;
        case 0x22fdc8u: goto label_22fdc8;
        default: break;
    }

    ctx->pc = 0x22fcc8u;

    // 0x22fcc8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x22fcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x22fccc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22fcccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22fcd0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22fcd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22fcd4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22fcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22fcd8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x22fcd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22fcdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22fcdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22fce0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x22fce0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fce4: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x22fce4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x22fce8: 0x10600039  beqz        $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x22FCE8u;
    {
        const bool branch_taken_0x22fce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FCE8u;
        // 0x22fcec: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fce8) {
            ctx->pc = 0x22FDD0u;
            goto label_22fdd0;
        }
    }
    ctx->pc = 0x22FCF0u;
    // 0x22fcf0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x22fcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x22fcf4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22fcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22fcf8: 0x24428510  addiu       $v0, $v0, -0x7AF0
    ctx->pc = 0x22fcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935824));
    // 0x22fcfc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22fcfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22fd00: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22fd00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22fd04: 0x800008  jr          $a0
    ctx->pc = 0x22FD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22FD0Cu: goto label_22fd0c;
            case 0x22FD1Cu: goto label_22fd1c;
            case 0x22FD2Cu: goto label_22fd2c;
            case 0x22FD48u: goto label_22fd48;
            case 0x22FD5Cu: goto label_22fd5c;
            case 0x22FD6Cu: goto label_22fd6c;
            case 0x22FD7Cu: goto label_22fd7c;
            case 0x22FD8Cu: goto label_22fd8c;
            case 0x22FDA0u: goto label_22fda0;
            case 0x22FDACu: goto label_22fdac;
            case 0x22FDD0u: goto label_22fdd0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FD04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22FD0Cu;
label_22fd0c:
    // 0x22fd0c: 0xc08be84  jal         func_22FA10
    ctx->pc = 0x22FD0Cu;
    SET_GPR_U32(ctx, 31, 0x22FD14u);
    ctx->pc = 0x22FA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FA10u, 0x22FD0Cu, 0x22FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FD14u;
label_22fd14:
    // 0x22fd14: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x22FD14u;
    {
        const bool branch_taken_0x22fd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD14u;
        // 0x22fd18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fd14) {
            ctx->pc = 0x22FDDCu;
            goto label_22fddc;
        }
    }
    ctx->pc = 0x22FD1Cu;
label_22fd1c:
    // 0x22fd1c: 0xc08be96  jal         func_22FA58
    ctx->pc = 0x22FD1Cu;
    SET_GPR_U32(ctx, 31, 0x22FD24u);
    ctx->pc = 0x22FA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FA58u, 0x22FD1Cu, 0x22FD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FD24u;
label_22fd24:
    // 0x22fd24: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x22FD24u;
    {
        const bool branch_taken_0x22fd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD24u;
        // 0x22fd28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fd24) {
            ctx->pc = 0x22FDDCu;
            goto label_22fddc;
        }
    }
    ctx->pc = 0x22FD2Cu;
label_22fd2c:
    // 0x22fd2c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x22fd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22fd30: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x22FD30u;
    SET_GPR_U32(ctx, 31, 0x22FD38u);
    ctx->pc = 0x22FD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FD30u;
    // 0x22fd34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x22FD30u, 0x22FD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FD38u;
label_22fd38:
    // 0x22fd38: 0xc1c071a  jal         func_701C68
    ctx->pc = 0x22FD38u;
    SET_GPR_U32(ctx, 31, 0x22FD40u);
    ctx->pc = 0x701C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C68u, 0x22FD38u, 0x22FD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FD40u;
label_22fd40:
    // 0x22fd40: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x22FD40u;
    {
        const bool branch_taken_0x22fd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD40u;
        // 0x22fd44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fd40) {
            ctx->pc = 0x22FDDCu;
            goto label_22fddc;
        }
    }
    ctx->pc = 0x22FD48u;
label_22fd48:
    // 0x22fd48: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x22fd48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22fd4c: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x22FD4Cu;
    SET_GPR_U32(ctx, 31, 0x22FD54u);
    ctx->pc = 0x22FD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FD4Cu;
    // 0x22fd50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x22FD4Cu, 0x22FD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FD54u;
label_22fd54:
    // 0x22fd54: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x22FD54u;
    {
        const bool branch_taken_0x22fd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD54u;
        // 0x22fd58: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fd54) {
            ctx->pc = 0x22FDD8u;
            goto label_22fdd8;
        }
    }
    ctx->pc = 0x22FD5Cu;
label_22fd5c:
    // 0x22fd5c: 0xc08beac  jal         func_22FAB0
    ctx->pc = 0x22FD5Cu;
    SET_GPR_U32(ctx, 31, 0x22FD64u);
    ctx->pc = 0x22FAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FAB0u, 0x22FD5Cu, 0x22FD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FD64u;
label_22fd64:
    // 0x22fd64: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x22FD64u;
    {
        const bool branch_taken_0x22fd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD64u;
        // 0x22fd68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fd64) {
            ctx->pc = 0x22FDD8u;
            goto label_22fdd8;
        }
    }
    ctx->pc = 0x22FD6Cu;
label_22fd6c:
    // 0x22fd6c: 0xc08bebc  jal         func_22FAF0
    ctx->pc = 0x22FD6Cu;
    SET_GPR_U32(ctx, 31, 0x22FD74u);
    ctx->pc = 0x22FAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FAF0u, 0x22FD6Cu, 0x22FD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FD74u;
label_22fd74:
    // 0x22fd74: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x22FD74u;
    {
        const bool branch_taken_0x22fd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD74u;
        // 0x22fd78: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fd74) {
            ctx->pc = 0x22FDD8u;
            goto label_22fdd8;
        }
    }
    ctx->pc = 0x22FD7Cu;
label_22fd7c:
    // 0x22fd7c: 0xc08bec4  jal         func_22FB10
    ctx->pc = 0x22FD7Cu;
    SET_GPR_U32(ctx, 31, 0x22FD84u);
    ctx->pc = 0x22FB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FB10u, 0x22FD7Cu, 0x22FD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FD84u;
label_22fd84:
    // 0x22fd84: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22FD84u;
    {
        const bool branch_taken_0x22fd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD84u;
        // 0x22fd88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fd84) {
            ctx->pc = 0x22FDD8u;
            goto label_22fdd8;
        }
    }
    ctx->pc = 0x22FD8Cu;
label_22fd8c:
    // 0x22fd8c: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x22fd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x22fd90: 0xc08beda  jal         func_22FB68
    ctx->pc = 0x22FD90u;
    SET_GPR_U32(ctx, 31, 0x22FD98u);
    ctx->pc = 0x22FD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FD90u;
    // 0x22fd94: 0x8d040004  lw          $a0, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22FB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FB68u, 0x22FD90u, 0x22FD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FD98u;
label_22fd98:
    // 0x22fd98: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x22FD98u;
    {
        const bool branch_taken_0x22fd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FD98u;
        // 0x22fd9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fd98) {
            ctx->pc = 0x22FDDCu;
            goto label_22fddc;
        }
    }
    ctx->pc = 0x22FDA0u;
label_22fda0:
    // 0x22fda0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22fda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22fda4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22FDA4u;
    {
        const bool branch_taken_0x22fda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FDA4u;
        // 0x22fda8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fda4) {
            ctx->pc = 0x22FDD8u;
            goto label_22fdd8;
        }
    }
    ctx->pc = 0x22FDACu;
label_22fdac:
    // 0x22fdac: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x22fdacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x22fdb0: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x22fdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x22fdb4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x22fdb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22fdb8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x22fdb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22fdbc: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x22fdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x22fdc0: 0xc08bf1a  jal         func_22FC68
    ctx->pc = 0x22FDC0u;
    SET_GPR_U32(ctx, 31, 0x22FDC8u);
    ctx->pc = 0x22FDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FDC0u;
    // 0x22fdc4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22FC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FC68u, 0x22FDC0u, 0x22FDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FDC8u;
label_22fdc8:
    // 0x22fdc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22FDC8u;
    {
        const bool branch_taken_0x22fdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FDC8u;
        // 0x22fdcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fdc8) {
            ctx->pc = 0x22FDDCu;
            goto label_22fddc;
        }
    }
    ctx->pc = 0x22FDD0u;
label_22fdd0:
    // 0x22fdd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22FDD0u;
    {
        const bool branch_taken_0x22fdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FDD0u;
        // 0x22fdd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fdd0) {
            ctx->pc = 0x22FDDCu;
            goto label_22fddc;
        }
    }
    ctx->pc = 0x22FDD8u;
label_22fdd8:
    // 0x22fdd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22fdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22fddc:
    // 0x22fddc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22fddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22fde0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22fde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22fde4: 0x3e00008  jr          $ra
    ctx->pc = 0x22FDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FDE4u;
        // 0x22fde8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22FDECu;
    // 0x22fdec: 0x0  nop
    ctx->pc = 0x22fdecu;
    // NOP
    // 0x22fdf0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x22fdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22fdf4: 0x0  nop
    ctx->pc = 0x22fdf4u;
    // NOP
}

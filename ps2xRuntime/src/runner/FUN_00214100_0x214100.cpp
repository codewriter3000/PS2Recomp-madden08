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

// Function: FUN_00214100
// Address: 0x214100 - 0x214220
void FUN_00214100_0x214100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00214100_0x214100");
#endif

    switch (ctx->pc) {
        case 0x214130u: goto label_214130;
        case 0x214148u: goto label_214148;
        case 0x214160u: goto label_214160;
        case 0x214178u: goto label_214178;
        case 0x214188u: goto label_214188;
        case 0x2141a8u: goto label_2141a8;
        case 0x2141b8u: goto label_2141b8;
        case 0x2141c8u: goto label_2141c8;
        case 0x2141d8u: goto label_2141d8;
        case 0x2141e8u: goto label_2141e8;
        case 0x2141f8u: goto label_2141f8;
        default: break;
    }

    ctx->pc = 0x214100u;

    // 0x214100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x214100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x214104: 0x9383d930  lbu         $v1, -0x26D0($gp)
    ctx->pc = 0x214104u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957360)));
    // 0x214108: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x214108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x21410c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21410cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x214110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x214114: 0x14620039  bne         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x214114u;
    {
        const bool branch_taken_0x214114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x214118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214114u;
        // 0x214118: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214114) {
            ctx->pc = 0x2141FCu;
            goto label_2141fc;
        }
    }
    ctx->pc = 0x21411Cu;
    // 0x21411c: 0x8f84d938  lw          $a0, -0x26C8($gp)
    ctx->pc = 0x21411cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957368)));
    // 0x214120: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x214120u;
    {
        const bool branch_taken_0x214120 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x214120) {
            ctx->pc = 0x214124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214120u;
            // 0x214124: 0x8f84d934  lw          $a0, -0x26CC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214138u;
            goto label_214138;
        }
    }
    ctx->pc = 0x214128u;
    // 0x214128: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x214128u;
    SET_GPR_U32(ctx, 31, 0x214130u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x214128u, 0x214130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214130u;
label_214130:
    // 0x214130: 0xaf80d938  sw          $zero, -0x26C8($gp)
    ctx->pc = 0x214130u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957368), GPR_U32(ctx, 0));
    // 0x214134: 0x8f84d934  lw          $a0, -0x26CC($gp)
    ctx->pc = 0x214134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
label_214138:
    // 0x214138: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x214138u;
    {
        const bool branch_taken_0x214138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x214138) {
            ctx->pc = 0x21413Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x214138u;
            // 0x21413c: 0x8f84d93c  lw          $a0, -0x26C4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x214150u;
            goto label_214150;
        }
    }
    ctx->pc = 0x214140u;
    // 0x214140: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x214140u;
    SET_GPR_U32(ctx, 31, 0x214148u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x214140u, 0x214148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214148u;
label_214148:
    // 0x214148: 0xaf80d934  sw          $zero, -0x26CC($gp)
    ctx->pc = 0x214148u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957364), GPR_U32(ctx, 0));
    // 0x21414c: 0x8f84d93c  lw          $a0, -0x26C4($gp)
    ctx->pc = 0x21414cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
label_214150:
    // 0x214150: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x214150u;
    {
        const bool branch_taken_0x214150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x214154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214150u;
        // 0x214154: 0x9382d940  lbu         $v0, -0x26C0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214150) {
            ctx->pc = 0x214168u;
            goto label_214168;
        }
    }
    ctx->pc = 0x214158u;
    // 0x214158: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x214158u;
    SET_GPR_U32(ctx, 31, 0x214160u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x214158u, 0x214160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214160u;
label_214160:
    // 0x214160: 0xaf80d93c  sw          $zero, -0x26C4($gp)
    ctx->pc = 0x214160u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957372), GPR_U32(ctx, 0));
    // 0x214164: 0x9382d940  lbu         $v0, -0x26C0($gp)
    ctx->pc = 0x214164u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957376)));
label_214168:
    // 0x214168: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x214168u;
    {
        const bool branch_taken_0x214168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214168u;
        // 0x21416c: 0x9382d941  lbu         $v0, -0x26BF($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957377)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214168) {
            ctx->pc = 0x214190u;
            goto label_214190;
        }
    }
    ctx->pc = 0x214170u;
    // 0x214170: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x214170u;
    SET_GPR_U32(ctx, 31, 0x214178u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x214170u, 0x214178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214178u;
label_214178:
    // 0x214178: 0x3c054146  lui         $a1, 0x4146
    ctx->pc = 0x214178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16710 << 16));
    // 0x21417c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21417cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214180: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x214180u;
    SET_GPR_U32(ctx, 31, 0x214188u);
    ctx->pc = 0x214184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214180u;
    // 0x214184: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x214180u, 0x214188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214188u;
label_214188:
    // 0x214188: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x214188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21418c: 0x9382d941  lbu         $v0, -0x26BF($gp)
    ctx->pc = 0x21418cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957377)));
label_214190:
    // 0x214190: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x214190u;
    {
        const bool branch_taken_0x214190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x214190) {
            ctx->pc = 0x2141D8u;
            goto label_2141d8;
        }
    }
    ctx->pc = 0x214198u;
    // 0x214198: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x214198u;
    {
        const bool branch_taken_0x214198 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x214198) {
            ctx->pc = 0x2141C0u;
            goto label_2141c0;
        }
    }
    ctx->pc = 0x2141A0u;
    // 0x2141a0: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2141A0u;
    SET_GPR_U32(ctx, 31, 0x2141A8u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2141A0u, 0x2141A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2141A8u;
label_2141a8:
    // 0x2141a8: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2141a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2141ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2141acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2141b0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2141B0u;
    SET_GPR_U32(ctx, 31, 0x2141B8u);
    ctx->pc = 0x2141B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2141B0u;
    // 0x2141b4: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2141B0u, 0x2141B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2141B8u;
label_2141b8:
    // 0x2141b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2141B8u;
    {
        const bool branch_taken_0x2141b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2141BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2141B8u;
        // 0x2141bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2141b8) {
            ctx->pc = 0x2141D8u;
            goto label_2141d8;
        }
    }
    ctx->pc = 0x2141C0u;
label_2141c0:
    // 0x2141c0: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2141C0u;
    SET_GPR_U32(ctx, 31, 0x2141C8u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2141C0u, 0x2141C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2141C8u;
label_2141c8:
    // 0x2141c8: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2141c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2141cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2141ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2141d0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2141D0u;
    SET_GPR_U32(ctx, 31, 0x2141D8u);
    ctx->pc = 0x2141D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2141D0u;
    // 0x2141d4: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2141D0u, 0x2141D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2141D8u;
label_2141d8:
    // 0x2141d8: 0x56000004  bnel        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2141D8u;
    {
        const bool branch_taken_0x2141d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2141d8) {
            ctx->pc = 0x2141DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2141D8u;
            // 0x2141dc: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2141ECu;
            goto label_2141ec;
        }
    }
    ctx->pc = 0x2141E0u;
    // 0x2141e0: 0xc084294  jal         func_210A50
    ctx->pc = 0x2141E0u;
    SET_GPR_U32(ctx, 31, 0x2141E8u);
    ctx->pc = 0x2141E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2141E0u;
    // 0x2141e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210A50u, 0x2141E0u, 0x2141E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2141E8u;
label_2141e8:
    // 0x2141e8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2141e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_2141ec:
    // 0x2141ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2141ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2141f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2141F0u;
    SET_GPR_U32(ctx, 31, 0x2141F8u);
    ctx->pc = 0x2141F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2141F0u;
    // 0x2141f4: 0x24a59438  addiu       $a1, $a1, -0x6BC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2141F0u, 0x2141F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2141F8u;
label_2141f8:
    // 0x2141f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2141f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2141fc:
    // 0x2141fc: 0x9382d930  lbu         $v0, -0x26D0($gp)
    ctx->pc = 0x2141fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957360)));
    // 0x214200: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x214200u;
    {
        const bool branch_taken_0x214200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x214204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214200u;
        // 0x214204: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214200) {
            ctx->pc = 0x21420Cu;
            goto label_21420c;
        }
    }
    ctx->pc = 0x214208u;
    // 0x214208: 0xa382d930  sb          $v0, -0x26D0($gp)
    ctx->pc = 0x214208u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957360), (uint8_t)GPR_U32(ctx, 2));
label_21420c:
    // 0x21420c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21420cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x214210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214214: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x214214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214218: 0x3e00008  jr          $ra
    ctx->pc = 0x214218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214218u;
        // 0x21421c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214220u;
}

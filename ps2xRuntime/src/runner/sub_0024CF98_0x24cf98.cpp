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

// Function: sub_0024CF98
// Address: 0x24cf98 - 0x24d290
void sub_0024CF98_0x24cf98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CF98_0x24cf98");
#endif

    switch (ctx->pc) {
        case 0x24d000u: goto label_24d000;
        case 0x24d01cu: goto label_24d01c;
        case 0x24d03cu: goto label_24d03c;
        case 0x24d05cu: goto label_24d05c;
        case 0x24d07cu: goto label_24d07c;
        case 0x24d09cu: goto label_24d09c;
        case 0x24d0bcu: goto label_24d0bc;
        case 0x24d0dcu: goto label_24d0dc;
        case 0x24d0fcu: goto label_24d0fc;
        case 0x24d11cu: goto label_24d11c;
        case 0x24d13cu: goto label_24d13c;
        case 0x24d15cu: goto label_24d15c;
        case 0x24d180u: goto label_24d180;
        case 0x24d1a0u: goto label_24d1a0;
        case 0x24d1c0u: goto label_24d1c0;
        case 0x24d1e0u: goto label_24d1e0;
        case 0x24d200u: goto label_24d200;
        case 0x24d220u: goto label_24d220;
        case 0x24d240u: goto label_24d240;
        case 0x24d260u: goto label_24d260;
        default: break;
    }

    ctx->pc = 0x24cf98u;

    // 0x24cf98: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x24cf98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x24cf9c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24cf9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24cfa0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24cfa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24cfa4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x24cfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x24cfa8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x24cfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x24cfac: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x24cfacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24cfb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24cfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24cfb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24cfb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cfb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24cfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24cfbc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x24cfbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cfc0: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x24cfc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x24cfc4: 0x104000a8  beqz        $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x24CFC4u;
    {
        const bool branch_taken_0x24cfc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CFC4u;
        // 0x24cfc8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cfc4) {
            ctx->pc = 0x24D268u;
            goto label_24d268;
        }
    }
    ctx->pc = 0x24CFCCu;
    // 0x24cfcc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24cfccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24cfd0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24cfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24cfd4: 0x24421c50  addiu       $v0, $v0, 0x1C50
    ctx->pc = 0x24cfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7248));
    // 0x24cfd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24cfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24cfdc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24cfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24cfe0: 0x800008  jr          $a0
    ctx->pc = 0x24CFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24CFE8u: goto label_24cfe8;
            case 0x24D024u: goto label_24d024;
            case 0x24D044u: goto label_24d044;
            case 0x24D064u: goto label_24d064;
            case 0x24D084u: goto label_24d084;
            case 0x24D0A4u: goto label_24d0a4;
            case 0x24D0C4u: goto label_24d0c4;
            case 0x24D0E4u: goto label_24d0e4;
            case 0x24D104u: goto label_24d104;
            case 0x24D124u: goto label_24d124;
            case 0x24D144u: goto label_24d144;
            case 0x24D168u: goto label_24d168;
            case 0x24D188u: goto label_24d188;
            case 0x24D1A8u: goto label_24d1a8;
            case 0x24D1C8u: goto label_24d1c8;
            case 0x24D1E8u: goto label_24d1e8;
            case 0x24D208u: goto label_24d208;
            case 0x24D228u: goto label_24d228;
            case 0x24D248u: goto label_24d248;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CFE0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24CFE8u;
label_24cfe8:
    // 0x24cfe8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24cfe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24cfec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24cfecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cff0: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x24cff0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x24cff4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24cff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24cff8: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24CFF8u;
    SET_GPR_U32(ctx, 31, 0x24D000u);
    ctx->pc = 0x24CFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CFF8u;
    // 0x24cffc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24CFF8u, 0x24D000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D000u;
label_24d000:
    // 0x24d000: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d000u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d004: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x24d004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x24d008: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d00c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d00cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d010: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d010u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d014: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D014u;
    SET_GPR_U32(ctx, 31, 0x24D01Cu);
    ctx->pc = 0x24D018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D014u;
    // 0x24d018: 0x34840002  ori         $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D014u, 0x24D01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D01Cu;
label_24d01c:
    // 0x24d01c: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x24D01Cu;
    {
        const bool branch_taken_0x24d01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D01Cu;
        // 0x24d020: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d01c) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D024u;
label_24d024:
    // 0x24d024: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d028: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d02c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d02cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d030: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d034: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D034u;
    SET_GPR_U32(ctx, 31, 0x24D03Cu);
    ctx->pc = 0x24D038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D034u;
    // 0x24d038: 0x34840009  ori         $a0, $a0, 0x9 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)9);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D034u, 0x24D03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D03Cu;
label_24d03c:
    // 0x24d03c: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x24D03Cu;
    {
        const bool branch_taken_0x24d03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D03Cu;
        // 0x24d040: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d03c) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D044u;
label_24d044:
    // 0x24d044: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d048: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d04c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d04cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d050: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d050u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d054: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D054u;
    SET_GPR_U32(ctx, 31, 0x24D05Cu);
    ctx->pc = 0x24D058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D054u;
    // 0x24d058: 0x34840017  ori         $a0, $a0, 0x17 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)23);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D054u, 0x24D05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D05Cu;
label_24d05c:
    // 0x24d05c: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x24D05Cu;
    {
        const bool branch_taken_0x24d05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D05Cu;
        // 0x24d060: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d05c) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D064u;
label_24d064:
    // 0x24d064: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d068: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d06c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d06cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d070: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d074: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D074u;
    SET_GPR_U32(ctx, 31, 0x24D07Cu);
    ctx->pc = 0x24D078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D074u;
    // 0x24d078: 0x3484000f  ori         $a0, $a0, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D074u, 0x24D07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D07Cu;
label_24d07c:
    // 0x24d07c: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x24D07Cu;
    {
        const bool branch_taken_0x24d07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D07Cu;
        // 0x24d080: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d07c) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D084u;
label_24d084:
    // 0x24d084: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d088: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d08c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d08cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d090: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d094: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D094u;
    SET_GPR_U32(ctx, 31, 0x24D09Cu);
    ctx->pc = 0x24D098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D094u;
    // 0x24d098: 0x34840010  ori         $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D094u, 0x24D09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D09Cu;
label_24d09c:
    // 0x24d09c: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x24D09Cu;
    {
        const bool branch_taken_0x24d09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D09Cu;
        // 0x24d0a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d09c) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D0A4u;
label_24d0a4:
    // 0x24d0a4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d0a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d0acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0b0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d0b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0b4: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D0B4u;
    SET_GPR_U32(ctx, 31, 0x24D0BCu);
    ctx->pc = 0x24D0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D0B4u;
    // 0x24d0b8: 0x34840011  ori         $a0, $a0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D0B4u, 0x24D0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D0BCu;
label_24d0bc:
    // 0x24d0bc: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x24D0BCu;
    {
        const bool branch_taken_0x24d0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D0BCu;
        // 0x24d0c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d0bc) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D0C4u;
label_24d0c4:
    // 0x24d0c4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d0c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d0ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d0d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0d4: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D0D4u;
    SET_GPR_U32(ctx, 31, 0x24D0DCu);
    ctx->pc = 0x24D0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D0D4u;
    // 0x24d0d8: 0x34840012  ori         $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D0D4u, 0x24D0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D0DCu;
label_24d0dc:
    // 0x24d0dc: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x24D0DCu;
    {
        const bool branch_taken_0x24d0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D0DCu;
        // 0x24d0e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d0dc) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D0E4u;
label_24d0e4:
    // 0x24d0e4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d0e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d0ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0f0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d0f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d0f4: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D0F4u;
    SET_GPR_U32(ctx, 31, 0x24D0FCu);
    ctx->pc = 0x24D0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D0F4u;
    // 0x24d0f8: 0x34840013  ori         $a0, $a0, 0x13 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D0F4u, 0x24D0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D0FCu;
label_24d0fc:
    // 0x24d0fc: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x24D0FCu;
    {
        const bool branch_taken_0x24d0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D0FCu;
        // 0x24d100: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d0fc) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D104u;
label_24d104:
    // 0x24d104: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d104u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d108: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d10c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d10cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d110: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d110u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d114: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D114u;
    SET_GPR_U32(ctx, 31, 0x24D11Cu);
    ctx->pc = 0x24D118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D114u;
    // 0x24d118: 0x34840014  ori         $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D114u, 0x24D11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D11Cu;
label_24d11c:
    // 0x24d11c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x24D11Cu;
    {
        const bool branch_taken_0x24d11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D11Cu;
        // 0x24d120: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d11c) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D124u;
label_24d124:
    // 0x24d124: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d124u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d128: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d12c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d12cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d130: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d130u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d134: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D134u;
    SET_GPR_U32(ctx, 31, 0x24D13Cu);
    ctx->pc = 0x24D138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D134u;
    // 0x24d138: 0x34840019  ori         $a0, $a0, 0x19 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D134u, 0x24D13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D13Cu;
label_24d13c:
    // 0x24d13c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x24D13Cu;
    {
        const bool branch_taken_0x24d13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D13Cu;
        // 0x24d140: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d13c) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D144u;
label_24d144:
    // 0x24d144: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x24d144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24d148: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24d148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d14c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24d14cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24d150: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24d150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d154: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x24D154u;
    SET_GPR_U32(ctx, 31, 0x24D15Cu);
    ctx->pc = 0x24D158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D154u;
    // 0x24d158: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x24D154u, 0x24D15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D15Cu;
label_24d15c:
    // 0x24d15c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x24d15cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d160: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x24D160u;
    {
        const bool branch_taken_0x24d160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D160u;
        // 0x24d164: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d160) {
            ctx->pc = 0x24D270u;
            goto label_24d270;
        }
    }
    ctx->pc = 0x24D168u;
label_24d168:
    // 0x24d168: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d16c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d16cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d170: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d174: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d174u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d178: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D178u;
    SET_GPR_U32(ctx, 31, 0x24D180u);
    ctx->pc = 0x24D17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D178u;
    // 0x24d17c: 0x34840005  ori         $a0, $a0, 0x5 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D178u, 0x24D180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D180u;
label_24d180:
    // 0x24d180: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x24D180u;
    {
        const bool branch_taken_0x24d180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D180u;
        // 0x24d184: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d180) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D188u;
label_24d188:
    // 0x24d188: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d18c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d190: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d194: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d198: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D198u;
    SET_GPR_U32(ctx, 31, 0x24D1A0u);
    ctx->pc = 0x24D19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D198u;
    // 0x24d19c: 0x34840006  ori         $a0, $a0, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D198u, 0x24D1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D1A0u;
label_24d1a0:
    // 0x24d1a0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x24D1A0u;
    {
        const bool branch_taken_0x24d1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D1A0u;
        // 0x24d1a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d1a0) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D1A8u;
label_24d1a8:
    // 0x24d1a8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d1ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d1b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d1b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d1b4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d1b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d1b8: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D1B8u;
    SET_GPR_U32(ctx, 31, 0x24D1C0u);
    ctx->pc = 0x24D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D1B8u;
    // 0x24d1bc: 0x34840018  ori         $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D1B8u, 0x24D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D1C0u;
label_24d1c0:
    // 0x24d1c0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x24D1C0u;
    {
        const bool branch_taken_0x24d1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D1C0u;
        // 0x24d1c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d1c0) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D1C8u;
label_24d1c8:
    // 0x24d1c8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d1cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d1ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d1d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d1d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d1d4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d1d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d1d8: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D1D8u;
    SET_GPR_U32(ctx, 31, 0x24D1E0u);
    ctx->pc = 0x24D1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D1D8u;
    // 0x24d1dc: 0x3484000e  ori         $a0, $a0, 0xE (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D1D8u, 0x24D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D1E0u;
label_24d1e0:
    // 0x24d1e0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x24D1E0u;
    {
        const bool branch_taken_0x24d1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D1E0u;
        // 0x24d1e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d1e0) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D1E8u;
label_24d1e8:
    // 0x24d1e8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d1ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d1ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d1f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d1f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d1f4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d1f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d1f8: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D1F8u;
    SET_GPR_U32(ctx, 31, 0x24D200u);
    ctx->pc = 0x24D1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D1F8u;
    // 0x24d1fc: 0x3484000a  ori         $a0, $a0, 0xA (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)10);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D1F8u, 0x24D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D200u;
label_24d200:
    // 0x24d200: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x24D200u;
    {
        const bool branch_taken_0x24d200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D200u;
        // 0x24d204: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d200) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D208u;
label_24d208:
    // 0x24d208: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d208u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d20c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d210: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d214: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d214u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d218: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D218u;
    SET_GPR_U32(ctx, 31, 0x24D220u);
    ctx->pc = 0x24D21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D218u;
    // 0x24d21c: 0x3484000b  ori         $a0, $a0, 0xB (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)11);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D218u, 0x24D220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D220u;
label_24d220:
    // 0x24d220: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x24D220u;
    {
        const bool branch_taken_0x24d220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D220u;
        // 0x24d224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d220) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D228u;
label_24d228:
    // 0x24d228: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d228u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d22c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d230: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d234: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d238: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D238u;
    SET_GPR_U32(ctx, 31, 0x24D240u);
    ctx->pc = 0x24D23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D238u;
    // 0x24d23c: 0x3484000c  ori         $a0, $a0, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D238u, 0x24D240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D240u;
label_24d240:
    // 0x24d240: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x24D240u;
    {
        const bool branch_taken_0x24d240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D240u;
        // 0x24d244: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d240) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D248u;
label_24d248:
    // 0x24d248: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x24d248u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x24d24c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d250: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24d250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d254: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x24d254u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d258: 0xc09e772  jal         func_279DC8
    ctx->pc = 0x24D258u;
    SET_GPR_U32(ctx, 31, 0x24D260u);
    ctx->pc = 0x24D25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D258u;
    // 0x24d25c: 0x3484000d  ori         $a0, $a0, 0xD (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13);
    ctx->in_delay_slot = false;
    ctx->pc = 0x279DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279DC8u, 0x24D258u, 0x24D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D260u;
label_24d260:
    // 0x24d260: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24D260u;
    {
        const bool branch_taken_0x24d260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D260u;
        // 0x24d264: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d260) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D268u;
label_24d268:
    // 0x24d268: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24D268u;
    {
        const bool branch_taken_0x24d268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D268u;
        // 0x24d26c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d268) {
            ctx->pc = 0x24D274u;
            goto label_24d274;
        }
    }
    ctx->pc = 0x24D270u;
label_24d270:
    // 0x24d270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24d270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24d274:
    // 0x24d274: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x24d274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d278: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x24d278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d27c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24d27cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d280: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24d280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24d284: 0x3e00008  jr          $ra
    ctx->pc = 0x24D284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D284u;
        // 0x24d288: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D28Cu;
    // 0x24d28c: 0x0  nop
    ctx->pc = 0x24d28cu;
    // NOP
}

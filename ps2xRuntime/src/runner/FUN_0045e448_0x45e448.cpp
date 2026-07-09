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

// Function: FUN_0045e448
// Address: 0x45e448 - 0x45e574
void FUN_0045e448_0x45e448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045e448_0x45e448");
#endif

    switch (ctx->pc) {
        case 0x45e474u: goto label_45e474;
        case 0x45e480u: goto label_45e480;
        case 0x45e48cu: goto label_45e48c;
        case 0x45e498u: goto label_45e498;
        case 0x45e4a8u: goto label_45e4a8;
        case 0x45e4b8u: goto label_45e4b8;
        case 0x45e4c8u: goto label_45e4c8;
        case 0x45e4dcu: goto label_45e4dc;
        case 0x45e4f0u: goto label_45e4f0;
        case 0x45e504u: goto label_45e504;
        case 0x45e518u: goto label_45e518;
        case 0x45e52cu: goto label_45e52c;
        case 0x45e540u: goto label_45e540;
        case 0x45e54cu: goto label_45e54c;
        case 0x45e560u: goto label_45e560;
        default: break;
    }

    ctx->pc = 0x45e448u;

    // 0x45e448: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45e448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45e44c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45e44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45e450: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45e450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45e454: 0x24425e80  addiu       $v0, $v0, 0x5E80
    ctx->pc = 0x45e454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24192));
    // 0x45e458: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45e458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45e45c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45e45cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45e460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45e460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45e464: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45e464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45e468: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45e468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x45e46c: 0xc0fafd0  jal         func_3EBF40
    ctx->pc = 0x45E46Cu;
    SET_GPR_U32(ctx, 31, 0x45E474u);
    ctx->pc = 0x45E470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E46Cu;
    // 0x45e470: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EBF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EBF40u, 0x45E46Cu, 0x45E474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E474u;
label_45e474:
    // 0x45e474: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45e474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45e478: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45E478u;
    SET_GPR_U32(ctx, 31, 0x45E480u);
    ctx->pc = 0x45E47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E478u;
    // 0x45e47c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E478u, 0x45E480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E480u;
label_45e480:
    // 0x45e480: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x45e480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x45e484: 0xc0d7abe  jal         func_35EAF8
    ctx->pc = 0x45E484u;
    SET_GPR_U32(ctx, 31, 0x45E48Cu);
    ctx->pc = 0x45E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E484u;
    // 0x45e488: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35EAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35EAF8u, 0x45E484u, 0x45E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E48Cu;
label_45e48c:
    // 0x45e48c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x45e48cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x45e490: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45E490u;
    SET_GPR_U32(ctx, 31, 0x45E498u);
    ctx->pc = 0x45E494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E490u;
    // 0x45e494: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E490u, 0x45E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E498u;
label_45e498:
    // 0x45e498: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x45e498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x45e49c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e49cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45e4a0: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45E4A0u;
    SET_GPR_U32(ctx, 31, 0x45E4A8u);
    ctx->pc = 0x45E4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E4A0u;
    // 0x45e4a4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E4A0u, 0x45E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E4A8u;
label_45e4a8:
    // 0x45e4a8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x45e4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x45e4ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45e4b0: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45E4B0u;
    SET_GPR_U32(ctx, 31, 0x45E4B8u);
    ctx->pc = 0x45E4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E4B0u;
    // 0x45e4b4: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E4B0u, 0x45E4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E4B8u;
label_45e4b8:
    // 0x45e4b8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45e4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x45e4bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45e4c0: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45E4C0u;
    SET_GPR_U32(ctx, 31, 0x45E4C8u);
    ctx->pc = 0x45E4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E4C0u;
    // 0x45e4c4: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E4C0u, 0x45E4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E4C8u;
label_45e4c8:
    // 0x45e4c8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x45e4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x45e4cc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x45E4CCu;
    {
        const bool branch_taken_0x45e4cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E4CCu;
        // 0x45e4d0: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45e4cc) {
            ctx->pc = 0x45E4DCu;
            goto label_45e4dc;
        }
    }
    ctx->pc = 0x45E4D4u;
    // 0x45e4d4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45E4D4u;
    SET_GPR_U32(ctx, 31, 0x45E4DCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E4D4u, 0x45E4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E4DCu;
label_45e4dc:
    // 0x45e4dc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x45e4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x45e4e0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45E4E0u;
    {
        const bool branch_taken_0x45e4e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e4e0) {
            ctx->pc = 0x45E4E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E4E0u;
            // 0x45e4e4: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E4F4u;
            goto label_45e4f4;
        }
    }
    ctx->pc = 0x45E4E8u;
    // 0x45e4e8: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45E4E8u;
    SET_GPR_U32(ctx, 31, 0x45E4F0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E4E8u, 0x45E4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E4F0u;
label_45e4f0:
    // 0x45e4f0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x45e4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_45e4f4:
    // 0x45e4f4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45E4F4u;
    {
        const bool branch_taken_0x45e4f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e4f4) {
            ctx->pc = 0x45E4F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E4F4u;
            // 0x45e4f8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E508u;
            goto label_45e508;
        }
    }
    ctx->pc = 0x45E4FCu;
    // 0x45e4fc: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45E4FCu;
    SET_GPR_U32(ctx, 31, 0x45E504u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E4FCu, 0x45E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E504u;
label_45e504:
    // 0x45e504: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x45e504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45e508:
    // 0x45e508: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45E508u;
    {
        const bool branch_taken_0x45e508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e508) {
            ctx->pc = 0x45E50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E508u;
            // 0x45e50c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E51Cu;
            goto label_45e51c;
        }
    }
    ctx->pc = 0x45E510u;
    // 0x45e510: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45E510u;
    SET_GPR_U32(ctx, 31, 0x45E518u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E510u, 0x45E518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E518u;
label_45e518:
    // 0x45e518: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45e518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45e51c:
    // 0x45e51c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45E51Cu;
    {
        const bool branch_taken_0x45e51c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e51c) {
            ctx->pc = 0x45E520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E51Cu;
            // 0x45e520: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E530u;
            goto label_45e530;
        }
    }
    ctx->pc = 0x45E524u;
    // 0x45e524: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45E524u;
    SET_GPR_U32(ctx, 31, 0x45E52Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E524u, 0x45E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E52Cu;
label_45e52c:
    // 0x45e52c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45e52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_45e530:
    // 0x45e530: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45E530u;
    {
        const bool branch_taken_0x45e530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e530) {
            ctx->pc = 0x45E534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E530u;
            // 0x45e534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E544u;
            goto label_45e544;
        }
    }
    ctx->pc = 0x45E538u;
    // 0x45e538: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45E538u;
    SET_GPR_U32(ctx, 31, 0x45E540u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E538u, 0x45E540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E540u;
label_45e540:
    // 0x45e540: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45e540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e544:
    // 0x45e544: 0xc115cda  jal         func_457368
    ctx->pc = 0x45E544u;
    SET_GPR_U32(ctx, 31, 0x45E54Cu);
    ctx->pc = 0x45E548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E544u;
    // 0x45e548: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x45E544u, 0x45E54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E54Cu;
label_45e54c:
    // 0x45e54c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45e54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x45e550: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45E550u;
    {
        const bool branch_taken_0x45e550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e550) {
            ctx->pc = 0x45E554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E550u;
            // 0x45e554: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E564u;
            goto label_45e564;
        }
    }
    ctx->pc = 0x45E558u;
    // 0x45e558: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45E558u;
    SET_GPR_U32(ctx, 31, 0x45E560u);
    ctx->pc = 0x45E55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E558u;
    // 0x45e55c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45E558u, 0x45E560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E560u;
label_45e560:
    // 0x45e560: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45e560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45e564:
    // 0x45e564: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45e564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45e568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45e568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45e56c: 0x3e00008  jr          $ra
    ctx->pc = 0x45E56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E56Cu;
        // 0x45e570: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45E574u;
}

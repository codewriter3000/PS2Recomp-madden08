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

// Function: FUN_005d74f0
// Address: 0x5d74f0 - 0x5d7648
void FUN_005d74f0_0x5d74f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d74f0_0x5d74f0");
#endif

    switch (ctx->pc) {
        case 0x5d7520u: goto label_5d7520;
        case 0x5d7530u: goto label_5d7530;
        case 0x5d7540u: goto label_5d7540;
        case 0x5d7550u: goto label_5d7550;
        case 0x5d7560u: goto label_5d7560;
        case 0x5d7590u: goto label_5d7590;
        case 0x5d75a4u: goto label_5d75a4;
        case 0x5d75b8u: goto label_5d75b8;
        case 0x5d75ccu: goto label_5d75cc;
        case 0x5d75f4u: goto label_5d75f4;
        case 0x5d7610u: goto label_5d7610;
        case 0x5d7620u: goto label_5d7620;
        case 0x5d762cu: goto label_5d762c;
        default: break;
    }

    ctx->pc = 0x5d74f0u;

    // 0x5d74f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5d74f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5d74f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5d74f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5d74f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d74f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d74fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5d74fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5d7500: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5d7500u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5d7504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d7504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d7508: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5D7508u;
    {
        const bool branch_taken_0x5d7508 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7508u;
        // 0x5d750c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7508) {
            ctx->pc = 0x5D7538u;
            goto label_5d7538;
        }
    }
    ctx->pc = 0x5D7510u;
    // 0x5d7510: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d7510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7514: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x5d7514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x5d7518: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5D7518u;
    SET_GPR_U32(ctx, 31, 0x5D7520u);
    ctx->pc = 0x5D751Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7518u;
    // 0x5d751c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5D7518u, 0x5D7520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7520u;
label_5d7520:
    // 0x5d7520: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D7520u;
    {
        const bool branch_taken_0x5d7520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d7520) {
            ctx->pc = 0x5D7538u;
            goto label_5d7538;
        }
    }
    ctx->pc = 0x5D7528u;
    // 0x5d7528: 0xc175ddc  jal         func_5D7770
    ctx->pc = 0x5D7528u;
    SET_GPR_U32(ctx, 31, 0x5D7530u);
    ctx->pc = 0x5D752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7528u;
    // 0x5d752c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7770u, 0x5D7528u, 0x5D7530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7530u;
label_5d7530:
    // 0x5d7530: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5D7530u;
    {
        const bool branch_taken_0x5d7530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7530) {
            ctx->pc = 0x5D7534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D7530u;
            // 0x5d7534: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7588u;
            goto label_5d7588;
        }
    }
    ctx->pc = 0x5D7538u;
label_5d7538:
    // 0x5d7538: 0xc175d0a  jal         func_5D7428
    ctx->pc = 0x5D7538u;
    SET_GPR_U32(ctx, 31, 0x5D7540u);
    ctx->pc = 0x5D7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7428u, 0x5D7538u, 0x5D7540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7540u;
label_5d7540:
    // 0x5d7540: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5D7540u;
    {
        const bool branch_taken_0x5d7540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d7540) {
            ctx->pc = 0x5D7544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D7540u;
            // 0x5d7544: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7588u;
            goto label_5d7588;
        }
    }
    ctx->pc = 0x5D7548u;
    // 0x5d7548: 0xc158662  jal         func_561988
    ctx->pc = 0x5D7548u;
    SET_GPR_U32(ctx, 31, 0x5D7550u);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x5D7548u, 0x5D7550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7550u;
label_5d7550:
    // 0x5d7550: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5D7550u;
    {
        const bool branch_taken_0x5d7550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7550) {
            ctx->pc = 0x5D7554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D7550u;
            // 0x5d7554: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7588u;
            goto label_5d7588;
        }
    }
    ctx->pc = 0x5D7558u;
    // 0x5d7558: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D7558u;
    SET_GPR_U32(ctx, 31, 0x5D7560u);
    ctx->pc = 0x5D755Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7558u;
    // 0x5d755c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D7558u, 0x5D7560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7560u;
label_5d7560:
    // 0x5d7560: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D7560u;
    {
        const bool branch_taken_0x5d7560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d7560) {
            ctx->pc = 0x5D7564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D7560u;
            // 0x5d7564: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7588u;
            goto label_5d7588;
        }
    }
    ctx->pc = 0x5D7568u;
    // 0x5d7568: 0x8f8399b8  lw          $v1, -0x6648($gp)
    ctx->pc = 0x5d7568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
    // 0x5d756c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x5d756cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5d7570: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D7570u;
    {
        const bool branch_taken_0x5d7570 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5D7574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7570u;
        // 0x5d7574: 0x701021  addu        $v0, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7570) {
            ctx->pc = 0x5D7580u;
            goto label_5d7580;
        }
    }
    ctx->pc = 0x5D7578u;
    // 0x5d7578: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5D7578u;
    {
        const bool branch_taken_0x5d7578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7578u;
        // 0x5d757c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7578) {
            ctx->pc = 0x5D7588u;
            goto label_5d7588;
        }
    }
    ctx->pc = 0x5D7580u;
label_5d7580:
    // 0x5d7580: 0x90430014  lbu         $v1, 0x14($v0)
    ctx->pc = 0x5d7580u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x5d7584: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x5d7584u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_5d7588:
    // 0x5d7588: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5D7588u;
    SET_GPR_U32(ctx, 31, 0x5D7590u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5D7588u, 0x5D7590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7590u;
label_5d7590:
    // 0x5d7590: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5d7590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d7594: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5D7594u;
    {
        const bool branch_taken_0x5d7594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5d7594) {
            ctx->pc = 0x5D7598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D7594u;
            // 0x5d7598: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D75DCu;
            goto label_5d75dc;
        }
    }
    ctx->pc = 0x5D759Cu;
    // 0x5d759c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5D759Cu;
    SET_GPR_U32(ctx, 31, 0x5D75A4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5D759Cu, 0x5D75A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D75A4u;
label_5d75a4:
    // 0x5d75a4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5d75a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d75a8: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5D75A8u;
    {
        const bool branch_taken_0x5d75a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5d75a8) {
            ctx->pc = 0x5D75ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D75A8u;
            // 0x5d75ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D75DCu;
            goto label_5d75dc;
        }
    }
    ctx->pc = 0x5D75B0u;
    // 0x5d75b0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5D75B0u;
    SET_GPR_U32(ctx, 31, 0x5D75B8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5D75B0u, 0x5D75B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D75B8u;
label_5d75b8:
    // 0x5d75b8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x5d75b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5d75bc: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D75BCu;
    {
        const bool branch_taken_0x5d75bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5d75bc) {
            ctx->pc = 0x5D75C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D75BCu;
            // 0x5d75c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D75DCu;
            goto label_5d75dc;
        }
    }
    ctx->pc = 0x5D75C4u;
    // 0x5d75c4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5D75C4u;
    SET_GPR_U32(ctx, 31, 0x5D75CCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5D75C4u, 0x5D75CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D75CCu;
label_5d75cc:
    // 0x5d75cc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5d75ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5d75d0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D75D0u;
    {
        const bool branch_taken_0x5d75d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D75D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D75D0u;
        // 0x5d75d4: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d75d0) {
            ctx->pc = 0x5D75E4u;
            goto label_5d75e4;
        }
    }
    ctx->pc = 0x5D75D8u;
    // 0x5d75d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d75d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5d75dc:
    // 0x5d75dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d75dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d75e0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5d75e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_5d75e4:
    // 0x5d75e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D75E4u;
    {
        const bool branch_taken_0x5d75e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D75E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D75E4u;
        // 0x5d75e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d75e4) {
            ctx->pc = 0x5D75FCu;
            goto label_5d75fc;
        }
    }
    ctx->pc = 0x5D75ECu;
    // 0x5d75ec: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5D75ECu;
    SET_GPR_U32(ctx, 31, 0x5D75F4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5D75ECu, 0x5D75F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D75F4u;
label_5d75f4:
    // 0x5d75f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D75F4u;
    {
        const bool branch_taken_0x5d75f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D75F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D75F4u;
        // 0x5d75f8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d75f4) {
            ctx->pc = 0x5D7600u;
            goto label_5d7600;
        }
    }
    ctx->pc = 0x5D75FCu;
label_5d75fc:
    // 0x5d75fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5d75fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5d7600:
    // 0x5d7600: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d7600u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d7604: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d7604u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d7608: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5D7608u;
    SET_GPR_U32(ctx, 31, 0x5D7610u);
    ctx->pc = 0x5D760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7608u;
    // 0x5d760c: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5D7608u, 0x5D7610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7610u;
label_5d7610:
    // 0x5d7610: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D7610u;
    {
        const bool branch_taken_0x5d7610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7610) {
            ctx->pc = 0x5D7624u;
            goto label_5d7624;
        }
    }
    ctx->pc = 0x5D7618u;
    // 0x5d7618: 0xc157d56  jal         func_55F558
    ctx->pc = 0x5D7618u;
    SET_GPR_U32(ctx, 31, 0x5D7620u);
    ctx->pc = 0x55F558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F558u, 0x5D7618u, 0x5D7620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7620u;
label_5d7620:
    // 0x5d7620: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x5d7620u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_5d7624:
    // 0x5d7624: 0xc157e84  jal         func_55FA10
    ctx->pc = 0x5D7624u;
    SET_GPR_U32(ctx, 31, 0x5D762Cu);
    ctx->pc = 0x55FA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FA10u, 0x5D7624u, 0x5D762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D762Cu;
label_5d762c:
    // 0x5d762c: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x5d762cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x5d7630: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d7630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d7634: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5d7634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d7638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d763c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5d763cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d7640: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7640u;
        // 0x5d7644: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7648u;
}

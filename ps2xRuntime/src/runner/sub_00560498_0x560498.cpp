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

// Function: sub_00560498
// Address: 0x560498 - 0x560c00
void sub_00560498_0x560498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00560498_0x560498");
#endif

    switch (ctx->pc) {
        case 0x5604ccu: goto label_5604cc;
        case 0x5604dcu: goto label_5604dc;
        case 0x560500u: goto label_560500;
        case 0x560510u: goto label_560510;
        case 0x560520u: goto label_560520;
        case 0x560528u: goto label_560528;
        case 0x560538u: goto label_560538;
        case 0x560548u: goto label_560548;
        case 0x560558u: goto label_560558;
        case 0x560568u: goto label_560568;
        case 0x560598u: goto label_560598;
        case 0x5606b8u: goto label_5606b8;
        case 0x5606c0u: goto label_5606c0;
        case 0x5606ecu: goto label_5606ec;
        case 0x5606f4u: goto label_5606f4;
        case 0x560710u: goto label_560710;
        case 0x560720u: goto label_560720;
        case 0x56072cu: goto label_56072c;
        case 0x56073cu: goto label_56073c;
        case 0x560744u: goto label_560744;
        case 0x560754u: goto label_560754;
        case 0x56075cu: goto label_56075c;
        case 0x56076cu: goto label_56076c;
        case 0x5607ccu: goto label_5607cc;
        case 0x5607f8u: goto label_5607f8;
        case 0x560818u: goto label_560818;
        case 0x560820u: goto label_560820;
        case 0x560844u: goto label_560844;
        case 0x560890u: goto label_560890;
        case 0x560898u: goto label_560898;
        case 0x5608a8u: goto label_5608a8;
        case 0x5608b8u: goto label_5608b8;
        case 0x5608ccu: goto label_5608cc;
        case 0x5608e4u: goto label_5608e4;
        case 0x5608ecu: goto label_5608ec;
        case 0x56090cu: goto label_56090c;
        case 0x56091cu: goto label_56091c;
        case 0x56092cu: goto label_56092c;
        case 0x56093cu: goto label_56093c;
        case 0x56094cu: goto label_56094c;
        case 0x56095cu: goto label_56095c;
        case 0x56096cu: goto label_56096c;
        case 0x56097cu: goto label_56097c;
        case 0x56098cu: goto label_56098c;
        case 0x56099cu: goto label_56099c;
        case 0x5609c4u: goto label_5609c4;
        case 0x5609d4u: goto label_5609d4;
        case 0x5609e4u: goto label_5609e4;
        case 0x5609fcu: goto label_5609fc;
        case 0x560a18u: goto label_560a18;
        case 0x560a20u: goto label_560a20;
        case 0x560a30u: goto label_560a30;
        case 0x560a38u: goto label_560a38;
        case 0x560a48u: goto label_560a48;
        case 0x560a50u: goto label_560a50;
        case 0x560a58u: goto label_560a58;
        case 0x560a60u: goto label_560a60;
        case 0x560a74u: goto label_560a74;
        case 0x560a84u: goto label_560a84;
        case 0x560a90u: goto label_560a90;
        case 0x560a98u: goto label_560a98;
        case 0x560aa0u: goto label_560aa0;
        case 0x560ab4u: goto label_560ab4;
        case 0x560accu: goto label_560acc;
        case 0x560ae8u: goto label_560ae8;
        case 0x560af0u: goto label_560af0;
        case 0x560af8u: goto label_560af8;
        case 0x560b00u: goto label_560b00;
        case 0x560b0cu: goto label_560b0c;
        case 0x560b20u: goto label_560b20;
        case 0x560b34u: goto label_560b34;
        case 0x560b3cu: goto label_560b3c;
        case 0x560b50u: goto label_560b50;
        case 0x560b58u: goto label_560b58;
        case 0x560b68u: goto label_560b68;
        case 0x560b80u: goto label_560b80;
        case 0x560b88u: goto label_560b88;
        case 0x560b98u: goto label_560b98;
        case 0x560ba8u: goto label_560ba8;
        case 0x560bc0u: goto label_560bc0;
        case 0x560bc8u: goto label_560bc8;
        case 0x560bd8u: goto label_560bd8;
        default: break;
    }

    ctx->pc = 0x560498u;

    // 0x560498: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x560498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x56049c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x56049cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5604a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5604a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5604a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5604a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5604a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5604a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5604ac: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5604acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5604b0: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x5604b0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x5604b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5604b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5604b8: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5604b8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5604bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5604bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5604c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5604c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5604c4: 0xc1a66b8  jal         func_699AE0
    ctx->pc = 0x5604C4u;
    SET_GPR_U32(ctx, 31, 0x5604CCu);
    ctx->pc = 0x5604C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5604C4u;
    // 0x5604c8: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x699AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699AE0u, 0x5604C4u, 0x5604CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5604CCu;
label_5604cc:
    // 0x5604cc: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5604CCu;
    {
        const bool branch_taken_0x5604cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5604D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5604CCu;
        // 0x5604d0: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5604cc) {
            ctx->pc = 0x5604E0u;
            goto label_5604e0;
        }
    }
    ctx->pc = 0x5604D4u;
    // 0x5604d4: 0xc15870e  jal         func_561C38
    ctx->pc = 0x5604D4u;
    SET_GPR_U32(ctx, 31, 0x5604DCu);
    ctx->pc = 0x561C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C38u, 0x5604D4u, 0x5604DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5604DCu;
label_5604dc:
    // 0x5604dc: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x5604dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
label_5604e0:
    // 0x5604e0: 0x8c62014c  lw          $v0, 0x14C($v1)
    ctx->pc = 0x5604e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 332)));
    // 0x5604e4: 0x1c4001bd  bgtz        $v0, . + 4 + (0x1BD << 2)
    ctx->pc = 0x5604E4u;
    {
        const bool branch_taken_0x5604e4 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x5604E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5604E4u;
        // 0x5604e8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5604e4) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x5604ECu;
    // 0x5604ec: 0x9062015d  lbu         $v0, 0x15D($v1)
    ctx->pc = 0x5604ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 349)));
    // 0x5604f0: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x5604F0u;
    {
        const bool branch_taken_0x5604f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5604f0) {
            ctx->pc = 0x5606B0u;
            goto label_5606b0;
        }
    }
    ctx->pc = 0x5604F8u;
    // 0x5604f8: 0xc157e80  jal         func_55FA00
    ctx->pc = 0x5604F8u;
    SET_GPR_U32(ctx, 31, 0x560500u);
    ctx->pc = 0x55FA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FA00u, 0x5604F8u, 0x560500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560500u;
label_560500:
    // 0x560500: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x560500u;
    {
        const bool branch_taken_0x560500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560500) {
            ctx->pc = 0x5606B0u;
            goto label_5606b0;
        }
    }
    ctx->pc = 0x560508u;
    // 0x560508: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x560508u;
    SET_GPR_U32(ctx, 31, 0x560510u);
    ctx->pc = 0x56050Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560508u;
    // 0x56050c: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x560508u, 0x560510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560510u;
label_560510:
    // 0x560510: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x560510u;
    {
        const bool branch_taken_0x560510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x560510) {
            ctx->pc = 0x5606B0u;
            goto label_5606b0;
        }
    }
    ctx->pc = 0x560518u;
    // 0x560518: 0xc151478  jal         func_5451E0
    ctx->pc = 0x560518u;
    SET_GPR_U32(ctx, 31, 0x560520u);
    ctx->pc = 0x56051Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560518u;
    // 0x56051c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x560518u, 0x560520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560520u;
label_560520:
    // 0x560520: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x560520u;
    SET_GPR_U32(ctx, 31, 0x560528u);
    ctx->pc = 0x560524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560520u;
    // 0x560524: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x560520u, 0x560528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560528u;
label_560528:
    // 0x560528: 0x16020061  bne         $s0, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x560528u;
    {
        const bool branch_taken_0x560528 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x560528) {
            ctx->pc = 0x5606B0u;
            goto label_5606b0;
        }
    }
    ctx->pc = 0x560530u;
    // 0x560530: 0xc184fc6  jal         func_613F18
    ctx->pc = 0x560530u;
    SET_GPR_U32(ctx, 31, 0x560538u);
    ctx->pc = 0x613F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613F18u, 0x560530u, 0x560538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560538u;
label_560538:
    // 0x560538: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x560538u;
    {
        const bool branch_taken_0x560538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x560538) {
            ctx->pc = 0x5606B0u;
            goto label_5606b0;
        }
    }
    ctx->pc = 0x560540u;
    // 0x560540: 0xc18509e  jal         func_614278
    ctx->pc = 0x560540u;
    SET_GPR_U32(ctx, 31, 0x560548u);
    ctx->pc = 0x614278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x614278u, 0x560540u, 0x560548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560548u;
label_560548:
    // 0x560548: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x560548u;
    {
        const bool branch_taken_0x560548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x560548) {
            ctx->pc = 0x5606B0u;
            goto label_5606b0;
        }
    }
    ctx->pc = 0x560550u;
    // 0x560550: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x560550u;
    SET_GPR_U32(ctx, 31, 0x560558u);
    ctx->pc = 0x560554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560550u;
    // 0x560554: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x560550u, 0x560558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560558u;
label_560558:
    // 0x560558: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x560558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56055c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x56055cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560560: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x560560u;
    SET_GPR_U32(ctx, 31, 0x560568u);
    ctx->pc = 0x560564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560560u;
    // 0x560564: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x560560u, 0x560568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560568u;
label_560568:
    // 0x560568: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x560568u;
    {
        const bool branch_taken_0x560568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560568u;
        // 0x56056c: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560568) {
            ctx->pc = 0x5606B0u;
            goto label_5606b0;
        }
    }
    ctx->pc = 0x560570u;
    // 0x560570: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x560570u;
    {
        const bool branch_taken_0x560570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x560574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560570u;
        // 0x560574: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560570) {
            ctx->pc = 0x5605ACu;
            goto label_5605ac;
        }
    }
    ctx->pc = 0x560578u;
    // 0x560578: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x560578u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x56057c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x56057Cu;
    {
        const bool branch_taken_0x56057c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56057c) {
            ctx->pc = 0x5605ACu;
            goto label_5605ac;
        }
    }
    ctx->pc = 0x560584u;
    // 0x560584: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x560584u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x560588: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x560588u;
    {
        const bool branch_taken_0x560588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560588) {
            ctx->pc = 0x5605ACu;
            goto label_5605ac;
        }
    }
    ctx->pc = 0x560590u;
    // 0x560590: 0xc18cdc2  jal         func_633708
    ctx->pc = 0x560590u;
    SET_GPR_U32(ctx, 31, 0x560598u);
    ctx->pc = 0x633708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633708u, 0x560590u, 0x560598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560598u;
label_560598:
    // 0x560598: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x560598u;
    {
        const bool branch_taken_0x560598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560598u;
        // 0x56059c: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560598) {
            ctx->pc = 0x5605ACu;
            goto label_5605ac;
        }
    }
    ctx->pc = 0x5605A0u;
    // 0x5605a0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x5605a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5605a4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x5605a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5605a8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5605a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5605ac:
    // 0x5605ac: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x5605ACu;
    {
        const bool branch_taken_0x5605ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5605B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5605ACu;
        // 0x5605b0: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5605ac) {
            ctx->pc = 0x5606CCu;
            goto label_5606cc;
        }
    }
    ctx->pc = 0x5605B4u;
    // 0x5605b4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5605B4u;
    {
        const bool branch_taken_0x5605b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5605B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5605B4u;
        // 0x5605b8: 0x2402003a  addiu       $v0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5605b4) {
            ctx->pc = 0x5605CCu;
            goto label_5605cc;
        }
    }
    ctx->pc = 0x5605BCu;
    // 0x5605bc: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5605BCu;
    {
        const bool branch_taken_0x5605bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5605C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5605BCu;
        // 0x5605c0: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5605bc) {
            ctx->pc = 0x5605CCu;
            goto label_5605cc;
        }
    }
    ctx->pc = 0x5605C4u;
    // 0x5605c4: 0x16220041  bne         $s1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5605C4u;
    {
        const bool branch_taken_0x5605c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5605c4) {
            ctx->pc = 0x5606CCu;
            goto label_5606cc;
        }
    }
    ctx->pc = 0x5605CCu;
label_5605cc:
    // 0x5605cc: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x5605ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x5605d0: 0x90620160  lbu         $v0, 0x160($v1)
    ctx->pc = 0x5605d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x5605d4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5605D4u;
    {
        const bool branch_taken_0x5605d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5605D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5605D4u;
        // 0x5605d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5605d4) {
            ctx->pc = 0x560620u;
            goto label_560620;
        }
    }
    ctx->pc = 0x5605DCu;
    // 0x5605dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5605dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5605e0: 0xa0620160  sb          $v0, 0x160($v1)
    ctx->pc = 0x5605e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 352), (uint8_t)GPR_U32(ctx, 2));
    // 0x5605e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5605e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5605e8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x5605e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5605ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5605ECu;
    {
        const bool branch_taken_0x5605ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5605F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5605ECu;
        // 0x5605f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5605ec) {
            ctx->pc = 0x5605FCu;
            goto label_5605fc;
        }
    }
    ctx->pc = 0x5605F4u;
    // 0x5605f4: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x5605f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x5605f8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x5605f8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5605fc:
    // 0x5605fc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5605FCu;
    {
        const bool branch_taken_0x5605fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x560600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5605FCu;
        // 0x560600: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5605fc) {
            ctx->pc = 0x56060Cu;
            goto label_56060c;
        }
    }
    ctx->pc = 0x560604u;
    // 0x560604: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x560604u;
    {
        const bool branch_taken_0x560604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x560608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560604u;
        // 0x560608: 0xac400150  sw          $zero, 0x150($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560604) {
            ctx->pc = 0x560618u;
            goto label_560618;
        }
    }
    ctx->pc = 0x56060Cu;
label_56060c:
    // 0x56060c: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x56060cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x560610: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x560610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x560614: 0xac620150  sw          $v0, 0x150($v1)
    ctx->pc = 0x560614u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 336), GPR_U32(ctx, 2));
label_560618:
    // 0x560618: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x560618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x56061c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56061cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_560620:
    // 0x560620: 0x90640160  lbu         $a0, 0x160($v1)
    ctx->pc = 0x560620u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 352)));
    // 0x560624: 0x14820029  bne         $a0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x560624u;
    {
        const bool branch_taken_0x560624 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x560624) {
            ctx->pc = 0x5606CCu;
            goto label_5606cc;
        }
    }
    ctx->pc = 0x56062Cu;
    // 0x56062c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x56062cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x560630: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x560630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x560634: 0x0  nop
    ctx->pc = 0x560634u;
    // NOP
    // 0x560638: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x560638u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56063c: 0x0  nop
    ctx->pc = 0x56063cu;
    // NOP
    // 0x560640: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x560640u;
    {
        const bool branch_taken_0x560640 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x560640) {
            ctx->pc = 0x5606CCu;
            goto label_5606cc;
        }
    }
    ctx->pc = 0x560648u;
    // 0x560648: 0x8c620150  lw          $v0, 0x150($v1)
    ctx->pc = 0x560648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x56064c: 0x1c40001f  bgtz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x56064Cu;
    {
        const bool branch_taken_0x56064c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x560650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56064Cu;
        // 0x560650: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56064c) {
            ctx->pc = 0x5606CCu;
            goto label_5606cc;
        }
    }
    ctx->pc = 0x560654u;
    // 0x560654: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x560654u;
    {
        const bool branch_taken_0x560654 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x560658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560654u;
        // 0x560658: 0x2e220038  sltiu       $v0, $s1, 0x38 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)56) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x560654) {
            ctx->pc = 0x560680u;
            goto label_560680;
        }
    }
    ctx->pc = 0x56065Cu;
    // 0x56065c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x56065Cu;
    {
        const bool branch_taken_0x56065c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x560660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56065Cu;
        // 0x560660: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56065c) {
            ctx->pc = 0x56069Cu;
            goto label_56069c;
        }
    }
    ctx->pc = 0x560664u;
    // 0x560664: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x560664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x560668: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x560668u;
    {
        const bool branch_taken_0x560668 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x56066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560668u;
        // 0x56066c: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560668) {
            ctx->pc = 0x560688u;
            goto label_560688;
        }
    }
    ctx->pc = 0x560670u;
    // 0x560670: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x560670u;
    {
        const bool branch_taken_0x560670 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x560674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560670u;
        // 0x560674: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560670) {
            ctx->pc = 0x560690u;
            goto label_560690;
        }
    }
    ctx->pc = 0x560678u;
    // 0x560678: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x560678u;
    {
        const bool branch_taken_0x560678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560678u;
        // 0x56067c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560678) {
            ctx->pc = 0x5606A0u;
            goto label_5606a0;
        }
    }
    ctx->pc = 0x560680u;
label_560680:
    // 0x560680: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x560680u;
    {
        const bool branch_taken_0x560680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x560684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560680u;
        // 0x560684: 0xac640158  sw          $a0, 0x158($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 344), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560680) {
            ctx->pc = 0x560698u;
            goto label_560698;
        }
    }
    ctx->pc = 0x560688u;
label_560688:
    // 0x560688: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x560688u;
    {
        const bool branch_taken_0x560688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560688u;
        // 0x56068c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560688) {
            ctx->pc = 0x560694u;
            goto label_560694;
        }
    }
    ctx->pc = 0x560690u;
label_560690:
    // 0x560690: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x560690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_560694:
    // 0x560694: 0xac620158  sw          $v0, 0x158($v1)
    ctx->pc = 0x560694u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 344), GPR_U32(ctx, 2));
label_560698:
    // 0x560698: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x560698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
label_56069c:
    // 0x56069c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x56069cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5606a0:
    // 0x5606a0: 0xa0400160  sb          $zero, 0x160($v0)
    ctx->pc = 0x5606a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 352), (uint8_t)GPR_U32(ctx, 0));
    // 0x5606a4: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x5606a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x5606a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5606A8u;
    {
        const bool branch_taken_0x5606a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5606ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5606A8u;
        // 0x5606ac: 0xac640154  sw          $a0, 0x154($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 340), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5606a8) {
            ctx->pc = 0x5606CCu;
            goto label_5606cc;
        }
    }
    ctx->pc = 0x5606B0u;
label_5606b0:
    // 0x5606b0: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5606B0u;
    SET_GPR_U32(ctx, 31, 0x5606B8u);
    ctx->pc = 0x5606B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5606B0u;
    // 0x5606b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5606B0u, 0x5606B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5606B8u;
label_5606b8:
    // 0x5606b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5606B8u;
    SET_GPR_U32(ctx, 31, 0x5606C0u);
    ctx->pc = 0x5606BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5606B8u;
    // 0x5606bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5606B8u, 0x5606C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5606C0u;
label_5606c0:
    // 0x5606c0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5606C0u;
    {
        const bool branch_taken_0x5606c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5606C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5606C0u;
        // 0x5606c4: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5606c0) {
            ctx->pc = 0x5606CCu;
            goto label_5606cc;
        }
    }
    ctx->pc = 0x5606C8u;
    // 0x5606c8: 0xa0400160  sb          $zero, 0x160($v0)
    ctx->pc = 0x5606c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 352), (uint8_t)GPR_U32(ctx, 0));
label_5606cc:
    // 0x5606cc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5606ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5606d0: 0x0  nop
    ctx->pc = 0x5606d0u;
    // NOP
    // 0x5606d4: 0x4614a832  c.eq.s      $f21, $f20
    ctx->pc = 0x5606d4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5606d8: 0x0  nop
    ctx->pc = 0x5606d8u;
    // NOP
    // 0x5606dc: 0x4501013f  bc1t        . + 4 + (0x13F << 2)
    ctx->pc = 0x5606DCu;
    {
        const bool branch_taken_0x5606dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5606E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5606DCu;
        // 0x5606e0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5606dc) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x5606E4u;
    // 0x5606e4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5606E4u;
    SET_GPR_U32(ctx, 31, 0x5606ECu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5606E4u, 0x5606ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5606ECu;
label_5606ec:
    // 0x5606ec: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x5606ECu;
    SET_GPR_U32(ctx, 31, 0x5606F4u);
    ctx->pc = 0x5606F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5606ECu;
    // 0x5606f0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x5606ECu, 0x5606F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5606F4u;
label_5606f4:
    // 0x5606f4: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x5606f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5606f8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5606f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5606fc: 0x0  nop
    ctx->pc = 0x5606fcu;
    // NOP
    // 0x560700: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x560700u;
    {
        const bool branch_taken_0x560700 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x560700) {
            ctx->pc = 0x560724u;
            goto label_560724;
        }
    }
    ctx->pc = 0x560708u;
    // 0x560708: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x560708u;
    SET_GPR_U32(ctx, 31, 0x560710u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x560708u, 0x560710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560710u;
label_560710:
    // 0x560710: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x560710u;
    {
        const bool branch_taken_0x560710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x560710) {
            ctx->pc = 0x560724u;
            goto label_560724;
        }
    }
    ctx->pc = 0x560718u;
    // 0x560718: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x560718u;
    SET_GPR_U32(ctx, 31, 0x560720u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x560718u, 0x560720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560720u;
label_560720:
    // 0x560720: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x560720u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_560724:
    // 0x560724: 0xc16ea70  jal         func_5BA9C0
    ctx->pc = 0x560724u;
    SET_GPR_U32(ctx, 31, 0x56072Cu);
    ctx->pc = 0x5BA9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9C0u, 0x560724u, 0x56072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56072Cu;
label_56072c:
    // 0x56072c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x56072Cu;
    {
        const bool branch_taken_0x56072c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56072Cu;
        // 0x560730: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56072c) {
            ctx->pc = 0x560780u;
            goto label_560780;
        }
    }
    ctx->pc = 0x560734u;
    // 0x560734: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x560734u;
    SET_GPR_U32(ctx, 31, 0x56073Cu);
    ctx->pc = 0x560738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560734u;
    // 0x560738: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x560734u, 0x56073Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56073Cu;
label_56073c:
    // 0x56073c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56073Cu;
    SET_GPR_U32(ctx, 31, 0x560744u);
    ctx->pc = 0x560740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56073Cu;
    // 0x560740: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56073Cu, 0x560744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560744u;
label_560744:
    // 0x560744: 0x1050000e  beq         $v0, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x560744u;
    {
        const bool branch_taken_0x560744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x560748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560744u;
        // 0x560748: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560744) {
            ctx->pc = 0x560780u;
            goto label_560780;
        }
    }
    ctx->pc = 0x56074Cu;
    // 0x56074c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x56074Cu;
    SET_GPR_U32(ctx, 31, 0x560754u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x56074Cu, 0x560754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560754u;
label_560754:
    // 0x560754: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x560754u;
    SET_GPR_U32(ctx, 31, 0x56075Cu);
    ctx->pc = 0x560758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560754u;
    // 0x560758: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x560754u, 0x56075Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56075Cu;
label_56075c:
    // 0x56075c: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56075Cu;
    {
        const bool branch_taken_0x56075c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x560760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56075Cu;
        // 0x560760: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56075c) {
            ctx->pc = 0x560780u;
            goto label_560780;
        }
    }
    ctx->pc = 0x560764u;
    // 0x560764: 0xc151478  jal         func_5451E0
    ctx->pc = 0x560764u;
    SET_GPR_U32(ctx, 31, 0x56076Cu);
    ctx->pc = 0x560768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560764u;
    // 0x560768: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x560764u, 0x56076Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56076Cu;
label_56076c:
    // 0x56076c: 0x10520004  beq         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x56076Cu;
    {
        const bool branch_taken_0x56076c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x560770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56076Cu;
        // 0x560770: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56076c) {
            ctx->pc = 0x560780u;
            goto label_560780;
        }
    }
    ctx->pc = 0x560774u;
    // 0x560774: 0x16200033  bnez        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x560774u;
    {
        const bool branch_taken_0x560774 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x560778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560774u;
        // 0x560778: 0x2e300010  sltiu       $s0, $s1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x560774) {
            ctx->pc = 0x560844u;
            goto label_560844;
        }
    }
    ctx->pc = 0x56077Cu;
    // 0x56077c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x56077cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_560780:
    // 0x560780: 0x1222000c  beq         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x560780u;
    {
        const bool branch_taken_0x560780 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x560784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560780u;
        // 0x560784: 0x2e300010  sltiu       $s0, $s1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x560780) {
            ctx->pc = 0x5607B4u;
            goto label_5607b4;
        }
    }
    ctx->pc = 0x560788u;
    // 0x560788: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x560788u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x56078c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56078Cu;
    {
        const bool branch_taken_0x56078c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56078c) {
            ctx->pc = 0x5607A4u;
            goto label_5607a4;
        }
    }
    ctx->pc = 0x560794u;
    // 0x560794: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x560794u;
    {
        const bool branch_taken_0x560794 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x560794) {
            ctx->pc = 0x560818u;
            goto label_560818;
        }
    }
    ctx->pc = 0x56079Cu;
    // 0x56079c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x56079Cu;
    {
        const bool branch_taken_0x56079c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56079c) {
            ctx->pc = 0x560844u;
            goto label_560844;
        }
    }
    ctx->pc = 0x5607A4u;
label_5607a4:
    // 0x5607a4: 0x12000029  beqz        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5607A4u;
    {
        const bool branch_taken_0x5607a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5607A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5607A4u;
        // 0x5607a8: 0x2e22000e  sltiu       $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5607a4) {
            ctx->pc = 0x56084Cu;
            goto label_56084c;
        }
    }
    ctx->pc = 0x5607ACu;
    // 0x5607ac: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5607ACu;
    {
        const bool branch_taken_0x5607ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5607ac) {
            ctx->pc = 0x560844u;
            goto label_560844;
        }
    }
    ctx->pc = 0x5607B4u;
label_5607b4:
    // 0x5607b4: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x5607b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x5607b8: 0x9043015d  lbu         $v1, 0x15D($v0)
    ctx->pc = 0x5607b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 349)));
    // 0x5607bc: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5607BCu;
    {
        const bool branch_taken_0x5607bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5607bc) {
            ctx->pc = 0x560818u;
            goto label_560818;
        }
    }
    ctx->pc = 0x5607C4u;
    // 0x5607c4: 0xc1702ae  jal         func_5C0AB8
    ctx->pc = 0x5607C4u;
    SET_GPR_U32(ctx, 31, 0x5607CCu);
    ctx->pc = 0x5C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0AB8u, 0x5607C4u, 0x5607CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5607CCu;
label_5607cc:
    // 0x5607cc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5607CCu;
    {
        const bool branch_taken_0x5607cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5607D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5607CCu;
        // 0x5607d0: 0x8f849000  lw          $a0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5607cc) {
            ctx->pc = 0x560818u;
            goto label_560818;
        }
    }
    ctx->pc = 0x5607D4u;
    // 0x5607d4: 0x8c820154  lw          $v0, 0x154($a0)
    ctx->pc = 0x5607d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 340)));
    // 0x5607d8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5607D8u;
    {
        const bool branch_taken_0x5607d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5607DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5607D8u;
        // 0x5607dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5607d8) {
            ctx->pc = 0x560818u;
            goto label_560818;
        }
    }
    ctx->pc = 0x5607E0u;
    // 0x5607e0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5607e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5607e4: 0x8c63e060  lw          $v1, -0x1FA0($v1)
    ctx->pc = 0x5607e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E060u));
    // 0x5607e8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5607E8u;
    {
        const bool branch_taken_0x5607e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5607ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5607E8u;
        // 0x5607ec: 0xac820154  sw          $v0, 0x154($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5607e8) {
            ctx->pc = 0x560800u;
            goto label_560800;
        }
    }
    ctx->pc = 0x5607F0u;
    // 0x5607f0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5607F0u;
    SET_GPR_U32(ctx, 31, 0x5607F8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5607F0u, 0x5607F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5607F8u;
label_5607f8:
    // 0x5607f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5607F8u;
    {
        const bool branch_taken_0x5607f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5607FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5607F8u;
        // 0x5607fc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5607f8) {
            ctx->pc = 0x560808u;
            goto label_560808;
        }
    }
    ctx->pc = 0x560800u;
label_560800:
    // 0x560800: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x560800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560804: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x560804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_560808:
    // 0x560808: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x560808u;
    {
        const bool branch_taken_0x560808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560808) {
            ctx->pc = 0x560818u;
            goto label_560818;
        }
    }
    ctx->pc = 0x560810u;
    // 0x560810: 0xc103c4a  jal         func_40F128
    ctx->pc = 0x560810u;
    SET_GPR_U32(ctx, 31, 0x560818u);
    ctx->pc = 0x40F128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F128u, 0x560810u, 0x560818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560818u;
label_560818:
    // 0x560818: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x560818u;
    SET_GPR_U32(ctx, 31, 0x560820u);
    ctx->pc = 0x56081Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560818u;
    // 0x56081c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x560818u, 0x560820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560820u;
label_560820:
    // 0x560820: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x560820u;
    {
        const bool branch_taken_0x560820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560820u;
        // 0x560824: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560820) {
            ctx->pc = 0x560844u;
            goto label_560844;
        }
    }
    ctx->pc = 0x560828u;
    // 0x560828: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x560828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x56082c: 0x8c821c48  lw          $v0, 0x1C48($a0)
    ctx->pc = 0x56082cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7240)));
    // 0x560830: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x560830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x560834: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x560834u;
    {
        const bool branch_taken_0x560834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560834) {
            ctx->pc = 0x560844u;
            goto label_560844;
        }
    }
    ctx->pc = 0x56083Cu;
    // 0x56083c: 0xc11e43e  jal         func_4790F8
    ctx->pc = 0x56083Cu;
    SET_GPR_U32(ctx, 31, 0x560844u);
    ctx->pc = 0x4790F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4790F8u, 0x56083Cu, 0x560844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560844u;
label_560844:
    // 0x560844: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x560844u;
    {
        const bool branch_taken_0x560844 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x560848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560844u;
        // 0x560848: 0x2e22000e  sltiu       $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x560844) {
            ctx->pc = 0x560868u;
            goto label_560868;
        }
    }
    ctx->pc = 0x56084Cu;
label_56084c:
    // 0x56084c: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x56084cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x560850: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x560850u;
    {
        const bool branch_taken_0x560850 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x560854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560850u;
        // 0x560854: 0x24020099  addiu       $v0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560850) {
            ctx->pc = 0x5608A0u;
            goto label_5608a0;
        }
    }
    ctx->pc = 0x560858u;
    // 0x560858: 0x12220026  beq         $s1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x560858u;
    {
        const bool branch_taken_0x560858 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x56085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560858u;
        // 0x56085c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560858) {
            ctx->pc = 0x5608F4u;
            goto label_5608f4;
        }
    }
    ctx->pc = 0x560860u;
    // 0x560860: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x560860u;
    {
        const bool branch_taken_0x560860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x560864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560860u;
        // 0x560864: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560860) {
            ctx->pc = 0x560BE0u;
            goto label_560be0;
        }
    }
    ctx->pc = 0x560868u;
label_560868:
    // 0x560868: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x560868u;
    {
        const bool branch_taken_0x560868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560868) {
            ctx->pc = 0x560888u;
            goto label_560888;
        }
    }
    ctx->pc = 0x560870u;
    // 0x560870: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x560870u;
    {
        const bool branch_taken_0x560870 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x560874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560870u;
        // 0x560874: 0x2e22000a  sltiu       $v0, $s1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x560870) {
            ctx->pc = 0x560888u;
            goto label_560888;
        }
    }
    ctx->pc = 0x560878u;
    // 0x560878: 0x104000d7  beqz        $v0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x560878u;
    {
        const bool branch_taken_0x560878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560878u;
        // 0x56087c: 0x2e220006  sltiu       $v0, $s1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x560878) {
            ctx->pc = 0x560BD8u;
            goto label_560bd8;
        }
    }
    ctx->pc = 0x560880u;
    // 0x560880: 0x144000d6  bnez        $v0, . + 4 + (0xD6 << 2)
    ctx->pc = 0x560880u;
    {
        const bool branch_taken_0x560880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x560884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560880u;
        // 0x560884: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560880) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x560888u;
label_560888:
    // 0x560888: 0xc153c64  jal         func_54F190
    ctx->pc = 0x560888u;
    SET_GPR_U32(ctx, 31, 0x560890u);
    ctx->pc = 0x54F190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F190u, 0x560888u, 0x560890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560890u;
label_560890:
    // 0x560890: 0xc1702d2  jal         func_5C0B48
    ctx->pc = 0x560890u;
    SET_GPR_U32(ctx, 31, 0x560898u);
    ctx->pc = 0x5C0B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0B48u, 0x560890u, 0x560898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560898u;
label_560898:
    // 0x560898: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x560898u;
    {
        const bool branch_taken_0x560898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560898u;
        // 0x56089c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560898) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x5608A0u;
label_5608a0:
    // 0x5608a0: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5608A0u;
    SET_GPR_U32(ctx, 31, 0x5608A8u);
    ctx->pc = 0x5608A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5608A0u;
    // 0x5608a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5608A0u, 0x5608A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5608A8u;
label_5608a8:
    // 0x5608a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5608A8u;
    {
        const bool branch_taken_0x5608a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5608a8) {
            ctx->pc = 0x5608C4u;
            goto label_5608c4;
        }
    }
    ctx->pc = 0x5608B0u;
    // 0x5608b0: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5608B0u;
    SET_GPR_U32(ctx, 31, 0x5608B8u);
    ctx->pc = 0x5608B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5608B0u;
    // 0x5608b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5608B0u, 0x5608B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5608B8u;
label_5608b8:
    // 0x5608b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5608b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5608bc: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5608BCu;
    {
        const bool branch_taken_0x5608bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5608bc) {
            ctx->pc = 0x5608E4u;
            goto label_5608e4;
        }
    }
    ctx->pc = 0x5608C4u;
label_5608c4:
    // 0x5608c4: 0xc153c64  jal         func_54F190
    ctx->pc = 0x5608C4u;
    SET_GPR_U32(ctx, 31, 0x5608CCu);
    ctx->pc = 0x54F190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F190u, 0x5608C4u, 0x5608CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5608CCu;
label_5608cc:
    // 0x5608cc: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x5608ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x5608d0: 0x9043015d  lbu         $v1, 0x15D($v0)
    ctx->pc = 0x5608d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 349)));
    // 0x5608d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5608D4u;
    {
        const bool branch_taken_0x5608d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5608d4) {
            ctx->pc = 0x5608E4u;
            goto label_5608e4;
        }
    }
    ctx->pc = 0x5608DCu;
    // 0x5608dc: 0xc175d12  jal         func_5D7448
    ctx->pc = 0x5608DCu;
    SET_GPR_U32(ctx, 31, 0x5608E4u);
    ctx->pc = 0x5608E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5608DCu;
    // 0x5608e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7448u, 0x5608DCu, 0x5608E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5608E4u;
label_5608e4:
    // 0x5608e4: 0xc15873e  jal         func_561CF8
    ctx->pc = 0x5608E4u;
    SET_GPR_U32(ctx, 31, 0x5608ECu);
    ctx->pc = 0x561CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561CF8u, 0x5608E4u, 0x5608ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5608ECu;
label_5608ec:
    // 0x5608ec: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x5608ECu;
    {
        const bool branch_taken_0x5608ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5608F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5608ECu;
        // 0x5608f0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5608ec) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x5608F4u;
label_5608f4:
    // 0x5608f4: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x5608f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x5608f8: 0x9043015d  lbu         $v1, 0x15D($v0)
    ctx->pc = 0x5608f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 349)));
    // 0x5608fc: 0x106000b8  beqz        $v1, . + 4 + (0xB8 << 2)
    ctx->pc = 0x5608FCu;
    {
        const bool branch_taken_0x5608fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x560900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5608FCu;
        // 0x560900: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5608fc) {
            ctx->pc = 0x560BE0u;
            goto label_560be0;
        }
    }
    ctx->pc = 0x560904u;
    // 0x560904: 0xc16ea70  jal         func_5BA9C0
    ctx->pc = 0x560904u;
    SET_GPR_U32(ctx, 31, 0x56090Cu);
    ctx->pc = 0x5BA9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9C0u, 0x560904u, 0x56090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56090Cu;
label_56090c:
    // 0x56090c: 0x144000b3  bnez        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x56090Cu;
    {
        const bool branch_taken_0x56090c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x560910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56090Cu;
        // 0x560910: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56090c) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x560914u;
    // 0x560914: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x560914u;
    SET_GPR_U32(ctx, 31, 0x56091Cu);
    ctx->pc = 0x560918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560914u;
    // 0x560918: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x560914u, 0x56091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56091Cu;
label_56091c:
    // 0x56091c: 0x144000af  bnez        $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x56091Cu;
    {
        const bool branch_taken_0x56091c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x560920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56091Cu;
        // 0x560920: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56091c) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x560924u;
    // 0x560924: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x560924u;
    SET_GPR_U32(ctx, 31, 0x56092Cu);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x560924u, 0x56092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56092Cu;
label_56092c:
    // 0x56092c: 0x144000ab  bnez        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x56092Cu;
    {
        const bool branch_taken_0x56092c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x560930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56092Cu;
        // 0x560930: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56092c) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x560934u;
    // 0x560934: 0xc1c0efe  jal         func_703BF8
    ctx->pc = 0x560934u;
    SET_GPR_U32(ctx, 31, 0x56093Cu);
    ctx->pc = 0x703BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BF8u, 0x560934u, 0x56093Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56093Cu;
label_56093c:
    // 0x56093c: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x56093Cu;
    {
        const bool branch_taken_0x56093c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x560940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56093Cu;
        // 0x560940: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56093c) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x560944u;
    // 0x560944: 0xc1a08b2  jal         func_6822C8
    ctx->pc = 0x560944u;
    SET_GPR_U32(ctx, 31, 0x56094Cu);
    ctx->pc = 0x6822C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6822C8u, 0x560944u, 0x56094Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56094Cu;
label_56094c:
    // 0x56094c: 0x144000a3  bnez        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x56094Cu;
    {
        const bool branch_taken_0x56094c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x560950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56094Cu;
        // 0x560950: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56094c) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x560954u;
    // 0x560954: 0xc1baed0  jal         func_6EBB40
    ctx->pc = 0x560954u;
    SET_GPR_U32(ctx, 31, 0x56095Cu);
    ctx->pc = 0x6EBB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EBB40u, 0x560954u, 0x56095Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56095Cu;
label_56095c:
    // 0x56095c: 0x1440009f  bnez        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x56095Cu;
    {
        const bool branch_taken_0x56095c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x560960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56095Cu;
        // 0x560960: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56095c) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x560964u;
    // 0x560964: 0xc155f50  jal         func_557D40
    ctx->pc = 0x560964u;
    SET_GPR_U32(ctx, 31, 0x56096Cu);
    ctx->pc = 0x557D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557D40u, 0x560964u, 0x56096Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56096Cu;
label_56096c:
    // 0x56096c: 0x1440009b  bnez        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x56096Cu;
    {
        const bool branch_taken_0x56096c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x560970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56096Cu;
        // 0x560970: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56096c) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x560974u;
    // 0x560974: 0xc154c76  jal         func_5531D8
    ctx->pc = 0x560974u;
    SET_GPR_U32(ctx, 31, 0x56097Cu);
    ctx->pc = 0x5531D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531D8u, 0x560974u, 0x56097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56097Cu;
label_56097c:
    // 0x56097c: 0x14400097  bnez        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x56097Cu;
    {
        const bool branch_taken_0x56097c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x560980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56097Cu;
        // 0x560980: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56097c) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x560984u;
    // 0x560984: 0xc154cd2  jal         func_553348
    ctx->pc = 0x560984u;
    SET_GPR_U32(ctx, 31, 0x56098Cu);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x560984u, 0x56098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56098Cu;
label_56098c:
    // 0x56098c: 0x14400093  bnez        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x56098Cu;
    {
        const bool branch_taken_0x56098c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x560990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56098Cu;
        // 0x560990: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56098c) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x560994u;
    // 0x560994: 0xc1bae08  jal         func_6EB820
    ctx->pc = 0x560994u;
    SET_GPR_U32(ctx, 31, 0x56099Cu);
    ctx->pc = 0x6EB820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB820u, 0x560994u, 0x56099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56099Cu;
label_56099c:
    // 0x56099c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56099cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5609a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5609a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5609a4: 0x5602008d  bnel        $s0, $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x5609A4u;
    {
        const bool branch_taken_0x5609a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5609a4) {
            ctx->pc = 0x5609A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5609A4u;
            // 0x5609a8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x5609ACu;
    // 0x5609ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5609acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5609b0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x5609b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5609b4: 0x54400089  bnel        $v0, $zero, . + 4 + (0x89 << 2)
    ctx->pc = 0x5609B4u;
    {
        const bool branch_taken_0x5609b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5609b4) {
            ctx->pc = 0x5609B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5609B4u;
            // 0x5609b8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x5609BCu;
    // 0x5609bc: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5609BCu;
    SET_GPR_U32(ctx, 31, 0x5609C4u);
    ctx->pc = 0x5609C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5609BCu;
    // 0x5609c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5609BCu, 0x5609C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5609C4u;
label_5609c4:
    // 0x5609c4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5609C4u;
    {
        const bool branch_taken_0x5609c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5609C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5609C4u;
        // 0x5609c8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5609c4) {
            ctx->pc = 0x560A0Cu;
            goto label_560a0c;
        }
    }
    ctx->pc = 0x5609CCu;
    // 0x5609cc: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5609CCu;
    SET_GPR_U32(ctx, 31, 0x5609D4u);
    ctx->pc = 0x5609D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5609CCu;
    // 0x5609d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5609CCu, 0x5609D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5609D4u;
label_5609d4:
    // 0x5609d4: 0x1050000d  beq         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x5609D4u;
    {
        const bool branch_taken_0x5609d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5609D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5609D4u;
        // 0x5609d8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5609d4) {
            ctx->pc = 0x560A0Cu;
            goto label_560a0c;
        }
    }
    ctx->pc = 0x5609DCu;
    // 0x5609dc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5609DCu;
    SET_GPR_U32(ctx, 31, 0x5609E4u);
    ctx->pc = 0x5609E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5609DCu;
    // 0x5609e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5609DCu, 0x5609E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5609E4u;
label_5609e4:
    // 0x5609e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5609e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5609e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5609e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5609ec: 0x5602007b  bnel        $s0, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x5609ECu;
    {
        const bool branch_taken_0x5609ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5609ec) {
            ctx->pc = 0x5609F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5609ECu;
            // 0x5609f0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x5609F4u;
    // 0x5609f4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5609F4u;
    SET_GPR_U32(ctx, 31, 0x5609FCu);
    ctx->pc = 0x5609F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5609F4u;
    // 0x5609f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5609F4u, 0x5609FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5609FCu;
label_5609fc:
    // 0x5609fc: 0x14500077  bne         $v0, $s0, . + 4 + (0x77 << 2)
    ctx->pc = 0x5609FCu;
    {
        const bool branch_taken_0x5609fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x560A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5609FCu;
        // 0x560a00: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5609fc) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x560A04u;
    // 0x560a04: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x560a04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x560a08: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x560a08u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
label_560a0c:
    // 0x560a0c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x560a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x560a10: 0xc11e48e  jal         func_479238
    ctx->pc = 0x560A10u;
    SET_GPR_U32(ctx, 31, 0x560A18u);
    ctx->pc = 0x560A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560A10u;
    // 0x560a14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x560A10u, 0x560A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560A18u;
label_560a18:
    // 0x560a18: 0xc11e6ee  jal         func_479BB8
    ctx->pc = 0x560A18u;
    SET_GPR_U32(ctx, 31, 0x560A20u);
    ctx->pc = 0x560A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560A18u;
    // 0x560a1c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479BB8u, 0x560A18u, 0x560A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560A20u;
label_560a20:
    // 0x560a20: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x560A20u;
    {
        const bool branch_taken_0x560a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560A20u;
        // 0x560a24: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560a20) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x560A28u;
    // 0x560a28: 0xc15870e  jal         func_561C38
    ctx->pc = 0x560A28u;
    SET_GPR_U32(ctx, 31, 0x560A30u);
    ctx->pc = 0x561C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C38u, 0x560A28u, 0x560A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560A30u;
label_560a30:
    // 0x560a30: 0xc16ea68  jal         func_5BA9A0
    ctx->pc = 0x560A30u;
    SET_GPR_U32(ctx, 31, 0x560A38u);
    ctx->pc = 0x560A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560A30u;
    // 0x560a34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9A0u, 0x560A30u, 0x560A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560A38u;
label_560a38:
    // 0x560a38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x560A38u;
    {
        const bool branch_taken_0x560a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560a38) {
            ctx->pc = 0x560A48u;
            goto label_560a48;
        }
    }
    ctx->pc = 0x560A40u;
    // 0x560a40: 0xc14d25c  jal         func_534970
    ctx->pc = 0x560A40u;
    SET_GPR_U32(ctx, 31, 0x560A48u);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x560A40u, 0x560A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560A48u;
label_560a48:
    // 0x560a48: 0xc16ea44  jal         func_5BA910
    ctx->pc = 0x560A48u;
    SET_GPR_U32(ctx, 31, 0x560A50u);
    ctx->pc = 0x5BA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA910u, 0x560A48u, 0x560A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560A50u;
label_560a50:
    // 0x560a50: 0xc1c52dc  jal         func_714B70
    ctx->pc = 0x560A50u;
    SET_GPR_U32(ctx, 31, 0x560A58u);
    ctx->pc = 0x714B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714B70u, 0x560A50u, 0x560A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560A58u;
label_560a58:
    // 0x560a58: 0xc1c5800  jal         func_716000
    ctx->pc = 0x560A58u;
    SET_GPR_U32(ctx, 31, 0x560A60u);
    ctx->pc = 0x560A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560A58u;
    // 0x560a5c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x560A58u, 0x560A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560A60u;
label_560a60:
    // 0x560a60: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x560A60u;
    {
        const bool branch_taken_0x560a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560A60u;
        // 0x560a64: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560a60) {
            ctx->pc = 0x560A74u;
            goto label_560a74;
        }
    }
    ctx->pc = 0x560A68u;
    // 0x560a68: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x560a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x560a6c: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x560A6Cu;
    SET_GPR_U32(ctx, 31, 0x560A74u);
    ctx->pc = 0x560A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560A6Cu;
    // 0x560a70: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x560A6Cu, 0x560A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560A74u;
label_560a74:
    // 0x560a74: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x560a74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x560a78: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x560a78u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x560a7c: 0xc11e72e  jal         func_479CB8
    ctx->pc = 0x560A7Cu;
    SET_GPR_U32(ctx, 31, 0x560A84u);
    ctx->pc = 0x560A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560A7Cu;
    // 0x560a80: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479CB8u, 0x560A7Cu, 0x560A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560A84u;
label_560a84:
    // 0x560a84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x560A84u;
    {
        const bool branch_taken_0x560a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x560A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560A84u;
        // 0x560a88: 0x138600  sll         $s0, $s3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560a84) {
            ctx->pc = 0x560A98u;
            goto label_560a98;
        }
    }
    ctx->pc = 0x560A8Cu;
    // 0x560a8c: 0x0  nop
    ctx->pc = 0x560a8cu;
    // NOP
label_560a90:
    // 0x560a90: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x560A90u;
    SET_GPR_U32(ctx, 31, 0x560A98u);
    ctx->pc = 0x560A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560A90u;
    // 0x560a94: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x560A90u, 0x560A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560A98u;
label_560a98:
    // 0x560a98: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x560A98u;
    SET_GPR_U32(ctx, 31, 0x560AA0u);
    ctx->pc = 0x560A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560A98u;
    // 0x560a9c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x560A98u, 0x560AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560AA0u;
label_560aa0:
    // 0x560aa0: 0x0  nop
    ctx->pc = 0x560aa0u;
    // NOP
    // 0x560aa4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x560AA4u;
    {
        const bool branch_taken_0x560aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x560aa4) {
            ctx->pc = 0x560A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_560a90;
        }
    }
    ctx->pc = 0x560AACu;
    // 0x560aac: 0xc15873e  jal         func_561CF8
    ctx->pc = 0x560AACu;
    SET_GPR_U32(ctx, 31, 0x560AB4u);
    ctx->pc = 0x561CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561CF8u, 0x560AACu, 0x560AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560AB4u;
label_560ab4:
    // 0x560ab4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x560ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x560ab8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x560ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x560abc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x560ABCu;
    {
        const bool branch_taken_0x560abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560ABCu;
        // 0x560ac0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560abc) {
            ctx->pc = 0x560AD4u;
            goto label_560ad4;
        }
    }
    ctx->pc = 0x560AC4u;
    // 0x560ac4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x560AC4u;
    SET_GPR_U32(ctx, 31, 0x560ACCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x560AC4u, 0x560ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560ACCu;
label_560acc:
    // 0x560acc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x560ACCu;
    {
        const bool branch_taken_0x560acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x560AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560ACCu;
        // 0x560ad0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x560acc) {
            ctx->pc = 0x560AD8u;
            goto label_560ad8;
        }
    }
    ctx->pc = 0x560AD4u;
label_560ad4:
    // 0x560ad4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x560ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_560ad8:
    // 0x560ad8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x560AD8u;
    {
        const bool branch_taken_0x560ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560ad8) {
            ctx->pc = 0x560AE8u;
            goto label_560ae8;
        }
    }
    ctx->pc = 0x560AE0u;
    // 0x560ae0: 0xc103c4a  jal         func_40F128
    ctx->pc = 0x560AE0u;
    SET_GPR_U32(ctx, 31, 0x560AE8u);
    ctx->pc = 0x40F128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F128u, 0x560AE0u, 0x560AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560AE8u;
label_560ae8:
    // 0x560ae8: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x560AE8u;
    SET_GPR_U32(ctx, 31, 0x560AF0u);
    ctx->pc = 0x560AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560AE8u;
    // 0x560aec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x560AE8u, 0x560AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560AF0u;
label_560af0:
    // 0x560af0: 0xc1d6732  jal         func_759CC8
    ctx->pc = 0x560AF0u;
    SET_GPR_U32(ctx, 31, 0x560AF8u);
    ctx->pc = 0x560AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560AF0u;
    // 0x560af4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759CC8u, 0x560AF0u, 0x560AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560AF8u;
label_560af8:
    // 0x560af8: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x560AF8u;
    SET_GPR_U32(ctx, 31, 0x560B00u);
    ctx->pc = 0x560AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560AF8u;
    // 0x560afc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x560AF8u, 0x560B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560B00u;
label_560b00:
    // 0x560b00: 0x102603  sra         $a0, $s0, 24
    ctx->pc = 0x560b00u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 24));
    // 0x560b04: 0xc19f990  jal         func_67E640
    ctx->pc = 0x560B04u;
    SET_GPR_U32(ctx, 31, 0x560B0Cu);
    ctx->pc = 0x560B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560B04u;
    // 0x560b08: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x560B04u, 0x560B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560B0Cu;
label_560b0c:
    // 0x560b0c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x560b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x560b10: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x560b10u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x560b14: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x560b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560b18: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x560B18u;
    SET_GPR_U32(ctx, 31, 0x560B20u);
    ctx->pc = 0x560B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560B18u;
    // 0x560b1c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x560B18u, 0x560B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560B20u;
label_560b20:
    // 0x560b20: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x560b20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x560b24: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x560b24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x560b28: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x560b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x560b2c: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x560B2Cu;
    SET_GPR_U32(ctx, 31, 0x560B34u);
    ctx->pc = 0x560B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560B2Cu;
    // 0x560b30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x560B2Cu, 0x560B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560B34u;
label_560b34:
    // 0x560b34: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x560B34u;
    SET_GPR_U32(ctx, 31, 0x560B3Cu);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x560B34u, 0x560B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560B3Cu;
label_560b3c:
    // 0x560b3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x560B3Cu;
    {
        const bool branch_taken_0x560b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560B3Cu;
        // 0x560b40: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560b3c) {
            ctx->pc = 0x560B50u;
            goto label_560b50;
        }
    }
    ctx->pc = 0x560B44u;
    // 0x560b44: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x560b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x560b48: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x560B48u;
    SET_GPR_U32(ctx, 31, 0x560B50u);
    ctx->pc = 0x560B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560B48u;
    // 0x560b4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x560B48u, 0x560B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560B50u;
label_560b50:
    // 0x560b50: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x560B50u;
    SET_GPR_U32(ctx, 31, 0x560B58u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x560B50u, 0x560B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560B58u;
label_560b58:
    // 0x560b58: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x560B58u;
    {
        const bool branch_taken_0x560b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560b58) {
            ctx->pc = 0x560BA0u;
            goto label_560ba0;
        }
    }
    ctx->pc = 0x560B60u;
    // 0x560b60: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x560B60u;
    SET_GPR_U32(ctx, 31, 0x560B68u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x560B60u, 0x560B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560B68u;
label_560b68:
    // 0x560b68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x560b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560b6c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x560b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x560b70: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x560b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x560b74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x560b74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560b78: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x560B78u;
    SET_GPR_U32(ctx, 31, 0x560B80u);
    ctx->pc = 0x560B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560B78u;
    // 0x560b7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x560B78u, 0x560B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560B80u;
label_560b80:
    // 0x560b80: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x560B80u;
    SET_GPR_U32(ctx, 31, 0x560B88u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x560B80u, 0x560B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560B88u;
label_560b88:
    // 0x560b88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x560b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560b8c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x560b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x560b90: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x560B90u;
    SET_GPR_U32(ctx, 31, 0x560B98u);
    ctx->pc = 0x560B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560B90u;
    // 0x560b94: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x560B90u, 0x560B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560B98u;
label_560b98:
    // 0x560b98: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x560B98u;
    {
        const bool branch_taken_0x560b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x560B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560B98u;
        // 0x560b9c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560b98) {
            ctx->pc = 0x560BDCu;
            goto label_560bdc;
        }
    }
    ctx->pc = 0x560BA0u;
label_560ba0:
    // 0x560ba0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x560BA0u;
    SET_GPR_U32(ctx, 31, 0x560BA8u);
    ctx->pc = 0x560BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560BA0u;
    // 0x560ba4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x560BA0u, 0x560BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560BA8u;
label_560ba8:
    // 0x560ba8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x560ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560bac: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x560bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x560bb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x560bb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560bb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x560bb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560bb8: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x560BB8u;
    SET_GPR_U32(ctx, 31, 0x560BC0u);
    ctx->pc = 0x560BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560BB8u;
    // 0x560bbc: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x560BB8u, 0x560BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560BC0u;
label_560bc0:
    // 0x560bc0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x560BC0u;
    SET_GPR_U32(ctx, 31, 0x560BC8u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x560BC0u, 0x560BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560BC8u;
label_560bc8:
    // 0x560bc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x560bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560bcc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x560bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x560bd0: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x560BD0u;
    SET_GPR_U32(ctx, 31, 0x560BD8u);
    ctx->pc = 0x560BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560BD0u;
    // 0x560bd4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x560BD0u, 0x560BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560BD8u;
label_560bd8:
    // 0x560bd8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x560bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_560bdc:
    // 0x560bdc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x560bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_560be0:
    // 0x560be0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x560be0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x560be4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x560be4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x560be8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x560be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x560bec: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x560becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x560bf0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x560bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x560bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x560BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x560BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560BF4u;
        // 0x560bf8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x560BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x560BFCu;
    // 0x560bfc: 0x0  nop
    ctx->pc = 0x560bfcu;
    // NOP
}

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

// Function: sub_003A94B8
// Address: 0x3a94b8 - 0x3a9580
void sub_003A94B8_0x3a94b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A94B8_0x3a94b8");
#endif

    switch (ctx->pc) {
        case 0x3a94b8u: goto label_3a94b8;
        case 0x3a94bcu: goto label_3a94bc;
        case 0x3a94c0u: goto label_3a94c0;
        case 0x3a94c4u: goto label_3a94c4;
        case 0x3a94c8u: goto label_3a94c8;
        case 0x3a94ccu: goto label_3a94cc;
        case 0x3a94d0u: goto label_3a94d0;
        case 0x3a94d4u: goto label_3a94d4;
        case 0x3a94d8u: goto label_3a94d8;
        case 0x3a94dcu: goto label_3a94dc;
        case 0x3a94e0u: goto label_3a94e0;
        case 0x3a94e4u: goto label_3a94e4;
        case 0x3a94e8u: goto label_3a94e8;
        case 0x3a94ecu: goto label_3a94ec;
        case 0x3a94f0u: goto label_3a94f0;
        case 0x3a94f4u: goto label_3a94f4;
        case 0x3a94f8u: goto label_3a94f8;
        case 0x3a94fcu: goto label_3a94fc;
        case 0x3a9500u: goto label_3a9500;
        case 0x3a9504u: goto label_3a9504;
        case 0x3a9508u: goto label_3a9508;
        case 0x3a950cu: goto label_3a950c;
        case 0x3a9510u: goto label_3a9510;
        case 0x3a9514u: goto label_3a9514;
        case 0x3a9518u: goto label_3a9518;
        case 0x3a951cu: goto label_3a951c;
        case 0x3a9520u: goto label_3a9520;
        case 0x3a9524u: goto label_3a9524;
        case 0x3a9528u: goto label_3a9528;
        case 0x3a952cu: goto label_3a952c;
        case 0x3a9530u: goto label_3a9530;
        case 0x3a9534u: goto label_3a9534;
        case 0x3a9538u: goto label_3a9538;
        case 0x3a953cu: goto label_3a953c;
        case 0x3a9540u: goto label_3a9540;
        case 0x3a9544u: goto label_3a9544;
        case 0x3a9548u: goto label_3a9548;
        case 0x3a954cu: goto label_3a954c;
        case 0x3a9550u: goto label_3a9550;
        case 0x3a9554u: goto label_3a9554;
        case 0x3a9558u: goto label_3a9558;
        case 0x3a955cu: goto label_3a955c;
        case 0x3a9560u: goto label_3a9560;
        case 0x3a9564u: goto label_3a9564;
        case 0x3a9568u: goto label_3a9568;
        case 0x3a956cu: goto label_3a956c;
        case 0x3a9570u: goto label_3a9570;
        case 0x3a9574u: goto label_3a9574;
        case 0x3a9578u: goto label_3a9578;
        case 0x3a957cu: goto label_3a957c;
        default: break;
    }

    ctx->pc = 0x3a94b8u;

label_3a94b8:
    // 0x3a94b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a94b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a94bc:
    // 0x3a94bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a94bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a94c0:
    // 0x3a94c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a94c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a94c4:
    // 0x3a94c4: 0xc115ad6  jal         func_456B58
label_3a94c8:
    if (ctx->pc == 0x3A94C8u) {
        ctx->pc = 0x3A94C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A94C4u;
        // 0x3a94c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A94CCu;
        goto label_3a94cc;
    }
    ctx->pc = 0x3A94C4u;
    SET_GPR_U32(ctx, 31, 0x3A94CCu);
    ctx->pc = 0x3A94C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A94C4u;
    // 0x3a94c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A94C4u, 0x3A94CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A94CCu;
label_3a94cc:
    // 0x3a94cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a94ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a94d0:
    // 0x3a94d0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a94d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a94d4:
    // 0x3a94d4: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a94d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a94d8:
    // 0x3a94d8: 0xa0f809  jalr        $a1
label_3a94dc:
    if (ctx->pc == 0x3A94DCu) {
        ctx->pc = 0x3A94DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A94D8u;
        // 0x3a94dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A94E0u;
        goto label_3a94e0;
    }
    ctx->pc = 0x3A94D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A94E0u);
        ctx->pc = 0x3A94DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A94D8u;
        // 0x3a94dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A94D8u, 0x3A94E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A94E0u;
label_3a94e0:
    // 0x3a94e0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a94e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a94e4:
    // 0x3a94e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a94e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a94e8:
    // 0x3a94e8: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x3a94e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_3a94ec:
    // 0x3a94ec: 0x8c660064  lw          $a2, 0x64($v1)
    ctx->pc = 0x3a94ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_3a94f0:
    // 0x3a94f0: 0xc0f809  jalr        $a2
label_3a94f4:
    if (ctx->pc == 0x3A94F4u) {
        ctx->pc = 0x3A94F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A94F0u;
        // 0x3a94f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A94F8u;
        goto label_3a94f8;
    }
    ctx->pc = 0x3A94F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A94F8u);
        ctx->pc = 0x3A94F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A94F0u;
        // 0x3a94f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A94F0u, 0x3A94F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A94F8u;
label_3a94f8:
    // 0x3a94f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a94f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a94fc:
    // 0x3a94fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a94fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a9500:
    // 0x3a9500: 0x3e00008  jr          $ra
label_3a9504:
    if (ctx->pc == 0x3A9504u) {
        ctx->pc = 0x3A9504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9500u;
        // 0x3a9504: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9508u;
        goto label_3a9508;
    }
    ctx->pc = 0x3A9500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9500u;
        // 0x3a9504: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9508u;
label_3a9508:
    // 0x3a9508: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a950c:
    // 0x3a950c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a950cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a9510:
    // 0x3a9510: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a9514:
    // 0x3a9514: 0x24420640  addiu       $v0, $v0, 0x640
    ctx->pc = 0x3a9514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1600));
label_3a9518:
    // 0x3a9518: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a9518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a951c:
    // 0x3a951c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a951cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a9520:
    // 0x3a9520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a9524:
    // 0x3a9524: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a9524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a9528:
    // 0x3a9528: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a9528u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3a952c:
    // 0x3a952c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a952cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3a9530:
    // 0x3a9530: 0xc0ea58e  jal         func_3A9638
label_3a9534:
    if (ctx->pc == 0x3A9534u) {
        ctx->pc = 0x3A9534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9530u;
        // 0x3a9534: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9538u;
        goto label_3a9538;
    }
    ctx->pc = 0x3A9530u;
    SET_GPR_U32(ctx, 31, 0x3A9538u);
    ctx->pc = 0x3A9534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9530u;
    // 0x3a9534: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9638u, 0x3A9530u, 0x3A9538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9538u;
label_3a9538:
    // 0x3a9538: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a9538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a953c:
    // 0x3a953c: 0xc0e94a2  jal         func_3A5288
label_3a9540:
    if (ctx->pc == 0x3A9540u) {
        ctx->pc = 0x3A9540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A953Cu;
        // 0x3a9540: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9544u;
        goto label_3a9544;
    }
    ctx->pc = 0x3A953Cu;
    SET_GPR_U32(ctx, 31, 0x3A9544u);
    ctx->pc = 0x3A9540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A953Cu;
    // 0x3a9540: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A953Cu, 0x3A9544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9544u;
label_3a9544:
    // 0x3a9544: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a9544u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3a9548:
    // 0x3a9548: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3a954c:
    if (ctx->pc == 0x3A954Cu) {
        ctx->pc = 0x3A954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9548u;
        // 0x3a954c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9550u;
        goto label_3a9550;
    }
    ctx->pc = 0x3A9548u;
    {
        const bool branch_taken_0x3a9548 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9548u;
        // 0x3a954c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9548) {
            ctx->pc = 0x3A9558u;
            goto label_3a9558;
        }
    }
    ctx->pc = 0x3A9550u;
label_3a9550:
    // 0x3a9550: 0xc0b615a  jal         func_2D8568
label_3a9554:
    if (ctx->pc == 0x3A9554u) {
        ctx->pc = 0x3A9554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9550u;
        // 0x3a9554: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9558u;
        goto label_3a9558;
    }
    ctx->pc = 0x3A9550u;
    SET_GPR_U32(ctx, 31, 0x3A9558u);
    ctx->pc = 0x3A9554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9550u;
    // 0x3a9554: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A9550u, 0x3A9558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9558u;
label_3a9558:
    // 0x3a9558: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a9558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a955c:
    // 0x3a955c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a955cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a9560:
    // 0x3a9560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a9564:
    // 0x3a9564: 0x3e00008  jr          $ra
label_3a9568:
    if (ctx->pc == 0x3A9568u) {
        ctx->pc = 0x3A9568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9564u;
        // 0x3a9568: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A956Cu;
        goto label_3a956c;
    }
    ctx->pc = 0x3A9564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9564u;
        // 0x3a9568: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A956Cu;
label_3a956c:
    // 0x3a956c: 0x0  nop
    ctx->pc = 0x3a956cu;
    // NOP
label_3a9570:
    // 0x3a9570: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a9570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3a9574:
    // 0x3a9574: 0x3e00008  jr          $ra
label_3a9578:
    if (ctx->pc == 0x3A9578u) {
        ctx->pc = 0x3A9578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9574u;
        // 0x3a9578: 0x24425458  addiu       $v0, $v0, 0x5458 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A957Cu;
        goto label_3a957c;
    }
    ctx->pc = 0x3A9574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9574u;
        // 0x3a9578: 0x24425458  addiu       $v0, $v0, 0x5458 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A957Cu;
label_3a957c:
    // 0x3a957c: 0x0  nop
    ctx->pc = 0x3a957cu;
    // NOP
}

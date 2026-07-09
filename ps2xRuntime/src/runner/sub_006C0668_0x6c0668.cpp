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

// Function: sub_006C0668
// Address: 0x6c0668 - 0x6c0b60
void sub_006C0668_0x6c0668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C0668_0x6c0668");
#endif

    switch (ctx->pc) {
        case 0x6c06acu: goto label_6c06ac;
        case 0x6c06c8u: goto label_6c06c8;
        case 0x6c06e4u: goto label_6c06e4;
        case 0x6c0700u: goto label_6c0700;
        case 0x6c071cu: goto label_6c071c;
        case 0x6c0738u: goto label_6c0738;
        case 0x6c0754u: goto label_6c0754;
        case 0x6c0770u: goto label_6c0770;
        case 0x6c078cu: goto label_6c078c;
        case 0x6c07a8u: goto label_6c07a8;
        case 0x6c07c4u: goto label_6c07c4;
        case 0x6c07e0u: goto label_6c07e0;
        case 0x6c07fcu: goto label_6c07fc;
        case 0x6c0818u: goto label_6c0818;
        case 0x6c0834u: goto label_6c0834;
        case 0x6c0850u: goto label_6c0850;
        case 0x6c086cu: goto label_6c086c;
        case 0x6c0888u: goto label_6c0888;
        case 0x6c08a4u: goto label_6c08a4;
        case 0x6c08c0u: goto label_6c08c0;
        case 0x6c08dcu: goto label_6c08dc;
        case 0x6c08f8u: goto label_6c08f8;
        case 0x6c0914u: goto label_6c0914;
        case 0x6c0930u: goto label_6c0930;
        case 0x6c094cu: goto label_6c094c;
        case 0x6c0968u: goto label_6c0968;
        case 0x6c0984u: goto label_6c0984;
        case 0x6c09a0u: goto label_6c09a0;
        case 0x6c09bcu: goto label_6c09bc;
        case 0x6c09d8u: goto label_6c09d8;
        case 0x6c09f4u: goto label_6c09f4;
        case 0x6c0a10u: goto label_6c0a10;
        case 0x6c0a2cu: goto label_6c0a2c;
        case 0x6c0a48u: goto label_6c0a48;
        case 0x6c0a64u: goto label_6c0a64;
        case 0x6c0a80u: goto label_6c0a80;
        case 0x6c0a9cu: goto label_6c0a9c;
        case 0x6c0ab8u: goto label_6c0ab8;
        case 0x6c0ad4u: goto label_6c0ad4;
        case 0x6c0af0u: goto label_6c0af0;
        case 0x6c0b0cu: goto label_6c0b0c;
        case 0x6c0b28u: goto label_6c0b28;
        case 0x6c0b44u: goto label_6c0b44;
        default: break;
    }

    ctx->pc = 0x6c0668u;

    // 0x6c0668: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c0668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c066c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6c066cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6c0670: 0x2c62003b  sltiu       $v0, $v1, 0x3B
    ctx->pc = 0x6c0670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x6c0674: 0x10400135  beqz        $v0, . + 4 + (0x135 << 2)
    ctx->pc = 0x6C0674u;
    {
        const bool branch_taken_0x6c0674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0674u;
        // 0x6c0678: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0674) {
            ctx->pc = 0x6C0B4Cu;
            goto label_6c0b4c;
        }
    }
    ctx->pc = 0x6C067Cu;
    // 0x6c067c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c067cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c0680: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c0680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c0684: 0x24425b50  addiu       $v0, $v0, 0x5B50
    ctx->pc = 0x6c0684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23376));
    // 0x6c0688: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c0688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c068c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c068cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c0690: 0x800008  jr          $a0
    ctx->pc = 0x6C0690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C0698u: goto label_6c0698;
            case 0x6C06B4u: goto label_6c06b4;
            case 0x6C06D0u: goto label_6c06d0;
            case 0x6C06ECu: goto label_6c06ec;
            case 0x6C0708u: goto label_6c0708;
            case 0x6C0724u: goto label_6c0724;
            case 0x6C0740u: goto label_6c0740;
            case 0x6C075Cu: goto label_6c075c;
            case 0x6C0778u: goto label_6c0778;
            case 0x6C0794u: goto label_6c0794;
            case 0x6C07B0u: goto label_6c07b0;
            case 0x6C07CCu: goto label_6c07cc;
            case 0x6C07E8u: goto label_6c07e8;
            case 0x6C0804u: goto label_6c0804;
            case 0x6C0820u: goto label_6c0820;
            case 0x6C083Cu: goto label_6c083c;
            case 0x6C0858u: goto label_6c0858;
            case 0x6C0874u: goto label_6c0874;
            case 0x6C0890u: goto label_6c0890;
            case 0x6C08ACu: goto label_6c08ac;
            case 0x6C08C8u: goto label_6c08c8;
            case 0x6C08E4u: goto label_6c08e4;
            case 0x6C0900u: goto label_6c0900;
            case 0x6C091Cu: goto label_6c091c;
            case 0x6C0938u: goto label_6c0938;
            case 0x6C0954u: goto label_6c0954;
            case 0x6C0970u: goto label_6c0970;
            case 0x6C098Cu: goto label_6c098c;
            case 0x6C09A8u: goto label_6c09a8;
            case 0x6C09C4u: goto label_6c09c4;
            case 0x6C09E0u: goto label_6c09e0;
            case 0x6C09FCu: goto label_6c09fc;
            case 0x6C0A18u: goto label_6c0a18;
            case 0x6C0A34u: goto label_6c0a34;
            case 0x6C0A50u: goto label_6c0a50;
            case 0x6C0A6Cu: goto label_6c0a6c;
            case 0x6C0A88u: goto label_6c0a88;
            case 0x6C0AA4u: goto label_6c0aa4;
            case 0x6C0AC0u: goto label_6c0ac0;
            case 0x6C0ADCu: goto label_6c0adc;
            case 0x6C0AF8u: goto label_6c0af8;
            case 0x6C0B14u: goto label_6c0b14;
            case 0x6C0B30u: goto label_6c0b30;
            case 0x6C0B4Cu: goto label_6c0b4c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0690u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C0698u;
label_6c0698:
    // 0x6c0698: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c069c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c069cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c06a0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c06a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c06a4: 0xc1b0574  jal         func_6C15D0
    ctx->pc = 0x6C06A4u;
    SET_GPR_U32(ctx, 31, 0x6C06ACu);
    ctx->pc = 0x6C06A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C06A4u;
    // 0x6c06a8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C15D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C15D0u, 0x6C06A4u, 0x6C06ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C06ACu;
label_6c06ac:
    // 0x6c06ac: 0x10000129  b           . + 4 + (0x129 << 2)
    ctx->pc = 0x6C06ACu;
    {
        const bool branch_taken_0x6c06ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C06B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C06ACu;
        // 0x6c06b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c06ac) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C06B4u;
label_6c06b4:
    // 0x6c06b4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c06b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c06b8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c06b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c06bc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c06bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c06c0: 0xc1afd96  jal         func_6BF658
    ctx->pc = 0x6C06C0u;
    SET_GPR_U32(ctx, 31, 0x6C06C8u);
    ctx->pc = 0x6C06C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C06C0u;
    // 0x6c06c4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BF658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF658u, 0x6C06C0u, 0x6C06C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C06C8u;
label_6c06c8:
    // 0x6c06c8: 0x10000122  b           . + 4 + (0x122 << 2)
    ctx->pc = 0x6C06C8u;
    {
        const bool branch_taken_0x6c06c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C06CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C06C8u;
        // 0x6c06cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c06c8) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C06D0u;
label_6c06d0:
    // 0x6c06d0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c06d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c06d4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c06d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c06d8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c06d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c06dc: 0xc1affc4  jal         func_6BFF10
    ctx->pc = 0x6C06DCu;
    SET_GPR_U32(ctx, 31, 0x6C06E4u);
    ctx->pc = 0x6C06E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C06DCu;
    // 0x6c06e0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BFF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BFF10u, 0x6C06DCu, 0x6C06E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C06E4u;
label_6c06e4:
    // 0x6c06e4: 0x1000011b  b           . + 4 + (0x11B << 2)
    ctx->pc = 0x6C06E4u;
    {
        const bool branch_taken_0x6c06e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C06E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C06E4u;
        // 0x6c06e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c06e4) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C06ECu;
label_6c06ec:
    // 0x6c06ec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c06ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c06f0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c06f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c06f4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c06f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c06f8: 0xc1b0022  jal         func_6C0088
    ctx->pc = 0x6C06F8u;
    SET_GPR_U32(ctx, 31, 0x6C0700u);
    ctx->pc = 0x6C06FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C06F8u;
    // 0x6c06fc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0088u, 0x6C06F8u, 0x6C0700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0700u;
label_6c0700:
    // 0x6c0700: 0x10000114  b           . + 4 + (0x114 << 2)
    ctx->pc = 0x6C0700u;
    {
        const bool branch_taken_0x6c0700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0700u;
        // 0x6c0704: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0700) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0708u;
label_6c0708:
    // 0x6c0708: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c070c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c070cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0710: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0714: 0xc1b00c2  jal         func_6C0308
    ctx->pc = 0x6C0714u;
    SET_GPR_U32(ctx, 31, 0x6C071Cu);
    ctx->pc = 0x6C0718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0714u;
    // 0x6c0718: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0308u, 0x6C0714u, 0x6C071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C071Cu;
label_6c071c:
    // 0x6c071c: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x6C071Cu;
    {
        const bool branch_taken_0x6c071c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C071Cu;
        // 0x6c0720: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c071c) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0724u;
label_6c0724:
    // 0x6c0724: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0728: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c072c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c072cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0730: 0xc1b00ee  jal         func_6C03B8
    ctx->pc = 0x6C0730u;
    SET_GPR_U32(ctx, 31, 0x6C0738u);
    ctx->pc = 0x6C0734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0730u;
    // 0x6c0734: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C03B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C03B8u, 0x6C0730u, 0x6C0738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0738u;
label_6c0738:
    // 0x6c0738: 0x10000106  b           . + 4 + (0x106 << 2)
    ctx->pc = 0x6C0738u;
    {
        const bool branch_taken_0x6c0738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0738u;
        // 0x6c073c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0738) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0740u;
label_6c0740:
    // 0x6c0740: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0744: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0748: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c074c: 0xc0a1704  jal         func_285C10
    ctx->pc = 0x6C074Cu;
    SET_GPR_U32(ctx, 31, 0x6C0754u);
    ctx->pc = 0x6C0750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C074Cu;
    // 0x6c0750: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285C10u, 0x6C074Cu, 0x6C0754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0754u;
label_6c0754:
    // 0x6c0754: 0x100000ff  b           . + 4 + (0xFF << 2)
    ctx->pc = 0x6C0754u;
    {
        const bool branch_taken_0x6c0754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0754u;
        // 0x6c0758: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0754) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C075Cu;
label_6c075c:
    // 0x6c075c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c075cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0760: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0764: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0768: 0xc1b091c  jal         func_6C2470
    ctx->pc = 0x6C0768u;
    SET_GPR_U32(ctx, 31, 0x6C0770u);
    ctx->pc = 0x6C076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0768u;
    // 0x6c076c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2470u, 0x6C0768u, 0x6C0770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0770u;
label_6c0770:
    // 0x6c0770: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x6C0770u;
    {
        const bool branch_taken_0x6c0770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0770u;
        // 0x6c0774: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0770) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0778u;
label_6c0778:
    // 0x6c0778: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c077c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c077cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0780: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0784: 0xc0a1522  jal         func_285488
    ctx->pc = 0x6C0784u;
    SET_GPR_U32(ctx, 31, 0x6C078Cu);
    ctx->pc = 0x6C0788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0784u;
    // 0x6c0788: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285488u, 0x6C0784u, 0x6C078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C078Cu;
label_6c078c:
    // 0x6c078c: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x6C078Cu;
    {
        const bool branch_taken_0x6c078c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C078Cu;
        // 0x6c0790: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c078c) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0794u;
label_6c0794:
    // 0x6c0794: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0798: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c079c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c079cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c07a0: 0xc0a15f4  jal         func_2857D0
    ctx->pc = 0x6C07A0u;
    SET_GPR_U32(ctx, 31, 0x6C07A8u);
    ctx->pc = 0x6C07A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C07A0u;
    // 0x6c07a4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2857D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2857D0u, 0x6C07A0u, 0x6C07A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C07A8u;
label_6c07a8:
    // 0x6c07a8: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x6C07A8u;
    {
        const bool branch_taken_0x6c07a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C07ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C07A8u;
        // 0x6c07ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c07a8) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C07B0u;
label_6c07b0:
    // 0x6c07b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c07b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c07b4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c07b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c07b8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c07b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c07bc: 0xc0a15be  jal         func_2856F8
    ctx->pc = 0x6C07BCu;
    SET_GPR_U32(ctx, 31, 0x6C07C4u);
    ctx->pc = 0x6C07C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C07BCu;
    // 0x6c07c0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2856F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2856F8u, 0x6C07BCu, 0x6C07C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C07C4u;
label_6c07c4:
    // 0x6c07c4: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x6C07C4u;
    {
        const bool branch_taken_0x6c07c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C07C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C07C4u;
        // 0x6c07c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c07c4) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C07CCu;
label_6c07cc:
    // 0x6c07cc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c07ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c07d0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c07d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c07d4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c07d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c07d8: 0xc097700  jal         func_25DC00
    ctx->pc = 0x6C07D8u;
    SET_GPR_U32(ctx, 31, 0x6C07E0u);
    ctx->pc = 0x6C07DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C07D8u;
    // 0x6c07dc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DC00u, 0x6C07D8u, 0x6C07E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C07E0u;
label_6c07e0:
    // 0x6c07e0: 0x100000dc  b           . + 4 + (0xDC << 2)
    ctx->pc = 0x6C07E0u;
    {
        const bool branch_taken_0x6c07e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C07E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C07E0u;
        // 0x6c07e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c07e0) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C07E8u;
label_6c07e8:
    // 0x6c07e8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c07e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c07ec: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c07ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c07f0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c07f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c07f4: 0xc097e10  jal         func_25F840
    ctx->pc = 0x6C07F4u;
    SET_GPR_U32(ctx, 31, 0x6C07FCu);
    ctx->pc = 0x6C07F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C07F4u;
    // 0x6c07f8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F840u, 0x6C07F4u, 0x6C07FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C07FCu;
label_6c07fc:
    // 0x6c07fc: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x6C07FCu;
    {
        const bool branch_taken_0x6c07fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C07FCu;
        // 0x6c0800: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c07fc) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0804u;
label_6c0804:
    // 0x6c0804: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0808: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c080c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c080cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0810: 0xc1b34e8  jal         func_6CD3A0
    ctx->pc = 0x6C0810u;
    SET_GPR_U32(ctx, 31, 0x6C0818u);
    ctx->pc = 0x6C0814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0810u;
    // 0x6c0814: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD3A0u, 0x6C0810u, 0x6C0818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0818u;
label_6c0818:
    // 0x6c0818: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x6C0818u;
    {
        const bool branch_taken_0x6c0818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0818u;
        // 0x6c081c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0818) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0820u;
label_6c0820:
    // 0x6c0820: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0824: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0828: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c082c: 0xc0988e6  jal         func_262398
    ctx->pc = 0x6C082Cu;
    SET_GPR_U32(ctx, 31, 0x6C0834u);
    ctx->pc = 0x6C0830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C082Cu;
    // 0x6c0830: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262398u, 0x6C082Cu, 0x6C0834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0834u;
label_6c0834:
    // 0x6c0834: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x6C0834u;
    {
        const bool branch_taken_0x6c0834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0834u;
        // 0x6c0838: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0834) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C083Cu;
label_6c083c:
    // 0x6c083c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c083cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0840: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0844: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0848: 0xc1b046a  jal         func_6C11A8
    ctx->pc = 0x6C0848u;
    SET_GPR_U32(ctx, 31, 0x6C0850u);
    ctx->pc = 0x6C084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0848u;
    // 0x6c084c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C11A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C11A8u, 0x6C0848u, 0x6C0850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0850u;
label_6c0850:
    // 0x6c0850: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x6C0850u;
    {
        const bool branch_taken_0x6c0850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0850u;
        // 0x6c0854: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0850) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0858u;
label_6c0858:
    // 0x6c0858: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c085c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c085cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0860: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0864: 0xc1afcde  jal         func_6BF378
    ctx->pc = 0x6C0864u;
    SET_GPR_U32(ctx, 31, 0x6C086Cu);
    ctx->pc = 0x6C0868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0864u;
    // 0x6c0868: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BF378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF378u, 0x6C0864u, 0x6C086Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C086Cu;
label_6c086c:
    // 0x6c086c: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x6C086Cu;
    {
        const bool branch_taken_0x6c086c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C086Cu;
        // 0x6c0870: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c086c) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0874u;
label_6c0874:
    // 0x6c0874: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0878: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c087c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c087cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0880: 0xc1b0994  jal         func_6C2650
    ctx->pc = 0x6C0880u;
    SET_GPR_U32(ctx, 31, 0x6C0888u);
    ctx->pc = 0x6C0884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0880u;
    // 0x6c0884: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2650u, 0x6C0880u, 0x6C0888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0888u;
label_6c0888:
    // 0x6c0888: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x6C0888u;
    {
        const bool branch_taken_0x6c0888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0888u;
        // 0x6c088c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0888) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0890u;
label_6c0890:
    // 0x6c0890: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0894: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0898: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c089c: 0xc09a6bc  jal         func_269AF0
    ctx->pc = 0x6C089Cu;
    SET_GPR_U32(ctx, 31, 0x6C08A4u);
    ctx->pc = 0x6C08A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C089Cu;
    // 0x6c08a0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269AF0u, 0x6C089Cu, 0x6C08A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C08A4u;
label_6c08a4:
    // 0x6c08a4: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x6C08A4u;
    {
        const bool branch_taken_0x6c08a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C08A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C08A4u;
        // 0x6c08a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c08a4) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C08ACu;
label_6c08ac:
    // 0x6c08ac: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c08acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c08b0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c08b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c08b4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c08b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c08b8: 0xc09a686  jal         func_269A18
    ctx->pc = 0x6C08B8u;
    SET_GPR_U32(ctx, 31, 0x6C08C0u);
    ctx->pc = 0x6C08BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C08B8u;
    // 0x6c08bc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269A18u, 0x6C08B8u, 0x6C08C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C08C0u;
label_6c08c0:
    // 0x6c08c0: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x6C08C0u;
    {
        const bool branch_taken_0x6c08c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C08C0u;
        // 0x6c08c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c08c0) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C08C8u;
label_6c08c8:
    // 0x6c08c8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c08c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c08cc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c08ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c08d0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c08d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c08d4: 0xc097688  jal         func_25DA20
    ctx->pc = 0x6C08D4u;
    SET_GPR_U32(ctx, 31, 0x6C08DCu);
    ctx->pc = 0x6C08D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C08D4u;
    // 0x6c08d8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DA20u, 0x6C08D4u, 0x6C08DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C08DCu;
label_6c08dc:
    // 0x6c08dc: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x6C08DCu;
    {
        const bool branch_taken_0x6c08dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C08E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C08DCu;
        // 0x6c08e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c08dc) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C08E4u;
label_6c08e4:
    // 0x6c08e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c08e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c08e8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c08e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c08ec: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c08ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c08f0: 0xc0a1bcc  jal         func_286F30
    ctx->pc = 0x6C08F0u;
    SET_GPR_U32(ctx, 31, 0x6C08F8u);
    ctx->pc = 0x6C08F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C08F0u;
    // 0x6c08f4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286F30u, 0x6C08F0u, 0x6C08F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C08F8u;
label_6c08f8:
    // 0x6c08f8: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x6C08F8u;
    {
        const bool branch_taken_0x6c08f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C08FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C08F8u;
        // 0x6c08fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c08f8) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0900u;
label_6c0900:
    // 0x6c0900: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0904: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0908: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c090c: 0xc0ae31a  jal         func_2B8C68
    ctx->pc = 0x6C090Cu;
    SET_GPR_U32(ctx, 31, 0x6C0914u);
    ctx->pc = 0x6C0910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C090Cu;
    // 0x6c0910: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8C68u, 0x6C090Cu, 0x6C0914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0914u;
label_6c0914:
    // 0x6c0914: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x6C0914u;
    {
        const bool branch_taken_0x6c0914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0914u;
        // 0x6c0918: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0914) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C091Cu;
label_6c091c:
    // 0x6c091c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c091cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0920: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0924: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0928: 0xc1b0434  jal         func_6C10D0
    ctx->pc = 0x6C0928u;
    SET_GPR_U32(ctx, 31, 0x6C0930u);
    ctx->pc = 0x6C092Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0928u;
    // 0x6c092c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C10D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C10D0u, 0x6C0928u, 0x6C0930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0930u;
label_6c0930:
    // 0x6c0930: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x6C0930u;
    {
        const bool branch_taken_0x6c0930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0930u;
        // 0x6c0934: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0930) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0938u;
label_6c0938:
    // 0x6c0938: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c093c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c093cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0940: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0944: 0xc097cc2  jal         func_25F308
    ctx->pc = 0x6C0944u;
    SET_GPR_U32(ctx, 31, 0x6C094Cu);
    ctx->pc = 0x6C0948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0944u;
    // 0x6c0948: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F308u, 0x6C0944u, 0x6C094Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C094Cu;
label_6c094c:
    // 0x6c094c: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x6C094Cu;
    {
        const bool branch_taken_0x6c094c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C094Cu;
        // 0x6c0950: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c094c) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0954u;
label_6c0954:
    // 0x6c0954: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0958: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c095c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c095cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0960: 0xc0a08ec  jal         func_2823B0
    ctx->pc = 0x6C0960u;
    SET_GPR_U32(ctx, 31, 0x6C0968u);
    ctx->pc = 0x6C0964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0960u;
    // 0x6c0964: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2823B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2823B0u, 0x6C0960u, 0x6C0968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0968u;
label_6c0968:
    // 0x6c0968: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x6C0968u;
    {
        const bool branch_taken_0x6c0968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0968u;
        // 0x6c096c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0968) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0970u;
label_6c0970:
    // 0x6c0970: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0974: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0978: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c097c: 0xc097bd0  jal         func_25EF40
    ctx->pc = 0x6C097Cu;
    SET_GPR_U32(ctx, 31, 0x6C0984u);
    ctx->pc = 0x6C0980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C097Cu;
    // 0x6c0980: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25EF40u, 0x6C097Cu, 0x6C0984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0984u;
label_6c0984:
    // 0x6c0984: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x6C0984u;
    {
        const bool branch_taken_0x6c0984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0984u;
        // 0x6c0988: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0984) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C098Cu;
label_6c098c:
    // 0x6c098c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c098cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0990: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0994: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0994u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0998: 0xc0ad27a  jal         func_2B49E8
    ctx->pc = 0x6C0998u;
    SET_GPR_U32(ctx, 31, 0x6C09A0u);
    ctx->pc = 0x6C099Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0998u;
    // 0x6c099c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B49E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B49E8u, 0x6C0998u, 0x6C09A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C09A0u;
label_6c09a0:
    // 0x6c09a0: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x6C09A0u;
    {
        const bool branch_taken_0x6c09a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C09A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C09A0u;
        // 0x6c09a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c09a0) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C09A8u;
label_6c09a8:
    // 0x6c09a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c09a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c09ac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c09acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c09b0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c09b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c09b4: 0xc0abcd8  jal         func_2AF360
    ctx->pc = 0x6C09B4u;
    SET_GPR_U32(ctx, 31, 0x6C09BCu);
    ctx->pc = 0x6C09B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C09B4u;
    // 0x6c09b8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AF360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF360u, 0x6C09B4u, 0x6C09BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C09BCu;
label_6c09bc:
    // 0x6c09bc: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x6C09BCu;
    {
        const bool branch_taken_0x6c09bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C09C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C09BCu;
        // 0x6c09c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c09bc) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C09C4u;
label_6c09c4:
    // 0x6c09c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c09c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c09c8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c09c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c09cc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c09ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c09d0: 0xc0ac202  jal         func_2B0808
    ctx->pc = 0x6C09D0u;
    SET_GPR_U32(ctx, 31, 0x6C09D8u);
    ctx->pc = 0x6C09D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C09D0u;
    // 0x6c09d4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0808u, 0x6C09D0u, 0x6C09D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C09D8u;
label_6c09d8:
    // 0x6c09d8: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x6C09D8u;
    {
        const bool branch_taken_0x6c09d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C09DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C09D8u;
        // 0x6c09dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c09d8) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C09E0u;
label_6c09e0:
    // 0x6c09e0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c09e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c09e4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c09e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c09e8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c09e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c09ec: 0xc09785c  jal         func_25E170
    ctx->pc = 0x6C09ECu;
    SET_GPR_U32(ctx, 31, 0x6C09F4u);
    ctx->pc = 0x6C09F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C09ECu;
    // 0x6c09f0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E170u, 0x6C09ECu, 0x6C09F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C09F4u;
label_6c09f4:
    // 0x6c09f4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6C09F4u;
    {
        const bool branch_taken_0x6c09f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C09F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C09F4u;
        // 0x6c09f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c09f4) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C09FCu;
label_6c09fc:
    // 0x6c09fc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c09fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a00: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a04: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a08: 0xc0ad2aa  jal         func_2B4AA8
    ctx->pc = 0x6C0A08u;
    SET_GPR_U32(ctx, 31, 0x6C0A10u);
    ctx->pc = 0x6C0A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0A08u;
    // 0x6c0a0c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4AA8u, 0x6C0A08u, 0x6C0A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0A10u;
label_6c0a10:
    // 0x6c0a10: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6C0A10u;
    {
        const bool branch_taken_0x6c0a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0A10u;
        // 0x6c0a14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0a10) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0A18u;
label_6c0a18:
    // 0x6c0a18: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a1c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a20: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0a20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a24: 0xc097d80  jal         func_25F600
    ctx->pc = 0x6C0A24u;
    SET_GPR_U32(ctx, 31, 0x6C0A2Cu);
    ctx->pc = 0x6C0A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0A24u;
    // 0x6c0a28: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F600u, 0x6C0A24u, 0x6C0A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0A2Cu;
label_6c0a2c:
    // 0x6c0a2c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x6C0A2Cu;
    {
        const bool branch_taken_0x6c0a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0A2Cu;
        // 0x6c0a30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0a2c) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0A34u;
label_6c0a34:
    // 0x6c0a34: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a38: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a3c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a40: 0xc19f9ee  jal         func_67E7B8
    ctx->pc = 0x6C0A40u;
    SET_GPR_U32(ctx, 31, 0x6C0A48u);
    ctx->pc = 0x6C0A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0A40u;
    // 0x6c0a44: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E7B8u, 0x6C0A40u, 0x6C0A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0A48u;
label_6c0a48:
    // 0x6c0a48: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6C0A48u;
    {
        const bool branch_taken_0x6c0a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0A48u;
        // 0x6c0a4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0a48) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0A50u;
label_6c0a50:
    // 0x6c0a50: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a54: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a58: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a5c: 0xc1b033c  jal         func_6C0CF0
    ctx->pc = 0x6C0A5Cu;
    SET_GPR_U32(ctx, 31, 0x6C0A64u);
    ctx->pc = 0x6C0A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0A5Cu;
    // 0x6c0a60: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0CF0u, 0x6C0A5Cu, 0x6C0A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0A64u;
label_6c0a64:
    // 0x6c0a64: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6C0A64u;
    {
        const bool branch_taken_0x6c0a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0A64u;
        // 0x6c0a68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0a64) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0A6Cu;
label_6c0a6c:
    // 0x6c0a6c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a70: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a74: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0a74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a78: 0xc09ecc4  jal         func_27B310
    ctx->pc = 0x6C0A78u;
    SET_GPR_U32(ctx, 31, 0x6C0A80u);
    ctx->pc = 0x6C0A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0A78u;
    // 0x6c0a7c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27B310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27B310u, 0x6C0A78u, 0x6C0A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0A80u;
label_6c0a80:
    // 0x6c0a80: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6C0A80u;
    {
        const bool branch_taken_0x6c0a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0A80u;
        // 0x6c0a84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0a80) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0A88u;
label_6c0a88:
    // 0x6c0a88: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a8c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a90: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0a94: 0xc0922fa  jal         func_248BE8
    ctx->pc = 0x6C0A94u;
    SET_GPR_U32(ctx, 31, 0x6C0A9Cu);
    ctx->pc = 0x6C0A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0A94u;
    // 0x6c0a98: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248BE8u, 0x6C0A94u, 0x6C0A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0A9Cu;
label_6c0a9c:
    // 0x6c0a9c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6C0A9Cu;
    {
        const bool branch_taken_0x6c0a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0A9Cu;
        // 0x6c0aa0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0a9c) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0AA4u;
label_6c0aa4:
    // 0x6c0aa4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0aa8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0aac: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0ab0: 0xc0a1d60  jal         func_287580
    ctx->pc = 0x6C0AB0u;
    SET_GPR_U32(ctx, 31, 0x6C0AB8u);
    ctx->pc = 0x6C0AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0AB0u;
    // 0x6c0ab4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287580u, 0x6C0AB0u, 0x6C0AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0AB8u;
label_6c0ab8:
    // 0x6c0ab8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6C0AB8u;
    {
        const bool branch_taken_0x6c0ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0AB8u;
        // 0x6c0abc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0ab8) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0AC0u;
label_6c0ac0:
    // 0x6c0ac0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0ac4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0ac8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0ac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0acc: 0xc0a1c9c  jal         func_287270
    ctx->pc = 0x6C0ACCu;
    SET_GPR_U32(ctx, 31, 0x6C0AD4u);
    ctx->pc = 0x6C0AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0ACCu;
    // 0x6c0ad0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287270u, 0x6C0ACCu, 0x6C0AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0AD4u;
label_6c0ad4:
    // 0x6c0ad4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6C0AD4u;
    {
        const bool branch_taken_0x6c0ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0AD4u;
        // 0x6c0ad8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0ad4) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0ADCu;
label_6c0adc:
    // 0x6c0adc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0ae0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0ae4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0ae8: 0xc0a9a74  jal         func_2A69D0
    ctx->pc = 0x6C0AE8u;
    SET_GPR_U32(ctx, 31, 0x6C0AF0u);
    ctx->pc = 0x6C0AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0AE8u;
    // 0x6c0aec: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A69D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A69D0u, 0x6C0AE8u, 0x6C0AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0AF0u;
label_6c0af0:
    // 0x6c0af0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6C0AF0u;
    {
        const bool branch_taken_0x6c0af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0AF0u;
        // 0x6c0af4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0af0) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0AF8u;
label_6c0af8:
    // 0x6c0af8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0afc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0b00: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0b04: 0xc0642ba  jal         func_190AE8
    ctx->pc = 0x6C0B04u;
    SET_GPR_U32(ctx, 31, 0x6C0B0Cu);
    ctx->pc = 0x6C0B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0B04u;
    // 0x6c0b08: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190AE8u, 0x6C0B04u, 0x6C0B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0B0Cu;
label_6c0b0c:
    // 0x6c0b0c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6C0B0Cu;
    {
        const bool branch_taken_0x6c0b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0B0Cu;
        // 0x6c0b10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0b0c) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0B14u;
label_6c0b14:
    // 0x6c0b14: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0b18: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0b1c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0b20: 0xc1ac084  jal         func_6B0210
    ctx->pc = 0x6C0B20u;
    SET_GPR_U32(ctx, 31, 0x6C0B28u);
    ctx->pc = 0x6C0B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0B20u;
    // 0x6c0b24: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B0210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0210u, 0x6C0B20u, 0x6C0B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0B28u;
label_6c0b28:
    // 0x6c0b28: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6C0B28u;
    {
        const bool branch_taken_0x6c0b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0B28u;
        // 0x6c0b2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0b28) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0B30u;
label_6c0b30:
    // 0x6c0b30: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c0b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0b34: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c0b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0b38: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c0b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0b3c: 0xc097568  jal         func_25D5A0
    ctx->pc = 0x6C0B3Cu;
    SET_GPR_U32(ctx, 31, 0x6C0B44u);
    ctx->pc = 0x6C0B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0B3Cu;
    // 0x6c0b40: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D5A0u, 0x6C0B3Cu, 0x6C0B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0B44u;
label_6c0b44:
    // 0x6c0b44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C0B44u;
    {
        const bool branch_taken_0x6c0b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0B44u;
        // 0x6c0b48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0b44) {
            ctx->pc = 0x6C0B54u;
            goto label_6c0b54;
        }
    }
    ctx->pc = 0x6C0B4Cu;
label_6c0b4c:
    // 0x6c0b4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6c0b4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c0b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6c0b54:
    // 0x6c0b54: 0x3e00008  jr          $ra
    ctx->pc = 0x6C0B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C0B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0B54u;
        // 0x6c0b58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C0B5Cu;
    // 0x6c0b5c: 0x0  nop
    ctx->pc = 0x6c0b5cu;
    // NOP
}

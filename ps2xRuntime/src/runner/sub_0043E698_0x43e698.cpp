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

// Function: sub_0043E698
// Address: 0x43e698 - 0x43e9d0
void sub_0043E698_0x43e698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043E698_0x43e698");
#endif

    switch (ctx->pc) {
        case 0x43e6dcu: goto label_43e6dc;
        case 0x43e6f8u: goto label_43e6f8;
        case 0x43e714u: goto label_43e714;
        case 0x43e730u: goto label_43e730;
        case 0x43e74cu: goto label_43e74c;
        case 0x43e768u: goto label_43e768;
        case 0x43e784u: goto label_43e784;
        case 0x43e7a0u: goto label_43e7a0;
        case 0x43e7bcu: goto label_43e7bc;
        case 0x43e7d8u: goto label_43e7d8;
        case 0x43e7f4u: goto label_43e7f4;
        case 0x43e810u: goto label_43e810;
        case 0x43e82cu: goto label_43e82c;
        case 0x43e848u: goto label_43e848;
        case 0x43e864u: goto label_43e864;
        case 0x43e880u: goto label_43e880;
        case 0x43e89cu: goto label_43e89c;
        case 0x43e8b8u: goto label_43e8b8;
        case 0x43e8d4u: goto label_43e8d4;
        case 0x43e8f0u: goto label_43e8f0;
        case 0x43e90cu: goto label_43e90c;
        case 0x43e928u: goto label_43e928;
        case 0x43e944u: goto label_43e944;
        case 0x43e960u: goto label_43e960;
        case 0x43e97cu: goto label_43e97c;
        case 0x43e998u: goto label_43e998;
        case 0x43e9b4u: goto label_43e9b4;
        default: break;
    }

    ctx->pc = 0x43e698u;

    // 0x43e698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43e698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43e69c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x43e69cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x43e6a0: 0x2c620021  sltiu       $v0, $v1, 0x21
    ctx->pc = 0x43e6a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x43e6a4: 0x104000c5  beqz        $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x43E6A4u;
    {
        const bool branch_taken_0x43e6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E6A4u;
        // 0x43e6a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e6a4) {
            ctx->pc = 0x43E9BCu;
            goto label_43e9bc;
        }
    }
    ctx->pc = 0x43E6ACu;
    // 0x43e6ac: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43e6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43e6b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x43e6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x43e6b4: 0x2442c920  addiu       $v0, $v0, -0x36E0
    ctx->pc = 0x43e6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953248));
    // 0x43e6b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43e6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43e6bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43e6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43e6c0: 0x800008  jr          $a0
    ctx->pc = 0x43E6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43E6C8u: goto label_43e6c8;
            case 0x43E6E4u: goto label_43e6e4;
            case 0x43E700u: goto label_43e700;
            case 0x43E71Cu: goto label_43e71c;
            case 0x43E738u: goto label_43e738;
            case 0x43E754u: goto label_43e754;
            case 0x43E770u: goto label_43e770;
            case 0x43E78Cu: goto label_43e78c;
            case 0x43E7A8u: goto label_43e7a8;
            case 0x43E7C4u: goto label_43e7c4;
            case 0x43E7E0u: goto label_43e7e0;
            case 0x43E7FCu: goto label_43e7fc;
            case 0x43E818u: goto label_43e818;
            case 0x43E834u: goto label_43e834;
            case 0x43E850u: goto label_43e850;
            case 0x43E86Cu: goto label_43e86c;
            case 0x43E888u: goto label_43e888;
            case 0x43E8A4u: goto label_43e8a4;
            case 0x43E8C0u: goto label_43e8c0;
            case 0x43E8DCu: goto label_43e8dc;
            case 0x43E8F8u: goto label_43e8f8;
            case 0x43E914u: goto label_43e914;
            case 0x43E930u: goto label_43e930;
            case 0x43E94Cu: goto label_43e94c;
            case 0x43E968u: goto label_43e968;
            case 0x43E984u: goto label_43e984;
            case 0x43E9A0u: goto label_43e9a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E6C0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43E6C8u;
label_43e6c8:
    // 0x43e6c8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e6cc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e6d0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e6d4: 0xc10fb00  jal         func_43EC00
    ctx->pc = 0x43E6D4u;
    SET_GPR_U32(ctx, 31, 0x43E6DCu);
    ctx->pc = 0x43E6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E6D4u;
    // 0x43e6d8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43EC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43EC00u, 0x43E6D4u, 0x43E6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E6DCu;
label_43e6dc:
    // 0x43e6dc: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x43E6DCu;
    {
        const bool branch_taken_0x43e6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E6DCu;
        // 0x43e6e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e6dc) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E6E4u;
label_43e6e4:
    // 0x43e6e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e6e8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e6e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e6ec: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e6ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e6f0: 0xc1a91ec  jal         func_6A47B0
    ctx->pc = 0x43E6F0u;
    SET_GPR_U32(ctx, 31, 0x43E6F8u);
    ctx->pc = 0x43E6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E6F0u;
    // 0x43e6f4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A47B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A47B0u, 0x43E6F0u, 0x43E6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E6F8u;
label_43e6f8:
    // 0x43e6f8: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x43E6F8u;
    {
        const bool branch_taken_0x43e6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E6F8u;
        // 0x43e6fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e6f8) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E700u;
label_43e700:
    // 0x43e700: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e704: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e708: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e70c: 0xc1a924a  jal         func_6A4928
    ctx->pc = 0x43E70Cu;
    SET_GPR_U32(ctx, 31, 0x43E714u);
    ctx->pc = 0x43E710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E70Cu;
    // 0x43e710: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A4928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A4928u, 0x43E70Cu, 0x43E714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E714u;
label_43e714:
    // 0x43e714: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x43E714u;
    {
        const bool branch_taken_0x43e714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E714u;
        // 0x43e718: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e714) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E71Cu;
label_43e71c:
    // 0x43e71c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e720: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e724: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e728: 0xc1a92c4  jal         func_6A4B10
    ctx->pc = 0x43E728u;
    SET_GPR_U32(ctx, 31, 0x43E730u);
    ctx->pc = 0x43E72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E728u;
    // 0x43e72c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A4B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A4B10u, 0x43E728u, 0x43E730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E730u;
label_43e730:
    // 0x43e730: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x43E730u;
    {
        const bool branch_taken_0x43e730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E730u;
        // 0x43e734: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e730) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E738u;
label_43e738:
    // 0x43e738: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e73c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e740: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e744: 0xc10ee9e  jal         func_43BA78
    ctx->pc = 0x43E744u;
    SET_GPR_U32(ctx, 31, 0x43E74Cu);
    ctx->pc = 0x43E748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E744u;
    // 0x43e748: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43BA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43BA78u, 0x43E744u, 0x43E74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E74Cu;
label_43e74c:
    // 0x43e74c: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x43E74Cu;
    {
        const bool branch_taken_0x43e74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E74Cu;
        // 0x43e750: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e74c) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E754u;
label_43e754:
    // 0x43e754: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e758: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e75c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e75cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e760: 0xc10ee0e  jal         func_43B838
    ctx->pc = 0x43E760u;
    SET_GPR_U32(ctx, 31, 0x43E768u);
    ctx->pc = 0x43E764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E760u;
    // 0x43e764: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B838u, 0x43E760u, 0x43E768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E768u;
label_43e768:
    // 0x43e768: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x43E768u;
    {
        const bool branch_taken_0x43e768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E768u;
        // 0x43e76c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e768) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E770u;
label_43e770:
    // 0x43e770: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e774: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e778: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e77c: 0xc10eeca  jal         func_43BB28
    ctx->pc = 0x43E77Cu;
    SET_GPR_U32(ctx, 31, 0x43E784u);
    ctx->pc = 0x43E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E77Cu;
    // 0x43e780: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43BB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43BB28u, 0x43E77Cu, 0x43E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E784u;
label_43e784:
    // 0x43e784: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x43E784u;
    {
        const bool branch_taken_0x43e784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E784u;
        // 0x43e788: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e784) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E78Cu;
label_43e78c:
    // 0x43e78c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e790: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e794: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e798: 0xc10ef22  jal         func_43BC88
    ctx->pc = 0x43E798u;
    SET_GPR_U32(ctx, 31, 0x43E7A0u);
    ctx->pc = 0x43E79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E798u;
    // 0x43e79c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43BC88u, 0x43E798u, 0x43E7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E7A0u;
label_43e7a0:
    // 0x43e7a0: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x43E7A0u;
    {
        const bool branch_taken_0x43e7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E7A0u;
        // 0x43e7a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e7a0) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E7A8u;
label_43e7a8:
    // 0x43e7a8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e7ac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e7acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e7b0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e7b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e7b4: 0xc10eef6  jal         func_43BBD8
    ctx->pc = 0x43E7B4u;
    SET_GPR_U32(ctx, 31, 0x43E7BCu);
    ctx->pc = 0x43E7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E7B4u;
    // 0x43e7b8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43BBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43BBD8u, 0x43E7B4u, 0x43E7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E7BCu;
label_43e7bc:
    // 0x43e7bc: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x43E7BCu;
    {
        const bool branch_taken_0x43e7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E7BCu;
        // 0x43e7c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e7bc) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E7C4u;
label_43e7c4:
    // 0x43e7c4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e7c8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e7c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e7cc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e7ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e7d0: 0xc10f27a  jal         func_43C9E8
    ctx->pc = 0x43E7D0u;
    SET_GPR_U32(ctx, 31, 0x43E7D8u);
    ctx->pc = 0x43E7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E7D0u;
    // 0x43e7d4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43C9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43C9E8u, 0x43E7D0u, 0x43E7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E7D8u;
label_43e7d8:
    // 0x43e7d8: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x43E7D8u;
    {
        const bool branch_taken_0x43e7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E7D8u;
        // 0x43e7dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e7d8) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E7E0u;
label_43e7e0:
    // 0x43e7e0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e7e4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e7e8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e7e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e7ec: 0xc1a9306  jal         func_6A4C18
    ctx->pc = 0x43E7ECu;
    SET_GPR_U32(ctx, 31, 0x43E7F4u);
    ctx->pc = 0x43E7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E7ECu;
    // 0x43e7f0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A4C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A4C18u, 0x43E7ECu, 0x43E7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E7F4u;
label_43e7f4:
    // 0x43e7f4: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x43E7F4u;
    {
        const bool branch_taken_0x43e7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E7F4u;
        // 0x43e7f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e7f4) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E7FCu;
label_43e7fc:
    // 0x43e7fc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e800: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e804: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e808: 0xc10ede2  jal         func_43B788
    ctx->pc = 0x43E808u;
    SET_GPR_U32(ctx, 31, 0x43E810u);
    ctx->pc = 0x43E80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E808u;
    // 0x43e80c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B788u, 0x43E808u, 0x43E810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E810u;
label_43e810:
    // 0x43e810: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x43E810u;
    {
        const bool branch_taken_0x43e810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E810u;
        // 0x43e814: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e810) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E818u;
label_43e818:
    // 0x43e818: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e81c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e820: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e824: 0xc10edb6  jal         func_43B6D8
    ctx->pc = 0x43E824u;
    SET_GPR_U32(ctx, 31, 0x43E82Cu);
    ctx->pc = 0x43E828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E824u;
    // 0x43e828: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B6D8u, 0x43E824u, 0x43E82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E82Cu;
label_43e82c:
    // 0x43e82c: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x43E82Cu;
    {
        const bool branch_taken_0x43e82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E82Cu;
        // 0x43e830: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e82c) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E834u;
label_43e834:
    // 0x43e834: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e838: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e83c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e83cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e840: 0xc10ef7a  jal         func_43BDE8
    ctx->pc = 0x43E840u;
    SET_GPR_U32(ctx, 31, 0x43E848u);
    ctx->pc = 0x43E844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E840u;
    // 0x43e844: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43BDE8u, 0x43E840u, 0x43E848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E848u;
label_43e848:
    // 0x43e848: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x43E848u;
    {
        const bool branch_taken_0x43e848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E848u;
        // 0x43e84c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e848) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E850u;
label_43e850:
    // 0x43e850: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e854: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e858: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e85c: 0xc10efc6  jal         func_43BF18
    ctx->pc = 0x43E85Cu;
    SET_GPR_U32(ctx, 31, 0x43E864u);
    ctx->pc = 0x43E860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E85Cu;
    // 0x43e860: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43BF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43BF18u, 0x43E85Cu, 0x43E864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E864u;
label_43e864:
    // 0x43e864: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x43E864u;
    {
        const bool branch_taken_0x43e864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E864u;
        // 0x43e868: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e864) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E86Cu;
label_43e86c:
    // 0x43e86c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e870: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e874: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e878: 0xc10ef4e  jal         func_43BD38
    ctx->pc = 0x43E878u;
    SET_GPR_U32(ctx, 31, 0x43E880u);
    ctx->pc = 0x43E87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E878u;
    // 0x43e87c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43BD38u, 0x43E878u, 0x43E880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E880u;
label_43e880:
    // 0x43e880: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x43E880u;
    {
        const bool branch_taken_0x43e880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E880u;
        // 0x43e884: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e880) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E888u;
label_43e888:
    // 0x43e888: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e88c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e88cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e890: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e894: 0xc10f012  jal         func_43C048
    ctx->pc = 0x43E894u;
    SET_GPR_U32(ctx, 31, 0x43E89Cu);
    ctx->pc = 0x43E898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E894u;
    // 0x43e898: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43C048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43C048u, 0x43E894u, 0x43E89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E89Cu;
label_43e89c:
    // 0x43e89c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x43E89Cu;
    {
        const bool branch_taken_0x43e89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E89Cu;
        // 0x43e8a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e89c) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E8A4u;
label_43e8a4:
    // 0x43e8a4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e8a8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e8ac: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e8acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e8b0: 0xc10f03e  jal         func_43C0F8
    ctx->pc = 0x43E8B0u;
    SET_GPR_U32(ctx, 31, 0x43E8B8u);
    ctx->pc = 0x43E8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E8B0u;
    // 0x43e8b4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43C0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43C0F8u, 0x43E8B0u, 0x43E8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E8B8u;
label_43e8b8:
    // 0x43e8b8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x43E8B8u;
    {
        const bool branch_taken_0x43e8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E8B8u;
        // 0x43e8bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e8b8) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E8C0u;
label_43e8c0:
    // 0x43e8c0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e8c4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e8c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e8c8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e8c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e8cc: 0xc10f078  jal         func_43C1E0
    ctx->pc = 0x43E8CCu;
    SET_GPR_U32(ctx, 31, 0x43E8D4u);
    ctx->pc = 0x43E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E8CCu;
    // 0x43e8d0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43C1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43C1E0u, 0x43E8CCu, 0x43E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E8D4u;
label_43e8d4:
    // 0x43e8d4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x43E8D4u;
    {
        const bool branch_taken_0x43e8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E8D4u;
        // 0x43e8d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e8d4) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E8DCu;
label_43e8dc:
    // 0x43e8dc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e8e0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e8e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e8e4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e8e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e8e8: 0xc10f0fa  jal         func_43C3E8
    ctx->pc = 0x43E8E8u;
    SET_GPR_U32(ctx, 31, 0x43E8F0u);
    ctx->pc = 0x43E8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E8E8u;
    // 0x43e8ec: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43C3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43C3E8u, 0x43E8E8u, 0x43E8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E8F0u;
label_43e8f0:
    // 0x43e8f0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x43E8F0u;
    {
        const bool branch_taken_0x43e8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E8F0u;
        // 0x43e8f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e8f0) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E8F8u;
label_43e8f8:
    // 0x43e8f8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e8fc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e900: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e904: 0xc10f392  jal         func_43CE48
    ctx->pc = 0x43E904u;
    SET_GPR_U32(ctx, 31, 0x43E90Cu);
    ctx->pc = 0x43E908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E904u;
    // 0x43e908: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43CE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43CE48u, 0x43E904u, 0x43E90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E90Cu;
label_43e90c:
    // 0x43e90c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x43E90Cu;
    {
        const bool branch_taken_0x43e90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E90Cu;
        // 0x43e910: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e90c) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E914u;
label_43e914:
    // 0x43e914: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e918: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e91c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e91cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e920: 0xc10f7a0  jal         func_43DE80
    ctx->pc = 0x43E920u;
    SET_GPR_U32(ctx, 31, 0x43E928u);
    ctx->pc = 0x43E924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E920u;
    // 0x43e924: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DE80u, 0x43E920u, 0x43E928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E928u;
label_43e928:
    // 0x43e928: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x43E928u;
    {
        const bool branch_taken_0x43e928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E928u;
        // 0x43e92c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e928) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E930u;
label_43e930:
    // 0x43e930: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e934: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e938: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e93c: 0xc1a933c  jal         func_6A4CF0
    ctx->pc = 0x43E93Cu;
    SET_GPR_U32(ctx, 31, 0x43E944u);
    ctx->pc = 0x43E940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E93Cu;
    // 0x43e940: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A4CF0u, 0x43E93Cu, 0x43E944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E944u;
label_43e944:
    // 0x43e944: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x43E944u;
    {
        const bool branch_taken_0x43e944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E944u;
        // 0x43e948: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e944) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E94Cu;
label_43e94c:
    // 0x43e94c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e950: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e954: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e958: 0xc10e874  jal         func_43A1D0
    ctx->pc = 0x43E958u;
    SET_GPR_U32(ctx, 31, 0x43E960u);
    ctx->pc = 0x43E95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E958u;
    // 0x43e95c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A1D0u, 0x43E958u, 0x43E960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E960u;
label_43e960:
    // 0x43e960: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x43E960u;
    {
        const bool branch_taken_0x43e960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E960u;
        // 0x43e964: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e960) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E968u;
label_43e968:
    // 0x43e968: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e96c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e96cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e970: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e970u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e974: 0xc10f82c  jal         func_43E0B0
    ctx->pc = 0x43E974u;
    SET_GPR_U32(ctx, 31, 0x43E97Cu);
    ctx->pc = 0x43E978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E974u;
    // 0x43e978: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E0B0u, 0x43E974u, 0x43E97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E97Cu;
label_43e97c:
    // 0x43e97c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x43E97Cu;
    {
        const bool branch_taken_0x43e97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E97Cu;
        // 0x43e980: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e97c) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E984u;
label_43e984:
    // 0x43e984: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e988: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e98c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e98cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e990: 0xc10f96c  jal         func_43E5B0
    ctx->pc = 0x43E990u;
    SET_GPR_U32(ctx, 31, 0x43E998u);
    ctx->pc = 0x43E994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E990u;
    // 0x43e994: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E5B0u, 0x43E990u, 0x43E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E998u;
label_43e998:
    // 0x43e998: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x43E998u;
    {
        const bool branch_taken_0x43e998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E998u;
        // 0x43e99c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e998) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E9A0u;
label_43e9a0:
    // 0x43e9a0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x43e9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e9a4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x43e9a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e9a8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x43e9a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e9ac: 0xc10f99c  jal         func_43E670
    ctx->pc = 0x43E9ACu;
    SET_GPR_U32(ctx, 31, 0x43E9B4u);
    ctx->pc = 0x43E9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E9ACu;
    // 0x43e9b0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43E670u, 0x43E9ACu, 0x43E9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E9B4u;
label_43e9b4:
    // 0x43e9b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43E9B4u;
    {
        const bool branch_taken_0x43e9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E9B4u;
        // 0x43e9b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43e9b4) {
            ctx->pc = 0x43E9C4u;
            goto label_43e9c4;
        }
    }
    ctx->pc = 0x43E9BCu;
label_43e9bc:
    // 0x43e9bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x43e9bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e9c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43e9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_43e9c4:
    // 0x43e9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x43E9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43E9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E9C4u;
        // 0x43e9c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43E9CCu;
    // 0x43e9cc: 0x0  nop
    ctx->pc = 0x43e9ccu;
    // NOP
}

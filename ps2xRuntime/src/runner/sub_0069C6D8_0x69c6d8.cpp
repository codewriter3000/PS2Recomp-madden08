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

// Function: sub_0069C6D8
// Address: 0x69c6d8 - 0x69c850
void sub_0069C6D8_0x69c6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069C6D8_0x69c6d8");
#endif

    switch (ctx->pc) {
        case 0x69c71cu: goto label_69c71c;
        case 0x69c738u: goto label_69c738;
        case 0x69c754u: goto label_69c754;
        case 0x69c770u: goto label_69c770;
        case 0x69c78cu: goto label_69c78c;
        case 0x69c7a8u: goto label_69c7a8;
        case 0x69c7c4u: goto label_69c7c4;
        case 0x69c7e0u: goto label_69c7e0;
        case 0x69c7fcu: goto label_69c7fc;
        case 0x69c818u: goto label_69c818;
        case 0x69c834u: goto label_69c834;
        default: break;
    }

    ctx->pc = 0x69c6d8u;

    // 0x69c6d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69c6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69c6dc: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x69c6dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x69c6e0: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x69c6e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x69c6e4: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x69C6E4u;
    {
        const bool branch_taken_0x69c6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C6E4u;
        // 0x69c6e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c6e4) {
            ctx->pc = 0x69C83Cu;
            goto label_69c83c;
        }
    }
    ctx->pc = 0x69C6ECu;
    // 0x69c6ec: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69c6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69c6f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69c6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69c6f4: 0x2442fe00  addiu       $v0, $v0, -0x200
    ctx->pc = 0x69c6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966784));
    // 0x69c6f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69c6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69c6fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69c6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69c700: 0x800008  jr          $a0
    ctx->pc = 0x69C700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69C708u: goto label_69c708;
            case 0x69C724u: goto label_69c724;
            case 0x69C740u: goto label_69c740;
            case 0x69C75Cu: goto label_69c75c;
            case 0x69C778u: goto label_69c778;
            case 0x69C794u: goto label_69c794;
            case 0x69C7B0u: goto label_69c7b0;
            case 0x69C7CCu: goto label_69c7cc;
            case 0x69C7E8u: goto label_69c7e8;
            case 0x69C804u: goto label_69c804;
            case 0x69C820u: goto label_69c820;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C700u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69C708u;
label_69c708:
    // 0x69c708: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c70c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c710: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c714: 0xc08d054  jal         func_234150
    ctx->pc = 0x69C714u;
    SET_GPR_U32(ctx, 31, 0x69C71Cu);
    ctx->pc = 0x69C718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C714u;
    // 0x69c718: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234150u, 0x69C714u, 0x69C71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C71Cu;
label_69c71c:
    // 0x69c71c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x69C71Cu;
    {
        const bool branch_taken_0x69c71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C71Cu;
        // 0x69c720: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c71c) {
            ctx->pc = 0x69C844u;
            goto label_69c844;
        }
    }
    ctx->pc = 0x69C724u;
label_69c724:
    // 0x69c724: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c728: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c72c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c72cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c730: 0xc08d43a  jal         func_2350E8
    ctx->pc = 0x69C730u;
    SET_GPR_U32(ctx, 31, 0x69C738u);
    ctx->pc = 0x69C734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C730u;
    // 0x69c734: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2350E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2350E8u, 0x69C730u, 0x69C738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C738u;
label_69c738:
    // 0x69c738: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x69C738u;
    {
        const bool branch_taken_0x69c738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C738u;
        // 0x69c73c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c738) {
            ctx->pc = 0x69C844u;
            goto label_69c844;
        }
    }
    ctx->pc = 0x69C740u;
label_69c740:
    // 0x69c740: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c744: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c748: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c74c: 0xc08df98  jal         func_237E60
    ctx->pc = 0x69C74Cu;
    SET_GPR_U32(ctx, 31, 0x69C754u);
    ctx->pc = 0x69C750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C74Cu;
    // 0x69c750: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237E60u, 0x69C74Cu, 0x69C754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C754u;
label_69c754:
    // 0x69c754: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x69C754u;
    {
        const bool branch_taken_0x69c754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C754u;
        // 0x69c758: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c754) {
            ctx->pc = 0x69C844u;
            goto label_69c844;
        }
    }
    ctx->pc = 0x69C75Cu;
label_69c75c:
    // 0x69c75c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c760: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c764: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c768: 0xc08d94a  jal         func_236528
    ctx->pc = 0x69C768u;
    SET_GPR_U32(ctx, 31, 0x69C770u);
    ctx->pc = 0x69C76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C768u;
    // 0x69c76c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x236528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236528u, 0x69C768u, 0x69C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C770u;
label_69c770:
    // 0x69c770: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x69C770u;
    {
        const bool branch_taken_0x69c770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C770u;
        // 0x69c774: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c770) {
            ctx->pc = 0x69C844u;
            goto label_69c844;
        }
    }
    ctx->pc = 0x69C778u;
label_69c778:
    // 0x69c778: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c77c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c780: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c784: 0xc08d3a8  jal         func_234EA0
    ctx->pc = 0x69C784u;
    SET_GPR_U32(ctx, 31, 0x69C78Cu);
    ctx->pc = 0x69C788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C784u;
    // 0x69c788: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234EA0u, 0x69C784u, 0x69C78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C78Cu;
label_69c78c:
    // 0x69c78c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x69C78Cu;
    {
        const bool branch_taken_0x69c78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C78Cu;
        // 0x69c790: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c78c) {
            ctx->pc = 0x69C844u;
            goto label_69c844;
        }
    }
    ctx->pc = 0x69C794u;
label_69c794:
    // 0x69c794: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c798: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c79c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c79cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c7a0: 0xc1a76aa  jal         func_69DAA8
    ctx->pc = 0x69C7A0u;
    SET_GPR_U32(ctx, 31, 0x69C7A8u);
    ctx->pc = 0x69C7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C7A0u;
    // 0x69c7a4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DAA8u, 0x69C7A0u, 0x69C7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C7A8u;
label_69c7a8:
    // 0x69c7a8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x69C7A8u;
    {
        const bool branch_taken_0x69c7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C7A8u;
        // 0x69c7ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c7a8) {
            ctx->pc = 0x69C844u;
            goto label_69c844;
        }
    }
    ctx->pc = 0x69C7B0u;
label_69c7b0:
    // 0x69c7b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c7b4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c7b8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c7b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c7bc: 0xc08dcd0  jal         func_237340
    ctx->pc = 0x69C7BCu;
    SET_GPR_U32(ctx, 31, 0x69C7C4u);
    ctx->pc = 0x69C7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C7BCu;
    // 0x69c7c0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237340u, 0x69C7BCu, 0x69C7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C7C4u;
label_69c7c4:
    // 0x69c7c4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x69C7C4u;
    {
        const bool branch_taken_0x69c7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C7C4u;
        // 0x69c7c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c7c4) {
            ctx->pc = 0x69C844u;
            goto label_69c844;
        }
    }
    ctx->pc = 0x69C7CCu;
label_69c7cc:
    // 0x69c7cc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c7d0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c7d4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c7d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c7d8: 0xc08d7a0  jal         func_235E80
    ctx->pc = 0x69C7D8u;
    SET_GPR_U32(ctx, 31, 0x69C7E0u);
    ctx->pc = 0x69C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C7D8u;
    // 0x69c7dc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235E80u, 0x69C7D8u, 0x69C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C7E0u;
label_69c7e0:
    // 0x69c7e0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x69C7E0u;
    {
        const bool branch_taken_0x69c7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C7E0u;
        // 0x69c7e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c7e0) {
            ctx->pc = 0x69C844u;
            goto label_69c844;
        }
    }
    ctx->pc = 0x69C7E8u;
label_69c7e8:
    // 0x69c7e8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c7ec: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c7ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c7f0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c7f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c7f4: 0xc08d5ee  jal         func_2357B8
    ctx->pc = 0x69C7F4u;
    SET_GPR_U32(ctx, 31, 0x69C7FCu);
    ctx->pc = 0x69C7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C7F4u;
    // 0x69c7f8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2357B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2357B8u, 0x69C7F4u, 0x69C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C7FCu;
label_69c7fc:
    // 0x69c7fc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x69C7FCu;
    {
        const bool branch_taken_0x69c7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C7FCu;
        // 0x69c800: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c7fc) {
            ctx->pc = 0x69C844u;
            goto label_69c844;
        }
    }
    ctx->pc = 0x69C804u;
label_69c804:
    // 0x69c804: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c808: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c80c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c80cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c810: 0xc1a773a  jal         func_69DCE8
    ctx->pc = 0x69C810u;
    SET_GPR_U32(ctx, 31, 0x69C818u);
    ctx->pc = 0x69C814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C810u;
    // 0x69c814: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DCE8u, 0x69C810u, 0x69C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C818u;
label_69c818:
    // 0x69c818: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x69C818u;
    {
        const bool branch_taken_0x69c818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C818u;
        // 0x69c81c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c818) {
            ctx->pc = 0x69C844u;
            goto label_69c844;
        }
    }
    ctx->pc = 0x69C820u;
label_69c820:
    // 0x69c820: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69c820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c824: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x69c824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c828: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x69c828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c82c: 0xc08e136  jal         func_2384D8
    ctx->pc = 0x69C82Cu;
    SET_GPR_U32(ctx, 31, 0x69C834u);
    ctx->pc = 0x69C830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C82Cu;
    // 0x69c830: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2384D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2384D8u, 0x69C82Cu, 0x69C834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C834u;
label_69c834:
    // 0x69c834: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69C834u;
    {
        const bool branch_taken_0x69c834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C834u;
        // 0x69c838: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c834) {
            ctx->pc = 0x69C844u;
            goto label_69c844;
        }
    }
    ctx->pc = 0x69C83Cu;
label_69c83c:
    // 0x69c83c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x69c83cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69c840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69c844:
    // 0x69c844: 0x3e00008  jr          $ra
    ctx->pc = 0x69C844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69C848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C844u;
        // 0x69c848: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69C84Cu;
    // 0x69c84c: 0x0  nop
    ctx->pc = 0x69c84cu;
    // NOP
}

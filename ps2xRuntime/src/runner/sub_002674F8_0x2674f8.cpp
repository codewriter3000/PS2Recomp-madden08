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

// Function: sub_002674F8
// Address: 0x2674f8 - 0x267658
void sub_002674F8_0x2674f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002674F8_0x2674f8");
#endif

    switch (ctx->pc) {
        case 0x267548u: goto label_267548;
        case 0x26755cu: goto label_26755c;
        case 0x267574u: goto label_267574;
        case 0x267584u: goto label_267584;
        case 0x267594u: goto label_267594;
        case 0x2675b0u: goto label_2675b0;
        case 0x2675ecu: goto label_2675ec;
        case 0x2675fcu: goto label_2675fc;
        case 0x267610u: goto label_267610;
        case 0x267620u: goto label_267620;
        case 0x267630u: goto label_267630;
        default: break;
    }

    ctx->pc = 0x2674f8u;

    // 0x2674f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2674f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2674fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2674fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x267500: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x267500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x267504: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x267504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x267508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26750c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x26750cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267510: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x267510u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x267514: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x267514u;
    {
        const bool branch_taken_0x267514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x267518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267514u;
        // 0x267518: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267514) {
            ctx->pc = 0x267638u;
            goto label_267638;
        }
    }
    ctx->pc = 0x26751Cu;
    // 0x26751c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26751cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x267520: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x267520u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x267524: 0x2442ad00  addiu       $v0, $v0, -0x5300
    ctx->pc = 0x267524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946048));
    // 0x267528: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x267528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26752c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26752cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x267530: 0x800008  jr          $a0
    ctx->pc = 0x267530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x267538u: goto label_267538;
            case 0x267550u: goto label_267550;
            case 0x267564u: goto label_267564;
            case 0x26757Cu: goto label_26757c;
            case 0x26758Cu: goto label_26758c;
            case 0x26759Cu: goto label_26759c;
            case 0x2675B8u: goto label_2675b8;
            case 0x2675E4u: goto label_2675e4;
            case 0x2675F4u: goto label_2675f4;
            case 0x267604u: goto label_267604;
            case 0x267618u: goto label_267618;
            case 0x267628u: goto label_267628;
            case 0x267638u: goto label_267638;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267530u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x267538u;
label_267538:
    // 0x267538: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x267538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x26753c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x26753cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x267540: 0xc099d10  jal         func_267440
    ctx->pc = 0x267540u;
    SET_GPR_U32(ctx, 31, 0x267548u);
    ctx->pc = 0x267544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267540u;
    // 0x267544: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267440u, 0x267540u, 0x267548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267548u;
label_267548:
    // 0x267548: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x267548u;
    {
        const bool branch_taken_0x267548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267548u;
        // 0x26754c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267548) {
            ctx->pc = 0x267640u;
            goto label_267640;
        }
    }
    ctx->pc = 0x267550u;
label_267550:
    // 0x267550: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x267550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x267554: 0xc099d2a  jal         func_2674A8
    ctx->pc = 0x267554u;
    SET_GPR_U32(ctx, 31, 0x26755Cu);
    ctx->pc = 0x267558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267554u;
    // 0x267558: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2674A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2674A8u, 0x267554u, 0x26755Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26755Cu;
label_26755c:
    // 0x26755c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x26755Cu;
    {
        const bool branch_taken_0x26755c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26755Cu;
        // 0x267560: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26755c) {
            ctx->pc = 0x267644u;
            goto label_267644;
        }
    }
    ctx->pc = 0x267564u;
label_267564:
    // 0x267564: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x267564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x267568: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x267568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26756c: 0xc0997d2  jal         func_265F48
    ctx->pc = 0x26756Cu;
    SET_GPR_U32(ctx, 31, 0x267574u);
    ctx->pc = 0x267570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26756Cu;
    // 0x267570: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F48u, 0x26756Cu, 0x267574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267574u;
label_267574:
    // 0x267574: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x267574u;
    {
        const bool branch_taken_0x267574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267574u;
        // 0x267578: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267574) {
            ctx->pc = 0x267644u;
            goto label_267644;
        }
    }
    ctx->pc = 0x26757Cu;
label_26757c:
    // 0x26757c: 0xc099cf6  jal         func_2673D8
    ctx->pc = 0x26757Cu;
    SET_GPR_U32(ctx, 31, 0x267584u);
    ctx->pc = 0x267580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26757Cu;
    // 0x267580: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2673D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2673D8u, 0x26757Cu, 0x267584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267584u;
label_267584:
    // 0x267584: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x267584u;
    {
        const bool branch_taken_0x267584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267584u;
        // 0x267588: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267584) {
            ctx->pc = 0x267644u;
            goto label_267644;
        }
    }
    ctx->pc = 0x26758Cu;
label_26758c:
    // 0x26758c: 0xc099d08  jal         func_267420
    ctx->pc = 0x26758Cu;
    SET_GPR_U32(ctx, 31, 0x267594u);
    ctx->pc = 0x267420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267420u, 0x26758Cu, 0x267594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267594u;
label_267594:
    // 0x267594: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x267594u;
    {
        const bool branch_taken_0x267594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267594u;
        // 0x267598: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267594) {
            ctx->pc = 0x267644u;
            goto label_267644;
        }
    }
    ctx->pc = 0x26759Cu;
label_26759c:
    // 0x26759c: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x26759cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2675a0: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2675a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2675a4: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2675a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2675a8: 0xc0999e6  jal         func_266798
    ctx->pc = 0x2675A8u;
    SET_GPR_U32(ctx, 31, 0x2675B0u);
    ctx->pc = 0x2675ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2675A8u;
    // 0x2675ac: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266798u, 0x2675A8u, 0x2675B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2675B0u;
label_2675b0:
    // 0x2675b0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2675B0u;
    {
        const bool branch_taken_0x2675b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2675B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2675B0u;
        // 0x2675b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2675b0) {
            ctx->pc = 0x267644u;
            goto label_267644;
        }
    }
    ctx->pc = 0x2675B8u;
label_2675b8:
    // 0x2675b8: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x2675b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2675bc: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x2675bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x2675c0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x2675c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2675c4: 0x2484ada0  addiu       $a0, $a0, -0x5260
    ctx->pc = 0x2675c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946208));
    // 0x2675c8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2675c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2675cc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2675ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2675d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2675d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2675d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2675d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2675d8: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x2675d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2675dc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2675DCu;
    {
        const bool branch_taken_0x2675dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2675E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2675DCu;
        // 0x2675e0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2675dc) {
            ctx->pc = 0x267640u;
            goto label_267640;
        }
    }
    ctx->pc = 0x2675E4u;
label_2675e4:
    // 0x2675e4: 0xc099a14  jal         func_266850
    ctx->pc = 0x2675E4u;
    SET_GPR_U32(ctx, 31, 0x2675ECu);
    ctx->pc = 0x2675E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2675E4u;
    // 0x2675e8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266850u, 0x2675E4u, 0x2675ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2675ECu;
label_2675ec:
    // 0x2675ec: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2675ECu;
    {
        const bool branch_taken_0x2675ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2675F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2675ECu;
        // 0x2675f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2675ec) {
            ctx->pc = 0x267644u;
            goto label_267644;
        }
    }
    ctx->pc = 0x2675F4u;
label_2675f4:
    // 0x2675f4: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x2675F4u;
    SET_GPR_U32(ctx, 31, 0x2675FCu);
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x2675F4u, 0x2675FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2675FCu;
label_2675fc:
    // 0x2675fc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2675FCu;
    {
        const bool branch_taken_0x2675fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2675FCu;
        // 0x267600: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2675fc) {
            ctx->pc = 0x267640u;
            goto label_267640;
        }
    }
    ctx->pc = 0x267604u;
label_267604:
    // 0x267604: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x267604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x267608: 0xc099a7e  jal         func_2669F8
    ctx->pc = 0x267608u;
    SET_GPR_U32(ctx, 31, 0x267610u);
    ctx->pc = 0x26760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267608u;
    // 0x26760c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2669F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2669F8u, 0x267608u, 0x267610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267610u;
label_267610:
    // 0x267610: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x267610u;
    {
        const bool branch_taken_0x267610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267610u;
        // 0x267614: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267610) {
            ctx->pc = 0x267640u;
            goto label_267640;
        }
    }
    ctx->pc = 0x267618u;
label_267618:
    // 0x267618: 0xc099a8c  jal         func_266A30
    ctx->pc = 0x267618u;
    SET_GPR_U32(ctx, 31, 0x267620u);
    ctx->pc = 0x266A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A30u, 0x267618u, 0x267620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267620u;
label_267620:
    // 0x267620: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x267620u;
    {
        const bool branch_taken_0x267620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267620u;
        // 0x267624: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267620) {
            ctx->pc = 0x267640u;
            goto label_267640;
        }
    }
    ctx->pc = 0x267628u;
label_267628:
    // 0x267628: 0xc099d32  jal         func_2674C8
    ctx->pc = 0x267628u;
    SET_GPR_U32(ctx, 31, 0x267630u);
    ctx->pc = 0x26762Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267628u;
    // 0x26762c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2674C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2674C8u, 0x267628u, 0x267630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267630u;
label_267630:
    // 0x267630: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x267630u;
    {
        const bool branch_taken_0x267630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267630u;
        // 0x267634: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267630) {
            ctx->pc = 0x267640u;
            goto label_267640;
        }
    }
    ctx->pc = 0x267638u;
label_267638:
    // 0x267638: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x267638u;
    {
        const bool branch_taken_0x267638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267638u;
        // 0x26763c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267638) {
            ctx->pc = 0x267644u;
            goto label_267644;
        }
    }
    ctx->pc = 0x267640u;
label_267640:
    // 0x267640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x267640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267644:
    // 0x267644: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x267644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26764c: 0x3e00008  jr          $ra
    ctx->pc = 0x26764Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26764Cu;
        // 0x267650: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26764Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267654u;
    // 0x267654: 0x0  nop
    ctx->pc = 0x267654u;
    // NOP
}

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

// Function: FUN_00493630
// Address: 0x493630 - 0x493830
void FUN_00493630_0x493630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00493630_0x493630");
#endif

    switch (ctx->pc) {
        case 0x493674u: goto label_493674;
        case 0x49368cu: goto label_49368c;
        case 0x4936a0u: goto label_4936a0;
        case 0x493768u: goto label_493768;
        case 0x493798u: goto label_493798;
        default: break;
    }

    ctx->pc = 0x493630u;

    // 0x493630: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x493630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x493634: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x493634u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493638: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x493638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x49363c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x49363cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493640: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x493640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x493644: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x493644u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493648: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x493648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49364c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x49364cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493650: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x493650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493654: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x493654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x493658: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x493658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x49365c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x49365cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x493660: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x493660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x493664: 0x24a5da18  addiu       $a1, $a1, -0x25E8
    ctx->pc = 0x493664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957592));
    // 0x493668: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x493668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x49366c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x49366Cu;
    SET_GPR_U32(ctx, 31, 0x493674u);
    ctx->pc = 0x493670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49366Cu;
    // 0x493670: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x49366Cu, 0x493674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493674u;
label_493674:
    // 0x493674: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x493674u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x493678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x493678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49367c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x49367cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493680: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x493680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493684: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x493684u;
    SET_GPR_U32(ctx, 31, 0x49368Cu);
    ctx->pc = 0x493688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493684u;
    // 0x493688: 0x3652ffff  ori         $s2, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x493684u, 0x49368Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49368Cu;
label_49368c:
    // 0x49368c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49368cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x493690: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x493690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493694: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x493694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493698: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x493698u;
    SET_GPR_U32(ctx, 31, 0x4936A0u);
    ctx->pc = 0x49369Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493698u;
    // 0x49369c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x493698u, 0x4936A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4936A0u;
label_4936a0:
    // 0x4936a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4936a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4936a4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x4936a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4936a8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x4936a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x4936ac: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x4936acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4936b0: 0x2ca40008  sltiu       $a0, $a1, 0x8
    ctx->pc = 0x4936b0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4936b4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4936b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4936b8: 0xac72005c  sw          $s2, 0x5C($v1)
    ctx->pc = 0x4936b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 18));
    // 0x4936bc: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4936BCu;
    {
        const bool branch_taken_0x4936bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4936C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4936BCu;
        // 0x4936c0: 0xac520054  sw          $s2, 0x54($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4936bc) {
            ctx->pc = 0x493738u;
            goto label_493738;
        }
    }
    ctx->pc = 0x4936C4u;
    // 0x4936c4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4936c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4936c8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4936c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4936cc: 0x2442dad0  addiu       $v0, $v0, -0x2530
    ctx->pc = 0x4936ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957776));
    // 0x4936d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4936d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4936d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4936d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4936d8: 0x800008  jr          $a0
    ctx->pc = 0x4936D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4936E0u: goto label_4936e0;
            case 0x4936FCu: goto label_4936fc;
            case 0x493718u: goto label_493718;
            case 0x493720u: goto label_493720;
            case 0x493728u: goto label_493728;
            case 0x493730u: goto label_493730;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4936D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4936E0u;
label_4936e0:
    // 0x4936e0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x4936e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x4936e4: 0x26120266  addiu       $s2, $s0, 0x266
    ctx->pc = 0x4936e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 614));
    // 0x4936e8: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x4936e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4936ec: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4936ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4936f0: 0xac730054  sw          $s3, 0x54($v1)
    ctx->pc = 0x4936f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 19));
    // 0x4936f4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4936F4u;
    {
        const bool branch_taken_0x4936f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4936F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4936F4u;
        // 0x4936f8: 0xac46005c  sw          $a2, 0x5C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4936f4) {
            ctx->pc = 0x49373Cu;
            goto label_49373c;
        }
    }
    ctx->pc = 0x4936FCu;
label_4936fc:
    // 0x4936fc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x4936fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x493700: 0x26120266  addiu       $s2, $s0, 0x266
    ctx->pc = 0x493700u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 614));
    // 0x493704: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x493704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x493708: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x493708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49370c: 0xac660054  sw          $a2, 0x54($v1)
    ctx->pc = 0x49370cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 6));
    // 0x493710: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x493710u;
    {
        const bool branch_taken_0x493710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493710u;
        // 0x493714: 0xac53005c  sw          $s3, 0x5C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493710) {
            ctx->pc = 0x49373Cu;
            goto label_49373c;
        }
    }
    ctx->pc = 0x493718u;
label_493718:
    // 0x493718: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x493718u;
    {
        const bool branch_taken_0x493718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493718u;
        // 0x49371c: 0x26120269  addiu       $s2, $s0, 0x269 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 617));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493718) {
            ctx->pc = 0x49373Cu;
            goto label_49373c;
        }
    }
    ctx->pc = 0x493720u;
label_493720:
    // 0x493720: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x493720u;
    {
        const bool branch_taken_0x493720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493720u;
        // 0x493724: 0x2612026c  addiu       $s2, $s0, 0x26C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 620));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493720) {
            ctx->pc = 0x49373Cu;
            goto label_49373c;
        }
    }
    ctx->pc = 0x493728u;
label_493728:
    // 0x493728: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x493728u;
    {
        const bool branch_taken_0x493728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493728u;
        // 0x49372c: 0x2612026f  addiu       $s2, $s0, 0x26F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 623));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493728) {
            ctx->pc = 0x49373Cu;
            goto label_49373c;
        }
    }
    ctx->pc = 0x493730u;
label_493730:
    // 0x493730: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x493730u;
    {
        const bool branch_taken_0x493730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493730u;
        // 0x493734: 0x26120266  addiu       $s2, $s0, 0x266 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 614));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493730) {
            ctx->pc = 0x49373Cu;
            goto label_49373c;
        }
    }
    ctx->pc = 0x493738u;
label_493738:
    // 0x493738: 0x24120266  addiu       $s2, $zero, 0x266
    ctx->pc = 0x493738u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 614));
label_49373c:
    // 0x49373c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x49373cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x493740: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x493740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x493744: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x493744u;
    {
        const bool branch_taken_0x493744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x493748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493744u;
        // 0x493748: 0x103140  sll         $a2, $s0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493744) {
            ctx->pc = 0x493770u;
            goto label_493770;
        }
    }
    ctx->pc = 0x49374Cu;
    // 0x49374c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x49374cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x493750: 0x24c6006c  addiu       $a2, $a2, 0x6C
    ctx->pc = 0x493750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 108));
    // 0x493754: 0x24a5da60  addiu       $a1, $a1, -0x25A0
    ctx->pc = 0x493754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957664));
    // 0x493758: 0x2263021  addu        $a2, $s1, $a2
    ctx->pc = 0x493758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x49375c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x49375cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493760: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x493760u;
    SET_GPR_U32(ctx, 31, 0x493768u);
    ctx->pc = 0x493764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493760u;
    // 0x493764: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x493760u, 0x493768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493768u;
label_493768:
    // 0x493768: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x493768u;
    {
        const bool branch_taken_0x493768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493768u;
        // 0x49376c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493768) {
            ctx->pc = 0x49379Cu;
            goto label_49379c;
        }
    }
    ctx->pc = 0x493770u;
label_493770:
    // 0x493770: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x493770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x493774: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x493774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x493778: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x493778u;
    {
        const bool branch_taken_0x493778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493778u;
        // 0x49377c: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493778) {
            ctx->pc = 0x493798u;
            goto label_493798;
        }
    }
    ctx->pc = 0x493780u;
    // 0x493780: 0x24c6006c  addiu       $a2, $a2, 0x6C
    ctx->pc = 0x493780u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 108));
    // 0x493784: 0x24a5da98  addiu       $a1, $a1, -0x2568
    ctx->pc = 0x493784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957720));
    // 0x493788: 0x2263021  addu        $a2, $s1, $a2
    ctx->pc = 0x493788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x49378c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x49378cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493790: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x493790u;
    SET_GPR_U32(ctx, 31, 0x493798u);
    ctx->pc = 0x493794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493790u;
    // 0x493794: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x493790u, 0x493798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493798u;
label_493798:
    // 0x493798: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x493798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_49379c:
    // 0x49379c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49379cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4937a0: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4937A0u;
    {
        const bool branch_taken_0x4937a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4937a0) {
            ctx->pc = 0x4937A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4937A0u;
            // 0x4937a4: 0x8e23004c  lw          $v1, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4937E0u;
            goto label_4937e0;
        }
    }
    ctx->pc = 0x4937A8u;
    // 0x4937a8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4937A8u;
    {
        const bool branch_taken_0x4937a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4937ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4937A8u;
        // 0x4937ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4937a8) {
            ctx->pc = 0x4937C8u;
            goto label_4937c8;
        }
    }
    ctx->pc = 0x4937B0u;
    // 0x4937b0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4937B0u;
    {
        const bool branch_taken_0x4937b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4937B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4937B0u;
        // 0x4937b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4937b0) {
            ctx->pc = 0x4937DCu;
            goto label_4937dc;
        }
    }
    ctx->pc = 0x4937B8u;
    // 0x4937b8: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4937B8u;
    {
        const bool branch_taken_0x4937b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4937BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4937B8u;
        // 0x4937bc: 0x2301821  addu        $v1, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4937b8) {
            ctx->pc = 0x4937F4u;
            goto label_4937f4;
        }
    }
    ctx->pc = 0x4937C0u;
    // 0x4937c0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4937C0u;
    {
        const bool branch_taken_0x4937c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4937C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4937C0u;
        // 0x4937c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4937c0) {
            ctx->pc = 0x493808u;
            goto label_493808;
        }
    }
    ctx->pc = 0x4937C8u;
label_4937c8:
    // 0x4937c8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x4937c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x4937cc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4937ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4937d0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4937d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4937d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4937D4u;
    {
        const bool branch_taken_0x4937d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4937D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4937D4u;
        // 0x4937d8: 0xac430064  sw          $v1, 0x64($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4937d4) {
            ctx->pc = 0x493800u;
            goto label_493800;
        }
    }
    ctx->pc = 0x4937DCu;
label_4937dc:
    // 0x4937dc: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x4937dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_4937e0:
    // 0x4937e0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x4937e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x4937e4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4937e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4937e8: 0x346300ff  ori         $v1, $v1, 0xFF
    ctx->pc = 0x4937e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)255);
    // 0x4937ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4937ECu;
    {
        const bool branch_taken_0x4937ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4937F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4937ECu;
        // 0x4937f0: 0xac430064  sw          $v1, 0x64($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4937ec) {
            ctx->pc = 0x493800u;
            goto label_493800;
        }
    }
    ctx->pc = 0x4937F4u;
label_4937f4:
    // 0x4937f4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x4937f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x4937f8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4937f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4937fc: 0xac400064  sw          $zero, 0x64($v0)
    ctx->pc = 0x4937fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 0));
label_493800:
    // 0x493800: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x493800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x493804: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x493804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_493808:
    // 0x493808: 0xa06200eb  sb          $v0, 0xEB($v1)
    ctx->pc = 0x493808u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 235), (uint8_t)GPR_U32(ctx, 2));
    // 0x49380c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x49380cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493810: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x493810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x493814: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x493814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x493818: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x493818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49381c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x49381cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x493820: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x493820u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x493824: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x493824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x493828: 0x3e00008  jr          $ra
    ctx->pc = 0x493828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493828u;
        // 0x49382c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x493830u;
}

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

// Function: FUN_00543688
// Address: 0x543688 - 0x543790
void FUN_00543688_0x543688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00543688_0x543688");
#endif

    switch (ctx->pc) {
        case 0x5436acu: goto label_5436ac;
        case 0x5436bcu: goto label_5436bc;
        default: break;
    }

    ctx->pc = 0x543688u;

    // 0x543688: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x543688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54368c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54368cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x543690: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x543690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x543694: 0x24900b39  addiu       $s0, $a0, 0xB39
    ctx->pc = 0x543694u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 2873));
    // 0x543698: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x543698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54369c: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x54369cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5436a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5436a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5436a4: 0xc184bae  jal         func_612EB8
    ctx->pc = 0x5436A4u;
    SET_GPR_U32(ctx, 31, 0x5436ACu);
    ctx->pc = 0x5436A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5436A4u;
    // 0x5436a8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EB8u, 0x5436A4u, 0x5436ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5436ACu;
label_5436ac:
    // 0x5436ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5436ACu;
    {
        const bool branch_taken_0x5436ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5436B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5436ACu;
        // 0x5436b0: 0x8f828e30  lw          $v0, -0x71D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5436ac) {
            ctx->pc = 0x5436C8u;
            goto label_5436c8;
        }
    }
    ctx->pc = 0x5436B4u;
    // 0x5436b4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5436B4u;
    SET_GPR_U32(ctx, 31, 0x5436BCu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5436B4u, 0x5436BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5436BCu;
label_5436bc:
    // 0x5436bc: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x5436bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x5436c0: 0xaf838e30  sw          $v1, -0x71D0($gp)
    ctx->pc = 0x5436c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938160), GPR_U32(ctx, 3));
    // 0x5436c4: 0x8f828e30  lw          $v0, -0x71D0($gp)
    ctx->pc = 0x5436c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938160)));
label_5436c8:
    // 0x5436c8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5436C8u;
    {
        const bool branch_taken_0x5436c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5436CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5436C8u;
        // 0x5436cc: 0x2643fffb  addiu       $v1, $s2, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5436c8) {
            ctx->pc = 0x543724u;
            goto label_543724;
        }
    }
    ctx->pc = 0x5436D0u;
    // 0x5436d0: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x5436d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5436d4: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5436D4u;
    {
        const bool branch_taken_0x5436d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5436D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5436D4u;
        // 0x5436d8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5436d4) {
            ctx->pc = 0x543774u;
            goto label_543774;
        }
    }
    ctx->pc = 0x5436DCu;
    // 0x5436dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5436dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5436e0: 0x24423fd0  addiu       $v0, $v0, 0x3FD0
    ctx->pc = 0x5436e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16336));
    // 0x5436e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5436e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5436e8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5436e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5436ec: 0x800008  jr          $a0
    ctx->pc = 0x5436ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5436F4u: goto label_5436f4;
            case 0x5436FCu: goto label_5436fc;
            case 0x543704u: goto label_543704;
            case 0x54370Cu: goto label_54370c;
            case 0x543714u: goto label_543714;
            case 0x54371Cu: goto label_54371c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5436ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5436F4u;
label_5436f4:
    // 0x5436f4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5436F4u;
    {
        const bool branch_taken_0x5436f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5436F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5436F4u;
        // 0x5436f8: 0x9211000c  lbu         $s1, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5436f4) {
            ctx->pc = 0x543774u;
            goto label_543774;
        }
    }
    ctx->pc = 0x5436FCu;
label_5436fc:
    // 0x5436fc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5436FCu;
    {
        const bool branch_taken_0x5436fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x543700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5436FCu;
        // 0x543700: 0x9211000d  lbu         $s1, 0xD($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5436fc) {
            ctx->pc = 0x543774u;
            goto label_543774;
        }
    }
    ctx->pc = 0x543704u;
label_543704:
    // 0x543704: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x543704u;
    {
        const bool branch_taken_0x543704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x543708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543704u;
        // 0x543708: 0x9211000e  lbu         $s1, 0xE($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543704) {
            ctx->pc = 0x543774u;
            goto label_543774;
        }
    }
    ctx->pc = 0x54370Cu;
label_54370c:
    // 0x54370c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x54370Cu;
    {
        const bool branch_taken_0x54370c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x543710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54370Cu;
        // 0x543710: 0x9211000f  lbu         $s1, 0xF($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54370c) {
            ctx->pc = 0x543774u;
            goto label_543774;
        }
    }
    ctx->pc = 0x543714u;
label_543714:
    // 0x543714: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x543714u;
    {
        const bool branch_taken_0x543714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x543718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543714u;
        // 0x543718: 0x92110010  lbu         $s1, 0x10($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543714) {
            ctx->pc = 0x543774u;
            goto label_543774;
        }
    }
    ctx->pc = 0x54371Cu;
label_54371c:
    // 0x54371c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x54371Cu;
    {
        const bool branch_taken_0x54371c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x543720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54371Cu;
        // 0x543720: 0x92110011  lbu         $s1, 0x11($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54371c) {
            ctx->pc = 0x543774u;
            goto label_543774;
        }
    }
    ctx->pc = 0x543724u;
label_543724:
    // 0x543724: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x543724u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x543728: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x543728u;
    {
        const bool branch_taken_0x543728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543728u;
        // 0x54372c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543728) {
            ctx->pc = 0x543774u;
            goto label_543774;
        }
    }
    ctx->pc = 0x543730u;
    // 0x543730: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x543730u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x543734: 0x24423ff0  addiu       $v0, $v0, 0x3FF0
    ctx->pc = 0x543734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16368));
    // 0x543738: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x543738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54373c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x54373cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x543740: 0x800008  jr          $a0
    ctx->pc = 0x543740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x543748u: goto label_543748;
            case 0x543750u: goto label_543750;
            case 0x543758u: goto label_543758;
            case 0x543760u: goto label_543760;
            case 0x543768u: goto label_543768;
            case 0x543770u: goto label_543770;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543740u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x543748u;
label_543748:
    // 0x543748: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x543748u;
    {
        const bool branch_taken_0x543748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543748u;
        // 0x54374c: 0x92110005  lbu         $s1, 0x5($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543748) {
            ctx->pc = 0x543774u;
            goto label_543774;
        }
    }
    ctx->pc = 0x543750u;
label_543750:
    // 0x543750: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x543750u;
    {
        const bool branch_taken_0x543750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x543754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543750u;
        // 0x543754: 0x92110006  lbu         $s1, 0x6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543750) {
            ctx->pc = 0x543774u;
            goto label_543774;
        }
    }
    ctx->pc = 0x543758u;
label_543758:
    // 0x543758: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x543758u;
    {
        const bool branch_taken_0x543758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543758u;
        // 0x54375c: 0x92110007  lbu         $s1, 0x7($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543758) {
            ctx->pc = 0x543774u;
            goto label_543774;
        }
    }
    ctx->pc = 0x543760u;
label_543760:
    // 0x543760: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x543760u;
    {
        const bool branch_taken_0x543760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x543764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543760u;
        // 0x543764: 0x92110008  lbu         $s1, 0x8($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543760) {
            ctx->pc = 0x543774u;
            goto label_543774;
        }
    }
    ctx->pc = 0x543768u;
label_543768:
    // 0x543768: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x543768u;
    {
        const bool branch_taken_0x543768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543768u;
        // 0x54376c: 0x92110009  lbu         $s1, 0x9($s0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543768) {
            ctx->pc = 0x543774u;
            goto label_543774;
        }
    }
    ctx->pc = 0x543770u;
label_543770:
    // 0x543770: 0x9211000a  lbu         $s1, 0xA($s0)
    ctx->pc = 0x543770u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
label_543774:
    // 0x543774: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x543774u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543778: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x543778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54377c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54377cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x543780: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x543780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x543784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x543784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x543788: 0x3e00008  jr          $ra
    ctx->pc = 0x543788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543788u;
        // 0x54378c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543790u;
}

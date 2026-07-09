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

// Function: FUN_0040b6e0
// Address: 0x40b6e0 - 0x40b800
void FUN_0040b6e0_0x40b6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040b6e0_0x40b6e0");
#endif

    switch (ctx->pc) {
        case 0x40b6e0u: goto label_40b6e0;
        case 0x40b6e4u: goto label_40b6e4;
        case 0x40b6e8u: goto label_40b6e8;
        case 0x40b6ecu: goto label_40b6ec;
        case 0x40b6f0u: goto label_40b6f0;
        case 0x40b6f4u: goto label_40b6f4;
        case 0x40b6f8u: goto label_40b6f8;
        case 0x40b6fcu: goto label_40b6fc;
        case 0x40b700u: goto label_40b700;
        case 0x40b704u: goto label_40b704;
        case 0x40b708u: goto label_40b708;
        case 0x40b70cu: goto label_40b70c;
        case 0x40b710u: goto label_40b710;
        case 0x40b714u: goto label_40b714;
        case 0x40b718u: goto label_40b718;
        case 0x40b71cu: goto label_40b71c;
        case 0x40b720u: goto label_40b720;
        case 0x40b724u: goto label_40b724;
        case 0x40b728u: goto label_40b728;
        case 0x40b72cu: goto label_40b72c;
        case 0x40b730u: goto label_40b730;
        case 0x40b734u: goto label_40b734;
        case 0x40b738u: goto label_40b738;
        case 0x40b73cu: goto label_40b73c;
        case 0x40b740u: goto label_40b740;
        case 0x40b744u: goto label_40b744;
        case 0x40b748u: goto label_40b748;
        case 0x40b74cu: goto label_40b74c;
        case 0x40b750u: goto label_40b750;
        case 0x40b754u: goto label_40b754;
        case 0x40b758u: goto label_40b758;
        case 0x40b75cu: goto label_40b75c;
        case 0x40b760u: goto label_40b760;
        case 0x40b764u: goto label_40b764;
        case 0x40b768u: goto label_40b768;
        case 0x40b76cu: goto label_40b76c;
        case 0x40b770u: goto label_40b770;
        case 0x40b774u: goto label_40b774;
        case 0x40b778u: goto label_40b778;
        case 0x40b77cu: goto label_40b77c;
        case 0x40b780u: goto label_40b780;
        case 0x40b784u: goto label_40b784;
        case 0x40b788u: goto label_40b788;
        case 0x40b78cu: goto label_40b78c;
        case 0x40b790u: goto label_40b790;
        case 0x40b794u: goto label_40b794;
        case 0x40b798u: goto label_40b798;
        case 0x40b79cu: goto label_40b79c;
        case 0x40b7a0u: goto label_40b7a0;
        case 0x40b7a4u: goto label_40b7a4;
        case 0x40b7a8u: goto label_40b7a8;
        case 0x40b7acu: goto label_40b7ac;
        case 0x40b7b0u: goto label_40b7b0;
        case 0x40b7b4u: goto label_40b7b4;
        case 0x40b7b8u: goto label_40b7b8;
        case 0x40b7bcu: goto label_40b7bc;
        case 0x40b7c0u: goto label_40b7c0;
        case 0x40b7c4u: goto label_40b7c4;
        case 0x40b7c8u: goto label_40b7c8;
        case 0x40b7ccu: goto label_40b7cc;
        case 0x40b7d0u: goto label_40b7d0;
        case 0x40b7d4u: goto label_40b7d4;
        case 0x40b7d8u: goto label_40b7d8;
        case 0x40b7dcu: goto label_40b7dc;
        case 0x40b7e0u: goto label_40b7e0;
        case 0x40b7e4u: goto label_40b7e4;
        case 0x40b7e8u: goto label_40b7e8;
        case 0x40b7ecu: goto label_40b7ec;
        case 0x40b7f0u: goto label_40b7f0;
        case 0x40b7f4u: goto label_40b7f4;
        case 0x40b7f8u: goto label_40b7f8;
        case 0x40b7fcu: goto label_40b7fc;
        default: break;
    }

    ctx->pc = 0x40b6e0u;

label_40b6e0:
    // 0x40b6e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x40b6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_40b6e4:
    // 0x40b6e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x40b6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_40b6e8:
    // 0x40b6e8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x40b6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_40b6ec:
    // 0x40b6ec: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x40b6ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
label_40b6f0:
    // 0x40b6f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x40b6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_40b6f4:
    // 0x40b6f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x40b6f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_40b6f8:
    // 0x40b6f8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x40b6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_40b6fc:
    // 0x40b6fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x40b6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_40b700:
    // 0x40b700: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x40b700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_40b704:
    // 0x40b704: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_40b708:
    if (ctx->pc == 0x40B708u) {
        ctx->pc = 0x40B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B704u;
        // 0x40b708: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B70Cu;
        goto label_40b70c;
    }
    ctx->pc = 0x40B704u;
    {
        const bool branch_taken_0x40b704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B704u;
        // 0x40b708: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b704) {
            ctx->pc = 0x40B754u;
            goto label_40b754;
        }
    }
    ctx->pc = 0x40B70Cu;
label_40b70c:
    // 0x40b70c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_40b710:
    if (ctx->pc == 0x40B710u) {
        ctx->pc = 0x40B714u;
        goto label_40b714;
    }
    ctx->pc = 0x40B70Cu;
    {
        const bool branch_taken_0x40b70c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40b70c) {
            ctx->pc = 0x40B72Cu;
            goto label_40b72c;
        }
    }
    ctx->pc = 0x40B714u;
label_40b714:
    // 0x40b714: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x40b714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_40b718:
    // 0x40b718: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x40b718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
label_40b71c:
    // 0x40b71c: 0x5062001d  beql        $v1, $v0, . + 4 + (0x1D << 2)
label_40b720:
    if (ctx->pc == 0x40B720u) {
        ctx->pc = 0x40B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B71Cu;
        // 0x40b720: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B724u;
        goto label_40b724;
    }
    ctx->pc = 0x40B71Cu;
    {
        const bool branch_taken_0x40b71c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x40b71c) {
            ctx->pc = 0x40B720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40B71Cu;
            // 0x40b720: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40B794u;
            goto label_40b794;
        }
    }
    ctx->pc = 0x40B724u;
label_40b724:
    // 0x40b724: 0x10000028  b           . + 4 + (0x28 << 2)
label_40b728:
    if (ctx->pc == 0x40B728u) {
        ctx->pc = 0x40B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B724u;
        // 0x40b728: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B72Cu;
        goto label_40b72c;
    }
    ctx->pc = 0x40B724u;
    {
        const bool branch_taken_0x40b724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B724u;
        // 0x40b728: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b724) {
            ctx->pc = 0x40B7C8u;
            goto label_40b7c8;
        }
    }
    ctx->pc = 0x40B72Cu;
label_40b72c:
    // 0x40b72c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x40b72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_40b730:
    // 0x40b730: 0x3442001c  ori         $v0, $v0, 0x1C
    ctx->pc = 0x40b730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
label_40b734:
    // 0x40b734: 0x50620024  beql        $v1, $v0, . + 4 + (0x24 << 2)
label_40b738:
    if (ctx->pc == 0x40B738u) {
        ctx->pc = 0x40B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B734u;
        // 0x40b738: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B73Cu;
        goto label_40b73c;
    }
    ctx->pc = 0x40B734u;
    {
        const bool branch_taken_0x40b734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x40b734) {
            ctx->pc = 0x40B738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40B734u;
            // 0x40b738: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40B7C8u;
            goto label_40b7c8;
        }
    }
    ctx->pc = 0x40B73Cu;
label_40b73c:
    // 0x40b73c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x40b73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_40b740:
    // 0x40b740: 0x3442001d  ori         $v0, $v0, 0x1D
    ctx->pc = 0x40b740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29);
label_40b744:
    // 0x40b744: 0x5062001b  beql        $v1, $v0, . + 4 + (0x1B << 2)
label_40b748:
    if (ctx->pc == 0x40B748u) {
        ctx->pc = 0x40B748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B744u;
        // 0x40b748: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B74Cu;
        goto label_40b74c;
    }
    ctx->pc = 0x40B744u;
    {
        const bool branch_taken_0x40b744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x40b744) {
            ctx->pc = 0x40B748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40B744u;
            // 0x40b748: 0x8e51001c  lw          $s1, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40B7B4u;
            goto label_40b7b4;
        }
    }
    ctx->pc = 0x40B74Cu;
label_40b74c:
    // 0x40b74c: 0x1000001e  b           . + 4 + (0x1E << 2)
label_40b750:
    if (ctx->pc == 0x40B750u) {
        ctx->pc = 0x40B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B74Cu;
        // 0x40b750: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B754u;
        goto label_40b754;
    }
    ctx->pc = 0x40B74Cu;
    {
        const bool branch_taken_0x40b74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B74Cu;
        // 0x40b750: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b74c) {
            ctx->pc = 0x40B7C8u;
            goto label_40b7c8;
        }
    }
    ctx->pc = 0x40B754u;
label_40b754:
    // 0x40b754: 0x8e51001c  lw          $s1, 0x1C($s2)
    ctx->pc = 0x40b754u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_40b758:
    // 0x40b758: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x40b758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_40b75c:
    // 0x40b75c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_40b760:
    if (ctx->pc == 0x40B760u) {
        ctx->pc = 0x40B764u;
        goto label_40b764;
    }
    ctx->pc = 0x40B75Cu;
    {
        const bool branch_taken_0x40b75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40b75c) {
            ctx->pc = 0x40B784u;
            goto label_40b784;
        }
    }
    ctx->pc = 0x40B764u;
label_40b764:
    // 0x40b764: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x40b764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_40b768:
    // 0x40b768: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x40b768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_40b76c:
    // 0x40b76c: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x40b76cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40b770:
    // 0x40b770: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x40b770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_40b774:
    // 0x40b774: 0x60f809  jalr        $v1
label_40b778:
    if (ctx->pc == 0x40B778u) {
        ctx->pc = 0x40B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B774u;
        // 0x40b778: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B77Cu;
        goto label_40b77c;
    }
    ctx->pc = 0x40B774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x40B77Cu);
        ctx->pc = 0x40B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B774u;
        // 0x40b778: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B774u, 0x40B77Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x40B77Cu;
label_40b77c:
    // 0x40b77c: 0x380102d  daddu       $v0, $gp, $zero
    ctx->pc = 0x40b77cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_40b780:
    // 0x40b780: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x40b780u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_40b784:
    // 0x40b784: 0xc207df4  jal         func_81F7D0
label_40b788:
    if (ctx->pc == 0x40B788u) {
        ctx->pc = 0x40B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B784u;
        // 0x40b788: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B78Cu;
        goto label_40b78c;
    }
    ctx->pc = 0x40B784u;
    SET_GPR_U32(ctx, 31, 0x40B78Cu);
    ctx->pc = 0x40B788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B784u;
    // 0x40b788: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x40B784u, 0x40B78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B78Cu;
label_40b78c:
    // 0x40b78c: 0x1000000e  b           . + 4 + (0xE << 2)
label_40b790:
    if (ctx->pc == 0x40B790u) {
        ctx->pc = 0x40B790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B78Cu;
        // 0x40b790: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B794u;
        goto label_40b794;
    }
    ctx->pc = 0x40B78Cu;
    {
        const bool branch_taken_0x40b78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B78Cu;
        // 0x40b790: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b78c) {
            ctx->pc = 0x40B7C8u;
            goto label_40b7c8;
        }
    }
    ctx->pc = 0x40B794u;
label_40b794:
    // 0x40b794: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x40b794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_40b798:
    // 0x40b798: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x40b798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_40b79c:
    // 0x40b79c: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x40b79cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
label_40b7a0:
    // 0x40b7a0: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x40b7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_40b7a4:
    // 0x40b7a4: 0xc207df4  jal         func_81F7D0
label_40b7a8:
    if (ctx->pc == 0x40B7A8u) {
        ctx->pc = 0x40B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7A4u;
        // 0x40b7a8: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B7ACu;
        goto label_40b7ac;
    }
    ctx->pc = 0x40B7A4u;
    SET_GPR_U32(ctx, 31, 0x40B7ACu);
    ctx->pc = 0x40B7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B7A4u;
    // 0x40b7a8: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x40B7A4u, 0x40B7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B7ACu;
label_40b7ac:
    // 0x40b7ac: 0x10000006  b           . + 4 + (0x6 << 2)
label_40b7b0:
    if (ctx->pc == 0x40B7B0u) {
        ctx->pc = 0x40B7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7ACu;
        // 0x40b7b0: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B7B4u;
        goto label_40b7b4;
    }
    ctx->pc = 0x40B7ACu;
    {
        const bool branch_taken_0x40b7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7ACu;
        // 0x40b7b0: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b7ac) {
            ctx->pc = 0x40B7C8u;
            goto label_40b7c8;
        }
    }
    ctx->pc = 0x40B7B4u;
label_40b7b4:
    // 0x40b7b4: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x40b7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_40b7b8:
    // 0x40b7b8: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x40b7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_40b7bc:
    // 0x40b7bc: 0xc207df4  jal         func_81F7D0
label_40b7c0:
    if (ctx->pc == 0x40B7C0u) {
        ctx->pc = 0x40B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7BCu;
        // 0x40b7c0: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B7C4u;
        goto label_40b7c4;
    }
    ctx->pc = 0x40B7BCu;
    SET_GPR_U32(ctx, 31, 0x40B7C4u);
    ctx->pc = 0x40B7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B7BCu;
    // 0x40b7c0: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x40B7BCu, 0x40B7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B7C4u;
label_40b7c4:
    // 0x40b7c4: 0x8e50001c  lw          $s0, 0x1C($s2)
    ctx->pc = 0x40b7c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_40b7c8:
    // 0x40b7c8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x40b7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_40b7cc:
    // 0x40b7cc: 0x4800003  bltz        $a0, . + 4 + (0x3 << 2)
label_40b7d0:
    if (ctx->pc == 0x40B7D0u) {
        ctx->pc = 0x40B7D4u;
        goto label_40b7d4;
    }
    ctx->pc = 0x40B7CCu;
    {
        const bool branch_taken_0x40b7cc = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x40b7cc) {
            ctx->pc = 0x40B7DCu;
            goto label_40b7dc;
        }
    }
    ctx->pc = 0x40B7D4u;
label_40b7d4:
    // 0x40b7d4: 0xc207df4  jal         func_81F7D0
label_40b7d8:
    if (ctx->pc == 0x40B7D8u) {
        ctx->pc = 0x40B7DCu;
        goto label_40b7dc;
    }
    ctx->pc = 0x40B7D4u;
    SET_GPR_U32(ctx, 31, 0x40B7DCu);
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x40B7D4u, 0x40B7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B7DCu;
label_40b7dc:
    // 0x40b7dc: 0xc102db0  jal         func_40B6C0
label_40b7e0:
    if (ctx->pc == 0x40B7E0u) {
        ctx->pc = 0x40B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7DCu;
        // 0x40b7e0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B7E4u;
        goto label_40b7e4;
    }
    ctx->pc = 0x40B7DCu;
    SET_GPR_U32(ctx, 31, 0x40B7E4u);
    ctx->pc = 0x40B7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B7DCu;
    // 0x40b7e0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B6C0u, 0x40B7DCu, 0x40B7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B7E4u;
label_40b7e4:
    // 0x40b7e4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x40b7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_40b7e8:
    // 0x40b7e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x40b7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_40b7ec:
    // 0x40b7ec: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x40b7ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_40b7f0:
    // 0x40b7f0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x40b7f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_40b7f4:
    // 0x40b7f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x40b7f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_40b7f8:
    // 0x40b7f8: 0x3e00008  jr          $ra
label_40b7fc:
    if (ctx->pc == 0x40B7FCu) {
        ctx->pc = 0x40B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7F8u;
        // 0x40b7fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40B800u;
        goto label_fallthrough_0x40b7f8;
    }
    ctx->pc = 0x40B7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B7F8u;
        // 0x40b7fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x40b7f8:
    ctx->pc = 0x40B800u;
}

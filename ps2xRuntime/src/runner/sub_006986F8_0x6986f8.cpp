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

// Function: sub_006986F8
// Address: 0x6986f8 - 0x698840
void sub_006986F8_0x6986f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006986F8_0x6986f8");
#endif

    switch (ctx->pc) {
        case 0x698714u: goto label_698714;
        case 0x698720u: goto label_698720;
        case 0x698788u: goto label_698788;
        case 0x6987b8u: goto label_6987b8;
        case 0x6987f4u: goto label_6987f4;
        case 0x698808u: goto label_698808;
        default: break;
    }

    ctx->pc = 0x6986f8u;

    // 0x6986f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6986f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6986fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6986fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x698700: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x698700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x698704: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x698704u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698708: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x698708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69870c: 0xc1a622e  jal         func_6988B8
    ctx->pc = 0x69870Cu;
    SET_GPR_U32(ctx, 31, 0x698714u);
    ctx->pc = 0x698710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69870Cu;
    // 0x698710: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6988B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6988B8u, 0x69870Cu, 0x698714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698714u;
label_698714:
    // 0x698714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x698714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698718: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x698718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x69871c: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x69871cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_698720:
    // 0x698720: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x698720u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x698724: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x698724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x698728: 0x0  nop
    ctx->pc = 0x698728u;
    // NOP
    // 0x69872c: 0x0  nop
    ctx->pc = 0x69872cu;
    // NOP
    // 0x698730: 0x0  nop
    ctx->pc = 0x698730u;
    // NOP
    // 0x698734: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x698734u;
    {
        const bool branch_taken_0x698734 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x698738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698734u;
        // 0x698738: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698734) {
            ctx->pc = 0x698720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_698720;
        }
    }
    ctx->pc = 0x69873Cu;
    // 0x69873c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69873cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x698740: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x698740u;
    {
        const bool branch_taken_0x698740 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x698744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698740u;
        // 0x698744: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698740) {
            ctx->pc = 0x698790u;
            goto label_698790;
        }
    }
    ctx->pc = 0x698748u;
    // 0x698748: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x698748u;
    {
        const bool branch_taken_0x698748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x69874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698748u;
        // 0x69874c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698748) {
            ctx->pc = 0x698760u;
            goto label_698760;
        }
    }
    ctx->pc = 0x698750u;
    // 0x698750: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x698750u;
    {
        const bool branch_taken_0x698750 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x698754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698750u;
        // 0x698754: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698750) {
            ctx->pc = 0x6987C0u;
            goto label_6987c0;
        }
    }
    ctx->pc = 0x698758u;
    // 0x698758: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x698758u;
    {
        const bool branch_taken_0x698758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698758u;
        // 0x69875c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698758) {
            ctx->pc = 0x6987FCu;
            goto label_6987fc;
        }
    }
    ctx->pc = 0x698760u;
label_698760:
    // 0x698760: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x698760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x698764: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x698764u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698768: 0x24a5ee40  addiu       $a1, $a1, -0x11C0
    ctx->pc = 0x698768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962752));
    // 0x69876c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69876cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698770: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x698770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698774: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x698774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x698778: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x698778u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x69877c: 0x2609000c  addiu       $t1, $s0, 0xC
    ctx->pc = 0x69877cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x698780: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x698780u;
    SET_GPR_U32(ctx, 31, 0x698788u);
    ctx->pc = 0x698784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698780u;
    // 0x698784: 0x260a0010  addiu       $t2, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x698780u, 0x698788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698788u;
label_698788:
    // 0x698788: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x698788u;
    {
        const bool branch_taken_0x698788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698788u;
        // 0x69878c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698788) {
            ctx->pc = 0x6987F8u;
            goto label_6987f8;
        }
    }
    ctx->pc = 0x698790u;
label_698790:
    // 0x698790: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x698790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x698794: 0x24a5eec0  addiu       $a1, $a1, -0x1140
    ctx->pc = 0x698794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962880));
    // 0x698798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x698798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69879c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x69879cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6987a0: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x6987a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6987a4: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x6987a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6987a8: 0x2609000c  addiu       $t1, $s0, 0xC
    ctx->pc = 0x6987a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x6987ac: 0x260a0010  addiu       $t2, $s0, 0x10
    ctx->pc = 0x6987acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x6987b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6987B0u;
    SET_GPR_U32(ctx, 31, 0x6987B8u);
    ctx->pc = 0x6987B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6987B0u;
    // 0x6987b4: 0x260b0014  addiu       $t3, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6987B0u, 0x6987B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6987B8u;
label_6987b8:
    // 0x6987b8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6987B8u;
    {
        const bool branch_taken_0x6987b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6987BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6987B8u;
        // 0x6987bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6987b8) {
            ctx->pc = 0x6987F8u;
            goto label_6987f8;
        }
    }
    ctx->pc = 0x6987C0u;
label_6987c0:
    // 0x6987c0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6987c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6987c4: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x6987c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x6987c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6987c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6987cc: 0x24a5ef50  addiu       $a1, $a1, -0x10B0
    ctx->pc = 0x6987ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963024));
    // 0x6987d0: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x6987d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x6987d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6987d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6987d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6987d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6987dc: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x6987dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6987e0: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x6987e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6987e4: 0x2609000c  addiu       $t1, $s0, 0xC
    ctx->pc = 0x6987e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x6987e8: 0x260a0010  addiu       $t2, $s0, 0x10
    ctx->pc = 0x6987e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x6987ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6987ECu;
    SET_GPR_U32(ctx, 31, 0x6987F4u);
    ctx->pc = 0x6987F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6987ECu;
    // 0x6987f0: 0x260b0014  addiu       $t3, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6987ECu, 0x6987F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6987F4u;
label_6987f4:
    // 0x6987f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6987f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6987f8:
    // 0x6987f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6987f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6987fc:
    // 0x6987fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6987fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x698800: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x698800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x698804: 0x0  nop
    ctx->pc = 0x698804u;
    // NOP
label_698808:
    // 0x698808: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x698808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69880c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x69880cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x698810: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x698810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x698814: 0x28420001  slti        $v0, $v0, 0x1
    ctx->pc = 0x698814u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x698818: 0x0  nop
    ctx->pc = 0x698818u;
    // NOP
    // 0x69881c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x69881Cu;
    {
        const bool branch_taken_0x69881c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x698820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69881Cu;
        // 0x698820: 0xc2200a  movz        $a0, $a2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69881c) {
            ctx->pc = 0x698808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_698808;
        }
    }
    ctx->pc = 0x698824u;
    // 0x698824: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x698824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x698828: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x698828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69882c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x69882cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x698830: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x698830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x698834: 0x3e00008  jr          $ra
    ctx->pc = 0x698834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x698838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698834u;
        // 0x698838: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x698834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69883Cu;
    // 0x69883c: 0x0  nop
    ctx->pc = 0x69883cu;
    // NOP
}

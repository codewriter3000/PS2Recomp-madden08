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

// Function: sub_007DD530
// Address: 0x7dd530 - 0x7dd650
void sub_007DD530_0x7dd530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DD530_0x7dd530");
#endif

    switch (ctx->pc) {
        case 0x7dd570u: goto label_7dd570;
        case 0x7dd584u: goto label_7dd584;
        case 0x7dd590u: goto label_7dd590;
        case 0x7dd628u: goto label_7dd628;
        default: break;
    }

    ctx->pc = 0x7dd530u;

    // 0x7dd530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7dd530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7dd534: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dd538: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dd538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7dd53c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x7dd53cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x7dd540: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dd540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7dd544: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dd544u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dd548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dd54c: 0x3484ff00  ori         $a0, $a0, 0xFF00
    ctx->pc = 0x7dd54cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65280);
    // 0x7dd550: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dd550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dd554: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x7dd554u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dd558: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dd558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dd55c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x7dd55cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x7dd560: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7DD560u;
    {
        const bool branch_taken_0x7dd560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DD564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD560u;
        // 0x7dd564: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd560) {
            ctx->pc = 0x7DD5ACu;
            goto label_7dd5ac;
        }
    }
    ctx->pc = 0x7DD568u;
    // 0x7dd568: 0xc20e602  jal         func_839808
    ctx->pc = 0x7DD568u;
    SET_GPR_U32(ctx, 31, 0x7DD570u);
    ctx->pc = 0x839808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839808u, 0x7DD568u, 0x7DD570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD570u;
label_7dd570:
    // 0x7dd570: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7dd570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd574: 0x6220005  bltzl       $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DD574u;
    {
        const bool branch_taken_0x7dd574 = (GPR_S32(ctx, 17) < 0);
        if (branch_taken_0x7dd574) {
            ctx->pc = 0x7DD578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DD574u;
            // 0x7dd578: 0x2602004c  addiu       $v0, $s0, 0x4C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DD58Cu;
            goto label_7dd58c;
        }
    }
    ctx->pc = 0x7DD57Cu;
    // 0x7dd57c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DD57Cu;
    SET_GPR_U32(ctx, 31, 0x7DD584u);
    ctx->pc = 0x7DD580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD57Cu;
    // 0x7dd580: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DD57Cu, 0x7DD584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD584u;
label_7dd584:
    // 0x7dd584: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x7dd584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x7dd588: 0x2602004c  addiu       $v0, $s0, 0x4C
    ctx->pc = 0x7dd588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
label_7dd58c:
    // 0x7dd58c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7dd58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7dd590:
    // 0x7dd590: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7dd590u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7dd594: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7dd594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7dd598: 0x0  nop
    ctx->pc = 0x7dd598u;
    // NOP
    // 0x7dd59c: 0x0  nop
    ctx->pc = 0x7dd59cu;
    // NOP
    // 0x7dd5a0: 0x0  nop
    ctx->pc = 0x7dd5a0u;
    // NOP
    // 0x7dd5a4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7DD5A4u;
    {
        const bool branch_taken_0x7dd5a4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x7DD5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD5A4u;
        // 0x7dd5a8: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dd5a4) {
            ctx->pc = 0x7DD590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dd590;
        }
    }
    ctx->pc = 0x7DD5ACu;
label_7dd5ac:
    // 0x7dd5ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7dd5acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd5b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7dd5b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dd5b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7dd5b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dd5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD5BCu;
        // 0x7dd5c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD5C4u;
    // 0x7dd5c4: 0x0  nop
    ctx->pc = 0x7dd5c4u;
    // NOP
    // 0x7dd5c8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7dd5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7dd5cc: 0x50450003  beql        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DD5CCu;
    {
        const bool branch_taken_0x7dd5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x7dd5cc) {
            ctx->pc = 0x7DD5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DD5CCu;
            // 0x7dd5d0: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DD5DCu;
            goto label_7dd5dc;
        }
    }
    ctx->pc = 0x7DD5D4u;
    // 0x7dd5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD5D4u;
        // 0x7dd5d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD5DCu;
label_7dd5dc:
    // 0x7dd5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD5DCu;
        // 0x7dd5e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD5E4u;
    // 0x7dd5e4: 0x0  nop
    ctx->pc = 0x7dd5e4u;
    // NOP
    // 0x7dd5e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dd5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dd5ec: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dd5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dd5f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dd5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7dd5f4: 0x3c08007e  lui         $t0, 0x7E
    ctx->pc = 0x7dd5f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)126 << 16));
    // 0x7dd5f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dd5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7dd5fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7dd5fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd600: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7dd600u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd604: 0x8c449890  lw          $a0, -0x6770($v0)
    ctx->pc = 0x7dd604u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x959890u));
    // 0x7dd608: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7dd608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7dd60c: 0x2508d5c8  addiu       $t0, $t0, -0x2A38
    ctx->pc = 0x7dd60cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956488));
    // 0x7dd610: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7dd610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7dd614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7dd614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd618: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7dd618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd61c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7dd61cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd620: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x7DD620u;
    SET_GPR_U32(ctx, 31, 0x7DD628u);
    ctx->pc = 0x7DD624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD620u;
    // 0x7dd624: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x7DD620u, 0x7DD628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD628u;
label_7dd628:
    // 0x7dd628: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7dd628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd62c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7DD62Cu;
    {
        const bool branch_taken_0x7dd62c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dd62c) {
            ctx->pc = 0x7DD630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DD62Cu;
            // 0x7dd630: 0xac510004  sw          $s1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DD634u;
            goto label_7dd634;
        }
    }
    ctx->pc = 0x7DD634u;
label_7dd634:
    // 0x7dd634: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7dd634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd638: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7dd638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dd63c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7dd63cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dd640: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7dd640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dd644: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD644u;
        // 0x7dd648: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD64Cu;
    // 0x7dd64c: 0x0  nop
    ctx->pc = 0x7dd64cu;
    // NOP
}

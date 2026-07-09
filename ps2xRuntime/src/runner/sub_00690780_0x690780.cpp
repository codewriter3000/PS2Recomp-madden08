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

// Function: sub_00690780
// Address: 0x690780 - 0x6908c0
void sub_00690780_0x690780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00690780_0x690780");
#endif

    switch (ctx->pc) {
        case 0x690798u: goto label_690798;
        case 0x6907a0u: goto label_6907a0;
        case 0x6907ecu: goto label_6907ec;
        case 0x6907fcu: goto label_6907fc;
        case 0x690808u: goto label_690808;
        case 0x690820u: goto label_690820;
        case 0x690844u: goto label_690844;
        case 0x690864u: goto label_690864;
        case 0x690878u: goto label_690878;
        case 0x690890u: goto label_690890;
        case 0x6908a8u: goto label_6908a8;
        default: break;
    }

    ctx->pc = 0x690780u;

    // 0x690780: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x690780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x690784: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x690784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x690788: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x690788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69078c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69078cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x690790: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x690790u;
    SET_GPR_U32(ctx, 31, 0x690798u);
    ctx->pc = 0x690794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690790u;
    // 0x690794: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x690790u, 0x690798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690798u;
label_690798:
    // 0x690798: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x690798u;
    SET_GPR_U32(ctx, 31, 0x6907A0u);
    ctx->pc = 0x69079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690798u;
    // 0x69079c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x690798u, 0x6907A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6907A0u;
label_6907a0:
    // 0x6907a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6907a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6907a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6907a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6907a8: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6907A8u;
    {
        const bool branch_taken_0x6907a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6907ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6907A8u;
        // 0x6907ac: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6907a8) {
            ctx->pc = 0x6907F4u;
            goto label_6907f4;
        }
    }
    ctx->pc = 0x6907B0u;
    // 0x6907b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6907B0u;
    {
        const bool branch_taken_0x6907b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6907B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6907B0u;
        // 0x6907b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6907b0) {
            ctx->pc = 0x6907C8u;
            goto label_6907c8;
        }
    }
    ctx->pc = 0x6907B8u;
    // 0x6907b8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6907B8u;
    {
        const bool branch_taken_0x6907b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6907BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6907B8u;
        // 0x6907bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6907b8) {
            ctx->pc = 0x6907DCu;
            goto label_6907dc;
        }
    }
    ctx->pc = 0x6907C0u;
    // 0x6907c0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6907C0u;
    {
        const bool branch_taken_0x6907c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6907C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6907C0u;
        // 0x6907c4: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6907c0) {
            ctx->pc = 0x6908B0u;
            goto label_6908b0;
        }
    }
    ctx->pc = 0x6907C8u;
label_6907c8:
    // 0x6907c8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6907c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6907cc: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6907CCu;
    {
        const bool branch_taken_0x6907cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6907D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6907CCu;
        // 0x6907d0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6907cc) {
            ctx->pc = 0x690898u;
            goto label_690898;
        }
    }
    ctx->pc = 0x6907D4u;
    // 0x6907d4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6907D4u;
    {
        const bool branch_taken_0x6907d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6907D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6907D4u;
        // 0x6907d8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6907d4) {
            ctx->pc = 0x6908B0u;
            goto label_6908b0;
        }
    }
    ctx->pc = 0x6907DCu;
label_6907dc:
    // 0x6907dc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6907dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6907e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6907e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6907e4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6907E4u;
    SET_GPR_U32(ctx, 31, 0x6907ECu);
    ctx->pc = 0x6907E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6907E4u;
    // 0x6907e8: 0x24a5d788  addiu       $a1, $a1, -0x2878 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6907E4u, 0x6907ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6907ECu;
label_6907ec:
    // 0x6907ec: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6907ECu;
    {
        const bool branch_taken_0x6907ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6907F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6907ECu;
        // 0x6907f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6907ec) {
            ctx->pc = 0x6908ACu;
            goto label_6908ac;
        }
    }
    ctx->pc = 0x6907F4u;
label_6907f4:
    // 0x6907f4: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x6907F4u;
    SET_GPR_U32(ctx, 31, 0x6907FCu);
    ctx->pc = 0x6907F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6907F4u;
    // 0x6907f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x6907F4u, 0x6907FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6907FCu;
label_6907fc:
    // 0x6907fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6907fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690800: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x690800u;
    SET_GPR_U32(ctx, 31, 0x690808u);
    ctx->pc = 0x690804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690800u;
    // 0x690804: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x690800u, 0x690808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690808u;
label_690808:
    // 0x690808: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x690808u;
    {
        const bool branch_taken_0x690808 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x69080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690808u;
        // 0x69080c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690808) {
            ctx->pc = 0x690834u;
            goto label_690834;
        }
    }
    ctx->pc = 0x690810u;
    // 0x690810: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x690810u;
    {
        const bool branch_taken_0x690810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690810u;
        // 0x690814: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690810) {
            ctx->pc = 0x690828u;
            goto label_690828;
        }
    }
    ctx->pc = 0x690818u;
    // 0x690818: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x690818u;
    SET_GPR_U32(ctx, 31, 0x690820u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x690818u, 0x690820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690820u;
label_690820:
    // 0x690820: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x690820u;
    {
        const bool branch_taken_0x690820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690820u;
        // 0x690824: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x690820) {
            ctx->pc = 0x69082Cu;
            goto label_69082c;
        }
    }
    ctx->pc = 0x690828u;
label_690828:
    // 0x690828: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x690828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_69082c:
    // 0x69082c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x69082Cu;
    {
        const bool branch_taken_0x69082c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69082Cu;
        // 0x690830: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69082c) {
            ctx->pc = 0x690880u;
            goto label_690880;
        }
    }
    ctx->pc = 0x690834u;
label_690834:
    // 0x690834: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x690834u;
    {
        const bool branch_taken_0x690834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690834u;
        // 0x690838: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690834) {
            ctx->pc = 0x69084Cu;
            goto label_69084c;
        }
    }
    ctx->pc = 0x69083Cu;
    // 0x69083c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x69083Cu;
    SET_GPR_U32(ctx, 31, 0x690844u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x69083Cu, 0x690844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690844u;
label_690844:
    // 0x690844: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x690844u;
    {
        const bool branch_taken_0x690844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690844u;
        // 0x690848: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x690844) {
            ctx->pc = 0x690850u;
            goto label_690850;
        }
    }
    ctx->pc = 0x69084Cu;
label_69084c:
    // 0x69084c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x69084cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_690850:
    // 0x690850: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x690850u;
    {
        const bool branch_taken_0x690850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x690854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690850u;
        // 0x690854: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690850) {
            ctx->pc = 0x69086Cu;
            goto label_69086c;
        }
    }
    ctx->pc = 0x690858u;
    // 0x690858: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x690858u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69085c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x69085Cu;
    SET_GPR_U32(ctx, 31, 0x690864u);
    ctx->pc = 0x690860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69085Cu;
    // 0x690860: 0x24a5d798  addiu       $a1, $a1, -0x2868 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x69085Cu, 0x690864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690864u;
label_690864:
    // 0x690864: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x690864u;
    {
        const bool branch_taken_0x690864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690864u;
        // 0x690868: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690864) {
            ctx->pc = 0x6908ACu;
            goto label_6908ac;
        }
    }
    ctx->pc = 0x69086Cu;
label_69086c:
    // 0x69086c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69086cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x690870: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690870u;
    SET_GPR_U32(ctx, 31, 0x690878u);
    ctx->pc = 0x690874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690870u;
    // 0x690874: 0x24a5d7b0  addiu       $a1, $a1, -0x2850 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690870u, 0x690878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690878u;
label_690878:
    // 0x690878: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x690878u;
    {
        const bool branch_taken_0x690878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690878u;
        // 0x69087c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690878) {
            ctx->pc = 0x6908ACu;
            goto label_6908ac;
        }
    }
    ctx->pc = 0x690880u;
label_690880:
    // 0x690880: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x690880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x690884: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x690884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690888: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690888u;
    SET_GPR_U32(ctx, 31, 0x690890u);
    ctx->pc = 0x69088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690888u;
    // 0x69088c: 0x24a5d7c0  addiu       $a1, $a1, -0x2840 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690888u, 0x690890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690890u;
label_690890:
    // 0x690890: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x690890u;
    {
        const bool branch_taken_0x690890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690890u;
        // 0x690894: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690890) {
            ctx->pc = 0x6908ACu;
            goto label_6908ac;
        }
    }
    ctx->pc = 0x690898u;
label_690898:
    // 0x690898: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x690898u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69089c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69089cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6908a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6908A0u;
    SET_GPR_U32(ctx, 31, 0x6908A8u);
    ctx->pc = 0x6908A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6908A0u;
    // 0x6908a4: 0x24a5d7b0  addiu       $a1, $a1, -0x2850 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6908A0u, 0x6908A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6908A8u;
label_6908a8:
    // 0x6908a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6908a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6908ac:
    // 0x6908ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6908acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6908b0:
    // 0x6908b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6908b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6908b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6908B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6908B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6908B4u;
        // 0x6908b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6908B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6908BCu;
    // 0x6908bc: 0x0  nop
    ctx->pc = 0x6908bcu;
    // NOP
}

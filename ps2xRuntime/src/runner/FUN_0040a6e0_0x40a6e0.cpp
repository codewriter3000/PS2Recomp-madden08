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

// Function: FUN_0040a6e0
// Address: 0x40a6e0 - 0x40ac20
void FUN_0040a6e0_0x40a6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040a6e0_0x40a6e0");
#endif

    switch (ctx->pc) {
        case 0x40a73cu: goto label_40a73c;
        case 0x40a744u: goto label_40a744;
        case 0x40a78cu: goto label_40a78c;
        case 0x40a7acu: goto label_40a7ac;
        case 0x40a7c4u: goto label_40a7c4;
        case 0x40a7d4u: goto label_40a7d4;
        case 0x40a7ecu: goto label_40a7ec;
        case 0x40a7fcu: goto label_40a7fc;
        case 0x40a808u: goto label_40a808;
        case 0x40a81cu: goto label_40a81c;
        case 0x40a844u: goto label_40a844;
        case 0x40a850u: goto label_40a850;
        case 0x40a868u: goto label_40a868;
        case 0x40a87cu: goto label_40a87c;
        case 0x40a894u: goto label_40a894;
        case 0x40a8c0u: goto label_40a8c0;
        case 0x40a8d4u: goto label_40a8d4;
        case 0x40a8f0u: goto label_40a8f0;
        case 0x40a908u: goto label_40a908;
        case 0x40a928u: goto label_40a928;
        case 0x40a948u: goto label_40a948;
        case 0x40a964u: goto label_40a964;
        case 0x40a96cu: goto label_40a96c;
        case 0x40a9b4u: goto label_40a9b4;
        case 0x40a9c0u: goto label_40a9c0;
        case 0x40a9e0u: goto label_40a9e0;
        case 0x40a9ecu: goto label_40a9ec;
        case 0x40aa4cu: goto label_40aa4c;
        case 0x40aa54u: goto label_40aa54;
        case 0x40aa8cu: goto label_40aa8c;
        case 0x40aa98u: goto label_40aa98;
        case 0x40aac0u: goto label_40aac0;
        case 0x40aad0u: goto label_40aad0;
        case 0x40aadcu: goto label_40aadc;
        case 0x40aaf0u: goto label_40aaf0;
        case 0x40aafcu: goto label_40aafc;
        case 0x40ab10u: goto label_40ab10;
        case 0x40ab20u: goto label_40ab20;
        case 0x40ab30u: goto label_40ab30;
        case 0x40ab3cu: goto label_40ab3c;
        case 0x40ab50u: goto label_40ab50;
        case 0x40ab5cu: goto label_40ab5c;
        case 0x40ab70u: goto label_40ab70;
        case 0x40ab7cu: goto label_40ab7c;
        case 0x40ab90u: goto label_40ab90;
        case 0x40ab9cu: goto label_40ab9c;
        case 0x40abb0u: goto label_40abb0;
        case 0x40abbcu: goto label_40abbc;
        case 0x40abd0u: goto label_40abd0;
        case 0x40abe0u: goto label_40abe0;
        case 0x40abf0u: goto label_40abf0;
        default: break;
    }

    ctx->pc = 0x40a6e0u;

    // 0x40a6e0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x40a6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x40a6e4: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x40a6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x40a6e8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x40a6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x40a6ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40a6ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a6f0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x40a6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x40a6f4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x40a6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x40a6f8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x40a6f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a6fc: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x40a6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x40a700: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x40a700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x40a704: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x40a704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x40a708: 0x8e220da8  lw          $v0, 0xDA8($s1)
    ctx->pc = 0x40a708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3496)));
    // 0x40a70c: 0x12a20003  beq         $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40A70Cu;
    {
        const bool branch_taken_0x40a70c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x40A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A70Cu;
        // 0x40a710: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a70c) {
            ctx->pc = 0x40A71Cu;
            goto label_40a71c;
        }
    }
    ctx->pc = 0x40A714u;
    // 0x40a714: 0x10000139  b           . + 4 + (0x139 << 2)
    ctx->pc = 0x40A714u;
    {
        const bool branch_taken_0x40a714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A714u;
        // 0x40a718: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a714) {
            ctx->pc = 0x40ABFCu;
            goto label_40abfc;
        }
    }
    ctx->pc = 0x40A71Cu;
label_40a71c:
    // 0x40a71c: 0x8e220dac  lw          $v0, 0xDAC($s1)
    ctx->pc = 0x40a71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3500)));
    // 0x40a720: 0x14400136  bnez        $v0, . + 4 + (0x136 << 2)
    ctx->pc = 0x40A720u;
    {
        const bool branch_taken_0x40a720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40A724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A720u;
        // 0x40a724: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a720) {
            ctx->pc = 0x40ABFCu;
            goto label_40abfc;
        }
    }
    ctx->pc = 0x40A728u;
    // 0x40a728: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40a728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40a72c: 0x16a20020  bne         $s5, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x40A72Cu;
    {
        const bool branch_taken_0x40a72c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x40A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A72Cu;
        // 0x40a730: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a72c) {
            ctx->pc = 0x40A7B0u;
            goto label_40a7b0;
        }
    }
    ctx->pc = 0x40A734u;
    // 0x40a734: 0xc1027c6  jal         func_409F18
    ctx->pc = 0x40A734u;
    SET_GPR_U32(ctx, 31, 0x40A73Cu);
    ctx->pc = 0x40A738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A734u;
    // 0x40a738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F18u, 0x40A734u, 0x40A73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A73Cu;
label_40a73c:
    // 0x40a73c: 0xc102818  jal         func_40A060
    ctx->pc = 0x40A73Cu;
    SET_GPR_U32(ctx, 31, 0x40A744u);
    ctx->pc = 0x40A740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A73Cu;
    // 0x40a740: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A060u, 0x40A73Cu, 0x40A744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A744u;
label_40a744:
    // 0x40a744: 0x14550008  bne         $v0, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x40A744u;
    {
        const bool branch_taken_0x40a744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x40A748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A744u;
        // 0x40a748: 0xae220dc8  sw          $v0, 0xDC8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a744) {
            ctx->pc = 0x40A768u;
            goto label_40a768;
        }
    }
    ctx->pc = 0x40A74Cu;
    // 0x40a74c: 0x8e220dd8  lw          $v0, 0xDD8($s1)
    ctx->pc = 0x40a74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3544)));
    // 0x40a750: 0x54550006  bnel        $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x40A750u;
    {
        const bool branch_taken_0x40a750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x40a750) {
            ctx->pc = 0x40A754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40A750u;
            // 0x40a754: 0x8e230dd0  lw          $v1, 0xDD0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3536)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40A76Cu;
            goto label_40a76c;
        }
    }
    ctx->pc = 0x40A758u;
    // 0x40a758: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x40a758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x40a75c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x40a75cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a760: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x40A760u;
    {
        const bool branch_taken_0x40a760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A760u;
        // 0x40a764: 0xae230da8  sw          $v1, 0xDA8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3496), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a760) {
            ctx->pc = 0x40ABFCu;
            goto label_40abfc;
        }
    }
    ctx->pc = 0x40A768u;
label_40a768:
    // 0x40a768: 0x8e230dd0  lw          $v1, 0xDD0($s1)
    ctx->pc = 0x40a768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3536)));
label_40a76c:
    // 0x40a76c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x40A76Cu;
    {
        const bool branch_taken_0x40a76c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A76Cu;
        // 0x40a770: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a76c) {
            ctx->pc = 0x40A77Cu;
            goto label_40a77c;
        }
    }
    ctx->pc = 0x40A774u;
    // 0x40a774: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40A774u;
    {
        const bool branch_taken_0x40a774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x40a774) {
            ctx->pc = 0x40A778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40A774u;
            // 0x40a778: 0x8e220dd8  lw          $v0, 0xDD8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3544)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40A794u;
            goto label_40a794;
        }
    }
    ctx->pc = 0x40A77Cu;
label_40a77c:
    // 0x40a77c: 0x3c052d6e  lui         $a1, 0x2D6E
    ctx->pc = 0x40a77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)11630 << 16));
    // 0x40a780: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a784: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A784u;
    SET_GPR_U32(ctx, 31, 0x40A78Cu);
    ctx->pc = 0x40A788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A784u;
    // 0x40a788: 0x34a56d63  ori         $a1, $a1, 0x6D63 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28003);
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A784u, 0x40A78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A78Cu;
label_40a78c:
    // 0x40a78c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x40A78Cu;
    {
        const bool branch_taken_0x40a78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A78Cu;
        // 0x40a790: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a78c) {
            ctx->pc = 0x40A7B0u;
            goto label_40a7b0;
        }
    }
    ctx->pc = 0x40A794u;
label_40a794:
    // 0x40a794: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40A794u;
    {
        const bool branch_taken_0x40a794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40A798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A794u;
        // 0x40a798: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a794) {
            ctx->pc = 0x40A7B0u;
            goto label_40a7b0;
        }
    }
    ctx->pc = 0x40A79Cu;
    // 0x40a79c: 0x3c052d66  lui         $a1, 0x2D66
    ctx->pc = 0x40a79cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)11622 << 16));
    // 0x40a7a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a7a4: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A7A4u;
    SET_GPR_U32(ctx, 31, 0x40A7ACu);
    ctx->pc = 0x40A7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A7A4u;
    // 0x40a7a8: 0x34a56d74  ori         $a1, $a1, 0x6D74 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28020);
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A7A4u, 0x40A7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A7ACu;
label_40a7ac:
    // 0x40a7ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x40a7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_40a7b0:
    // 0x40a7b0: 0x16a2007a  bne         $s5, $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x40A7B0u;
    {
        const bool branch_taken_0x40a7b0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x40A7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A7B0u;
        // 0x40a7b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a7b0) {
            ctx->pc = 0x40A99Cu;
            goto label_40a99c;
        }
    }
    ctx->pc = 0x40A7B8u;
    // 0x40a7b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a7bc: 0xc1027c6  jal         func_409F18
    ctx->pc = 0x40A7BCu;
    SET_GPR_U32(ctx, 31, 0x40A7C4u);
    ctx->pc = 0x40A7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A7BCu;
    // 0x40a7c0: 0x26300790  addiu       $s0, $s1, 0x790 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F18u, 0x40A7BCu, 0x40A7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A7C4u;
label_40a7c4:
    // 0x40a7c4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40a7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40a7c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x40a7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a7cc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40A7CCu;
    SET_GPR_U32(ctx, 31, 0x40A7D4u);
    ctx->pc = 0x40A7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A7CCu;
    // 0x40a7d0: 0x24a53660  addiu       $a1, $a1, 0x3660 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40A7CCu, 0x40A7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A7D4u;
label_40a7d4:
    // 0x40a7d4: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x40a7d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x40a7d8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x40a7d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x40a7dc: 0x24e73668  addiu       $a3, $a3, 0x3668
    ctx->pc = 0x40a7dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13928));
    // 0x40a7e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x40a7e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a7e4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x40A7E4u;
    SET_GPR_U32(ctx, 31, 0x40A7ECu);
    ctx->pc = 0x40A7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A7E4u;
    // 0x40a7e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x40A7E4u, 0x40A7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A7ECu;
label_40a7ec:
    // 0x40a7ec: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40a7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40a7f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x40a7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a7f4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40A7F4u;
    SET_GPR_U32(ctx, 31, 0x40A7FCu);
    ctx->pc = 0x40A7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A7F4u;
    // 0x40a7f8: 0x24a53670  addiu       $a1, $a1, 0x3670 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40A7F4u, 0x40A7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A7FCu;
label_40a7fc:
    // 0x40a7fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40a7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a800: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40A800u;
    SET_GPR_U32(ctx, 31, 0x40A808u);
    ctx->pc = 0x40A804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A800u;
    // 0x40a804: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40A800u, 0x40A808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A808u;
label_40a808:
    // 0x40a808: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x40a808u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40a80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a810: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x40a810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a814: 0xc0f4926  jal         func_3D2498
    ctx->pc = 0x40A814u;
    SET_GPR_U32(ctx, 31, 0x40A81Cu);
    ctx->pc = 0x40A818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A814u;
    // 0x40a818: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2498u, 0x40A814u, 0x40A81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A81Cu;
label_40a81c:
    // 0x40a81c: 0x28430007  slti        $v1, $v0, 0x7
    ctx->pc = 0x40a81cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x40a820: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x40A820u;
    {
        const bool branch_taken_0x40a820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x40A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A820u;
        // 0x40a824: 0xae220db8  sw          $v0, 0xDB8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3512), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a820) {
            ctx->pc = 0x40A830u;
            goto label_40a830;
        }
    }
    ctx->pc = 0x40A828u;
    // 0x40a828: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x40a828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x40a82c: 0xae220db8  sw          $v0, 0xDB8($s1)
    ctx->pc = 0x40a82cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3512), GPR_U32(ctx, 2));
label_40a830:
    // 0x40a830: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x40A830u;
    {
        const bool branch_taken_0x40a830 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A830u;
        // 0x40a834: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a830) {
            ctx->pc = 0x40A870u;
            goto label_40a870;
        }
    }
    ctx->pc = 0x40A838u;
    // 0x40a838: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x40a838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a83c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40A83Cu;
    SET_GPR_U32(ctx, 31, 0x40A844u);
    ctx->pc = 0x40A840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A83Cu;
    // 0x40a840: 0x24a53678  addiu       $a1, $a1, 0x3678 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40A83Cu, 0x40A844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A844u;
label_40a844:
    // 0x40a844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40a844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a848: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40A848u;
    SET_GPR_U32(ctx, 31, 0x40A850u);
    ctx->pc = 0x40A84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A848u;
    // 0x40a84c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40A848u, 0x40A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A850u;
label_40a850:
    // 0x40a850: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x40a850u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a854: 0x262407d0  addiu       $a0, $s1, 0x7D0
    ctx->pc = 0x40a854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2000));
    // 0x40a858: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x40a858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x40a85c: 0x262607e4  addiu       $a2, $s1, 0x7E4
    ctx->pc = 0x40a85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2020));
    // 0x40a860: 0xc102cc2  jal         func_40B308
    ctx->pc = 0x40A860u;
    SET_GPR_U32(ctx, 31, 0x40A868u);
    ctx->pc = 0x40A864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A860u;
    // 0x40a864: 0x24070014  addiu       $a3, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B308u, 0x40A860u, 0x40A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A868u;
label_40a868:
    // 0x40a868: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x40A868u;
    {
        const bool branch_taken_0x40a868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A868u;
        // 0x40a86c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a868) {
            ctx->pc = 0x40A874u;
            goto label_40a874;
        }
    }
    ctx->pc = 0x40A870u;
label_40a870:
    // 0x40a870: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x40a870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_40a874:
    // 0x40a874: 0xc102818  jal         func_40A060
    ctx->pc = 0x40A874u;
    SET_GPR_U32(ctx, 31, 0x40A87Cu);
    ctx->pc = 0x40A878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A874u;
    // 0x40a878: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A060u, 0x40A874u, 0x40A87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A87Cu;
label_40a87c:
    // 0x40a87c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40A87Cu;
    {
        const bool branch_taken_0x40a87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A87Cu;
        // 0x40a880: 0xae220dc8  sw          $v0, 0xDC8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a87c) {
            ctx->pc = 0x40A89Cu;
            goto label_40a89c;
        }
    }
    ctx->pc = 0x40A884u;
    // 0x40a884: 0x3c052d6d  lui         $a1, 0x2D6D
    ctx->pc = 0x40a884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)11629 << 16));
    // 0x40a888: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a88c: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A88Cu;
    SET_GPR_U32(ctx, 31, 0x40A894u);
    ctx->pc = 0x40A890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A88Cu;
    // 0x40a890: 0x34a56372  ori         $a1, $a1, 0x6372 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25458);
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A88Cu, 0x40A894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A894u;
label_40a894:
    // 0x40a894: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x40A894u;
    {
        const bool branch_taken_0x40a894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A894u;
        // 0x40a898: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a894) {
            ctx->pc = 0x40A99Cu;
            goto label_40a99c;
        }
    }
    ctx->pc = 0x40A89Cu;
label_40a89c:
    // 0x40a89c: 0x8e230db8  lw          $v1, 0xDB8($s1)
    ctx->pc = 0x40a89cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3512)));
    // 0x40a8a0: 0x461000e  bgez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x40A8A0u;
    {
        const bool branch_taken_0x40a8a0 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x40A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A8A0u;
        // 0x40a8a4: 0x2402fff1  addiu       $v0, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a8a0) {
            ctx->pc = 0x40A8DCu;
            goto label_40a8dc;
        }
    }
    ctx->pc = 0x40A8A8u;
    // 0x40a8a8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40A8A8u;
    {
        const bool branch_taken_0x40a8a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A8A8u;
        // 0x40a8ac: 0x3c052d63  lui         $a1, 0x2D63 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)11619 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a8a8) {
            ctx->pc = 0x40A8C8u;
            goto label_40a8c8;
        }
    }
    ctx->pc = 0x40A8B0u;
    // 0x40a8b0: 0x3c052d64  lui         $a1, 0x2D64
    ctx->pc = 0x40a8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)11620 << 16));
    // 0x40a8b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a8b8: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A8B8u;
    SET_GPR_U32(ctx, 31, 0x40A8C0u);
    ctx->pc = 0x40A8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A8B8u;
    // 0x40a8bc: 0x34a56966  ori         $a1, $a1, 0x6966 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26982);
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A8B8u, 0x40A8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A8C0u;
label_40a8c0:
    // 0x40a8c0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x40A8C0u;
    {
        const bool branch_taken_0x40a8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A8C0u;
        // 0x40a8c4: 0xae200db8  sw          $zero, 0xDB8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3512), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a8c0) {
            ctx->pc = 0x40A998u;
            goto label_40a998;
        }
    }
    ctx->pc = 0x40A8C8u;
label_40a8c8:
    // 0x40a8c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a8cc: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A8CCu;
    SET_GPR_U32(ctx, 31, 0x40A8D4u);
    ctx->pc = 0x40A8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A8CCu;
    // 0x40a8d0: 0x34a56667  ori         $a1, $a1, 0x6667 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26215);
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A8CCu, 0x40A8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A8D4u;
label_40a8d4:
    // 0x40a8d4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x40A8D4u;
    {
        const bool branch_taken_0x40a8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A8D4u;
        // 0x40a8d8: 0xae200db8  sw          $zero, 0xDB8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3512), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a8d4) {
            ctx->pc = 0x40A998u;
            goto label_40a998;
        }
    }
    ctx->pc = 0x40A8DCu;
label_40a8dc:
    // 0x40a8dc: 0x6010006  bgez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40A8DCu;
    {
        const bool branch_taken_0x40a8dc = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x40A8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A8DCu;
        // 0x40a8e0: 0x3c052d73  lui         $a1, 0x2D73 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)11635 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a8dc) {
            ctx->pc = 0x40A8F8u;
            goto label_40a8f8;
        }
    }
    ctx->pc = 0x40A8E4u;
    // 0x40a8e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a8e8: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A8E8u;
    SET_GPR_U32(ctx, 31, 0x40A8F0u);
    ctx->pc = 0x40A8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A8E8u;
    // 0x40a8ec: 0x34a56c62  ori         $a1, $a1, 0x6C62 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27746);
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A8E8u, 0x40A8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A8F0u;
label_40a8f0:
    // 0x40a8f0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x40A8F0u;
    {
        const bool branch_taken_0x40a8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A8F0u;
        // 0x40a8f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a8f0) {
            ctx->pc = 0x40A99Cu;
            goto label_40a99c;
        }
    }
    ctx->pc = 0x40A8F8u;
label_40a8f8:
    // 0x40a8f8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40A8F8u;
    {
        const bool branch_taken_0x40a8f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x40A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A8F8u;
        // 0x40a8fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a8f8) {
            ctx->pc = 0x40A910u;
            goto label_40a910;
        }
    }
    ctx->pc = 0x40A900u;
    // 0x40a900: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A900u;
    SET_GPR_U32(ctx, 31, 0x40A908u);
    ctx->pc = 0x40A904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A900u;
    // 0x40a904: 0x34a56c6f  ori         $a1, $a1, 0x6C6F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27759);
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A900u, 0x40A908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A908u;
label_40a908:
    // 0x40a908: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x40A908u;
    {
        const bool branch_taken_0x40a908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A908u;
        // 0x40a90c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a908) {
            ctx->pc = 0x40A99Cu;
            goto label_40a99c;
        }
    }
    ctx->pc = 0x40A910u;
label_40a910:
    // 0x40a910: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x40A910u;
    {
        const bool branch_taken_0x40a910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x40a910) {
            ctx->pc = 0x40A914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40A910u;
            // 0x40a914: 0x922200ff  lbu         $v0, 0xFF($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 255)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40A930u;
            goto label_40a930;
        }
    }
    ctx->pc = 0x40A918u;
    // 0x40a918: 0x3c052d6e  lui         $a1, 0x2D6E
    ctx->pc = 0x40a918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)11630 << 16));
    // 0x40a91c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a920: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A920u;
    SET_GPR_U32(ctx, 31, 0x40A928u);
    ctx->pc = 0x40A924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A920u;
    // 0x40a924: 0x34a56366  ori         $a1, $a1, 0x6366 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25446);
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A920u, 0x40A928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A928u;
label_40a928:
    // 0x40a928: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x40A928u;
    {
        const bool branch_taken_0x40a928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A928u;
        // 0x40a92c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a928) {
            ctx->pc = 0x40A99Cu;
            goto label_40a99c;
        }
    }
    ctx->pc = 0x40A930u;
label_40a930:
    // 0x40a930: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x40a930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x40a934: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40A934u;
    {
        const bool branch_taken_0x40a934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A934u;
        // 0x40a938: 0x3c052d73  lui         $a1, 0x2D73 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)11635 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a934) {
            ctx->pc = 0x40A950u;
            goto label_40a950;
        }
    }
    ctx->pc = 0x40A93Cu;
    // 0x40a93c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a940: 0xc1027c2  jal         func_409F08
    ctx->pc = 0x40A940u;
    SET_GPR_U32(ctx, 31, 0x40A948u);
    ctx->pc = 0x40A944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A940u;
    // 0x40a944: 0x34a56f6d  ori         $a1, $a1, 0x6F6D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28525);
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F08u, 0x40A940u, 0x40A948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A948u;
label_40a948:
    // 0x40a948: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x40A948u;
    {
        const bool branch_taken_0x40a948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A948u;
        // 0x40a94c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a948) {
            ctx->pc = 0x40A99Cu;
            goto label_40a99c;
        }
    }
    ctx->pc = 0x40A950u;
label_40a950:
    // 0x40a950: 0x92220de5  lbu         $v0, 0xDE5($s1)
    ctx->pc = 0x40a950u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3557)));
    // 0x40a954: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x40A954u;
    {
        const bool branch_taken_0x40a954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A954u;
        // 0x40a958: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a954) {
            ctx->pc = 0x40A990u;
            goto label_40a990;
        }
    }
    ctx->pc = 0x40A95Cu;
    // 0x40a95c: 0xc0f49ca  jal         func_3D2728
    ctx->pc = 0x40A95Cu;
    SET_GPR_U32(ctx, 31, 0x40A964u);
    ctx->pc = 0x3D2728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2728u, 0x40A95Cu, 0x40A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A964u;
label_40a964:
    // 0x40a964: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x40A964u;
    SET_GPR_U32(ctx, 31, 0x40A96Cu);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x40A964u, 0x40A96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A96Cu;
label_40a96c:
    // 0x40a96c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x40a96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40a970: 0x24420bb8  addiu       $v0, $v0, 0xBB8
    ctx->pc = 0x40a970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3000));
    // 0x40a974: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x40a974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x40a978: 0xae220de0  sw          $v0, 0xDE0($s1)
    ctx->pc = 0x40a978u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3552), GPR_U32(ctx, 2));
    // 0x40a97c: 0xae240dac  sw          $a0, 0xDAC($s1)
    ctx->pc = 0x40a97cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3500), GPR_U32(ctx, 4));
    // 0x40a980: 0xae230da8  sw          $v1, 0xDA8($s1)
    ctx->pc = 0x40a980u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3496), GPR_U32(ctx, 3));
    // 0x40a984: 0xae240da0  sw          $a0, 0xDA0($s1)
    ctx->pc = 0x40a984u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3488), GPR_U32(ctx, 4));
    // 0x40a988: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x40A988u;
    {
        const bool branch_taken_0x40a988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A988u;
        // 0x40a98c: 0xae200dbc  sw          $zero, 0xDBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3516), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a988) {
            ctx->pc = 0x40A998u;
            goto label_40a998;
        }
    }
    ctx->pc = 0x40A990u;
label_40a990:
    // 0x40a990: 0xae200dac  sw          $zero, 0xDAC($s1)
    ctx->pc = 0x40a990u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3500), GPR_U32(ctx, 0));
    // 0x40a994: 0xae220da8  sw          $v0, 0xDA8($s1)
    ctx->pc = 0x40a994u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3496), GPR_U32(ctx, 2));
label_40a998:
    // 0x40a998: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x40a998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_40a99c:
    // 0x40a99c: 0x16a20034  bne         $s5, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x40A99Cu;
    {
        const bool branch_taken_0x40a99c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x40A9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A99Cu;
        // 0x40a9a0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a99c) {
            ctx->pc = 0x40AA70u;
            goto label_40aa70;
        }
    }
    ctx->pc = 0x40A9A4u;
    // 0x40a9a4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40a9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40a9a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x40a9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a9ac: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40A9ACu;
    SET_GPR_U32(ctx, 31, 0x40A9B4u);
    ctx->pc = 0x40A9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A9ACu;
    // 0x40a9b0: 0x24a53680  addiu       $a1, $a1, 0x3680 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40A9ACu, 0x40A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A9B4u;
label_40a9b4:
    // 0x40a9b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40a9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a9b8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40A9B8u;
    SET_GPR_U32(ctx, 31, 0x40A9C0u);
    ctx->pc = 0x40A9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A9B8u;
    // 0x40a9bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40A9B8u, 0x40A9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A9C0u;
label_40a9c0:
    // 0x40a9c0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x40a9c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a9c4: 0x92220de5  lbu         $v0, 0xDE5($s1)
    ctx->pc = 0x40a9c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3557)));
    // 0x40a9c8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x40A9C8u;
    {
        const bool branch_taken_0x40a9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A9C8u;
        // 0x40a9cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a9c8) {
            ctx->pc = 0x40A9F0u;
            goto label_40a9f0;
        }
    }
    ctx->pc = 0x40A9D0u;
    // 0x40a9d0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40a9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40a9d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x40a9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a9d8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40A9D8u;
    SET_GPR_U32(ctx, 31, 0x40A9E0u);
    ctx->pc = 0x40A9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A9D8u;
    // 0x40a9dc: 0x24a53690  addiu       $a1, $a1, 0x3690 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40A9D8u, 0x40A9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A9E0u;
label_40a9e0:
    // 0x40a9e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40a9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a9e4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40A9E4u;
    SET_GPR_U32(ctx, 31, 0x40A9ECu);
    ctx->pc = 0x40A9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A9E4u;
    // 0x40a9e8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40A9E4u, 0x40A9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A9ECu;
label_40a9ec:
    // 0x40a9ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x40a9ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40a9f0:
    // 0x40a9f0: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x40a9f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x40a9f4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x40A9F4u;
    {
        const bool branch_taken_0x40a9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A9F4u;
        // 0x40a9f8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a9f4) {
            ctx->pc = 0x40AA6Cu;
            goto label_40aa6c;
        }
    }
    ctx->pc = 0x40A9FCu;
    // 0x40a9fc: 0x16920011  bne         $s4, $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x40A9FCu;
    {
        const bool branch_taken_0x40a9fc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 18));
        ctx->pc = 0x40AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A9FCu;
        // 0x40aa00: 0x101200  sll         $v0, $s0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a9fc) {
            ctx->pc = 0x40AA44u;
            goto label_40aa44;
        }
    }
    ctx->pc = 0x40AA04u;
    // 0x40aa04: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x40aa04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x40aa08: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x40aa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x40aa0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x40aa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x40aa10: 0x24883698  addiu       $t0, $a0, 0x3698
    ctx->pc = 0x40aa10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 13976));
    // 0x40aa14: 0x69050007  ldl         $a1, 0x7($t0)
    ctx->pc = 0x40aa14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x40aa18: 0x6d050000  ldr         $a1, 0x0($t0)
    ctx->pc = 0x40aa18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x40aa1c: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x40aa1cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x1036A0u));
    // 0x40aa20: 0x8507000c  lh          $a3, 0xC($t0)
    ctx->pc = 0x40aa20u;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x1036A4u));
    // 0x40aa24: 0xb045008b  sdl         $a1, 0x8B($v0)
    ctx->pc = 0x40aa24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40aa28: 0xb4450084  sdr         $a1, 0x84($v0)
    ctx->pc = 0x40aa28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40aa2c: 0xac46008c  sw          $a2, 0x8C($v0)
    ctx->pc = 0x40aa2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 6));
    // 0x40aa30: 0xa4470090  sh          $a3, 0x90($v0)
    ctx->pc = 0x40aa30u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 144), (uint16_t)GPR_U32(ctx, 7));
    // 0x40aa34: 0x8105000e  lb          $a1, 0xE($t0)
    ctx->pc = 0x40aa34u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x1036A6u));
    // 0x40aa38: 0xa0450092  sb          $a1, 0x92($v0)
    ctx->pc = 0x40aa38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 146), (uint8_t)GPR_U32(ctx, 5));
    // 0x40aa3c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x40AA3Cu;
    {
        const bool branch_taken_0x40aa3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AA3Cu;
        // 0x40aa40: 0xae230da0  sw          $v1, 0xDA0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3488), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40aa3c) {
            ctx->pc = 0x40AA60u;
            goto label_40aa60;
        }
    }
    ctx->pc = 0x40AA44u;
label_40aa44:
    // 0x40aa44: 0xc0f49ca  jal         func_3D2728
    ctx->pc = 0x40AA44u;
    SET_GPR_U32(ctx, 31, 0x40AA4Cu);
    ctx->pc = 0x3D2728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2728u, 0x40AA44u, 0x40AA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AA4Cu;
label_40aa4c:
    // 0x40aa4c: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x40AA4Cu;
    SET_GPR_U32(ctx, 31, 0x40AA54u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x40AA4Cu, 0x40AA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AA54u;
label_40aa54:
    // 0x40aa54: 0x24420bb8  addiu       $v0, $v0, 0xBB8
    ctx->pc = 0x40aa54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3000));
    // 0x40aa58: 0xae320da0  sw          $s2, 0xDA0($s1)
    ctx->pc = 0x40aa58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3488), GPR_U32(ctx, 18));
    // 0x40aa5c: 0xae220de0  sw          $v0, 0xDE0($s1)
    ctx->pc = 0x40aa5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3552), GPR_U32(ctx, 2));
label_40aa60:
    // 0x40aa60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40aa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40aa64: 0xae300dbc  sw          $s0, 0xDBC($s1)
    ctx->pc = 0x40aa64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3516), GPR_U32(ctx, 16));
    // 0x40aa68: 0xae220dac  sw          $v0, 0xDAC($s1)
    ctx->pc = 0x40aa68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3500), GPR_U32(ctx, 2));
label_40aa6c:
    // 0x40aa6c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x40aa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_40aa70:
    // 0x40aa70: 0x16a20062  bne         $s5, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x40AA70u;
    {
        const bool branch_taken_0x40aa70 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x40AA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AA70u;
        // 0x40aa74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40aa70) {
            ctx->pc = 0x40ABFCu;
            goto label_40abfc;
        }
    }
    ctx->pc = 0x40AA78u;
    // 0x40aa78: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40aa78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40aa7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x40aa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40aa80: 0x24a536a8  addiu       $a1, $a1, 0x36A8
    ctx->pc = 0x40aa80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13992));
    // 0x40aa84: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40AA84u;
    SET_GPR_U32(ctx, 31, 0x40AA8Cu);
    ctx->pc = 0x40AA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AA84u;
    // 0x40aa88: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40AA84u, 0x40AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AA8Cu;
label_40aa8c:
    // 0x40aa8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40aa8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40aa90: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40AA90u;
    SET_GPR_U32(ctx, 31, 0x40AA98u);
    ctx->pc = 0x40AA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AA90u;
    // 0x40aa94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40AA90u, 0x40AA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AA98u;
label_40aa98:
    // 0x40aa98: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40AA98u;
    {
        const bool branch_taken_0x40aa98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x40AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AA98u;
        // 0x40aa9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40aa98) {
            ctx->pc = 0x40AAB4u;
            goto label_40aab4;
        }
    }
    ctx->pc = 0x40AAA0u;
    // 0x40aaa0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x40aaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x40aaa4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x40aaa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40aaa8: 0xae230da0  sw          $v1, 0xDA0($s1)
    ctx->pc = 0x40aaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3488), GPR_U32(ctx, 3));
    // 0x40aaac: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x40AAACu;
    {
        const bool branch_taken_0x40aaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40AAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AAACu;
        // 0x40aab0: 0xae230da8  sw          $v1, 0xDA8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3496), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40aaac) {
            ctx->pc = 0x40ABFCu;
            goto label_40abfc;
        }
    }
    ctx->pc = 0x40AAB4u;
label_40aab4:
    // 0x40aab4: 0x240600a0  addiu       $a2, $zero, 0xA0
    ctx->pc = 0x40aab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x40aab8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x40AAB8u;
    SET_GPR_U32(ctx, 31, 0x40AAC0u);
    ctx->pc = 0x40AABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AAB8u;
    // 0x40aabc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x40AAB8u, 0x40AAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AAC0u;
label_40aac0:
    // 0x40aac0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40aac0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40aac4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x40aac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40aac8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40AAC8u;
    SET_GPR_U32(ctx, 31, 0x40AAD0u);
    ctx->pc = 0x40AACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AAC8u;
    // 0x40aacc: 0x24a536b8  addiu       $a1, $a1, 0x36B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40AAC8u, 0x40AAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AAD0u;
label_40aad0:
    // 0x40aad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40aad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40aad4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40AAD4u;
    SET_GPR_U32(ctx, 31, 0x40AADCu);
    ctx->pc = 0x40AAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AAD4u;
    // 0x40aad8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40AAD4u, 0x40AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AADCu;
label_40aadc:
    // 0x40aadc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40aadcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40aae0: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x40aae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x40aae4: 0x24a536c0  addiu       $a1, $a1, 0x36C0
    ctx->pc = 0x40aae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14016));
    // 0x40aae8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40AAE8u;
    SET_GPR_U32(ctx, 31, 0x40AAF0u);
    ctx->pc = 0x40AAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AAE8u;
    // 0x40aaec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40AAE8u, 0x40AAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AAF0u;
label_40aaf0:
    // 0x40aaf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40aaf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40aaf4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40AAF4u;
    SET_GPR_U32(ctx, 31, 0x40AAFCu);
    ctx->pc = 0x40AAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AAF4u;
    // 0x40aaf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40AAF4u, 0x40AAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AAFCu;
label_40aafc:
    // 0x40aafc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40aafcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40ab00: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x40ab00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x40ab04: 0x24a536c8  addiu       $a1, $a1, 0x36C8
    ctx->pc = 0x40ab04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14024));
    // 0x40ab08: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40AB08u;
    SET_GPR_U32(ctx, 31, 0x40AB10u);
    ctx->pc = 0x40AB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AB08u;
    // 0x40ab0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40AB08u, 0x40AB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AB10u;
label_40ab10:
    // 0x40ab10: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x40ab10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x40ab14: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x40ab14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x40ab18: 0xc0f76e8  jal         func_3DDBA0
    ctx->pc = 0x40AB18u;
    SET_GPR_U32(ctx, 31, 0x40AB20u);
    ctx->pc = 0x40AB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AB18u;
    // 0x40ab1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DDBA0u, 0x40AB18u, 0x40AB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AB20u;
label_40ab20:
    // 0x40ab20: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40ab20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40ab24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x40ab24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ab28: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40AB28u;
    SET_GPR_U32(ctx, 31, 0x40AB30u);
    ctx->pc = 0x40AB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AB28u;
    // 0x40ab2c: 0x24a536d0  addiu       $a1, $a1, 0x36D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40AB28u, 0x40AB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AB30u;
label_40ab30:
    // 0x40ab30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40ab30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ab34: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40AB34u;
    SET_GPR_U32(ctx, 31, 0x40AB3Cu);
    ctx->pc = 0x40AB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AB34u;
    // 0x40ab38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40AB34u, 0x40AB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AB3Cu;
label_40ab3c:
    // 0x40ab3c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40ab3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40ab40: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x40ab40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x40ab44: 0x24a53678  addiu       $a1, $a1, 0x3678
    ctx->pc = 0x40ab44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13944));
    // 0x40ab48: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40AB48u;
    SET_GPR_U32(ctx, 31, 0x40AB50u);
    ctx->pc = 0x40AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AB48u;
    // 0x40ab4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40AB48u, 0x40AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AB50u;
label_40ab50:
    // 0x40ab50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40ab50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ab54: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40AB54u;
    SET_GPR_U32(ctx, 31, 0x40AB5Cu);
    ctx->pc = 0x40AB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AB54u;
    // 0x40ab58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40AB54u, 0x40AB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AB5Cu;
label_40ab5c:
    // 0x40ab5c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40ab5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40ab60: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x40ab60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x40ab64: 0x24a536d8  addiu       $a1, $a1, 0x36D8
    ctx->pc = 0x40ab64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14040));
    // 0x40ab68: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40AB68u;
    SET_GPR_U32(ctx, 31, 0x40AB70u);
    ctx->pc = 0x40AB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AB68u;
    // 0x40ab6c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40AB68u, 0x40AB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AB70u;
label_40ab70:
    // 0x40ab70: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x40ab70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x40ab74: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40AB74u;
    SET_GPR_U32(ctx, 31, 0x40AB7Cu);
    ctx->pc = 0x40AB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AB74u;
    // 0x40ab78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40AB74u, 0x40AB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AB7Cu;
label_40ab7c:
    // 0x40ab7c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40ab7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40ab80: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x40ab80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x40ab84: 0x24a536e8  addiu       $a1, $a1, 0x36E8
    ctx->pc = 0x40ab84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14056));
    // 0x40ab88: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40AB88u;
    SET_GPR_U32(ctx, 31, 0x40AB90u);
    ctx->pc = 0x40AB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AB88u;
    // 0x40ab8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40AB88u, 0x40AB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AB90u;
label_40ab90:
    // 0x40ab90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40ab90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ab94: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40AB94u;
    SET_GPR_U32(ctx, 31, 0x40AB9Cu);
    ctx->pc = 0x40AB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AB94u;
    // 0x40ab98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40AB94u, 0x40AB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AB9Cu;
label_40ab9c:
    // 0x40ab9c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40ab9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40aba0: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x40aba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    // 0x40aba4: 0x24a536f0  addiu       $a1, $a1, 0x36F0
    ctx->pc = 0x40aba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14064));
    // 0x40aba8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40ABA8u;
    SET_GPR_U32(ctx, 31, 0x40ABB0u);
    ctx->pc = 0x40ABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ABA8u;
    // 0x40abac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40ABA8u, 0x40ABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ABB0u;
label_40abb0:
    // 0x40abb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40abb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40abb4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40ABB4u;
    SET_GPR_U32(ctx, 31, 0x40ABBCu);
    ctx->pc = 0x40ABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ABB4u;
    // 0x40abb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40ABB4u, 0x40ABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ABBCu;
label_40abbc:
    // 0x40abbc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40abbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40abc0: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x40abc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x40abc4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x40abc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40abc8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40ABC8u;
    SET_GPR_U32(ctx, 31, 0x40ABD0u);
    ctx->pc = 0x40ABCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ABC8u;
    // 0x40abcc: 0x24a536f8  addiu       $a1, $a1, 0x36F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40ABC8u, 0x40ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ABD0u;
label_40abd0:
    // 0x40abd0: 0x3c053c33  lui         $a1, 0x3C33
    ctx->pc = 0x40abd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15411 << 16));
    // 0x40abd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x40abd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40abd8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x40ABD8u;
    SET_GPR_U32(ctx, 31, 0x40ABE0u);
    ctx->pc = 0x40ABDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ABD8u;
    // 0x40abdc: 0x34a5608a  ori         $a1, $a1, 0x608A (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24714);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x40ABD8u, 0x40ABE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ABE0u;
label_40abe0:
    // 0x40abe0: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x40abe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x40abe4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40abe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40abe8: 0xc10256a  jal         func_4095A8
    ctx->pc = 0x40ABE8u;
    SET_GPR_U32(ctx, 31, 0x40ABF0u);
    ctx->pc = 0x40ABECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ABE8u;
    // 0x40abec: 0x3c050106  lui         $a1, 0x106 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)262 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4095A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4095A8u, 0x40ABE8u, 0x40ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ABF0u;
label_40abf0:
    // 0x40abf0: 0xae350da0  sw          $s5, 0xDA0($s1)
    ctx->pc = 0x40abf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3488), GPR_U32(ctx, 21));
    // 0x40abf4: 0xae300dac  sw          $s0, 0xDAC($s1)
    ctx->pc = 0x40abf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3500), GPR_U32(ctx, 16));
    // 0x40abf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x40abf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40abfc:
    // 0x40abfc: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x40abfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x40ac00: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x40ac00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x40ac04: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x40ac04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x40ac08: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x40ac08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x40ac0c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x40ac0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x40ac10: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x40ac10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x40ac14: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x40ac14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x40ac18: 0x3e00008  jr          $ra
    ctx->pc = 0x40AC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AC18u;
        // 0x40ac1c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40AC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40AC20u;
}

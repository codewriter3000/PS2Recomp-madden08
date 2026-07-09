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

// Function: sub_003066E8
// Address: 0x3066e8 - 0x306970
void sub_003066E8_0x3066e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003066E8_0x3066e8");
#endif

    switch (ctx->pc) {
        case 0x306748u: goto label_306748;
        case 0x30675cu: goto label_30675c;
        case 0x3067bcu: goto label_3067bc;
        case 0x3067e0u: goto label_3067e0;
        case 0x3067fcu: goto label_3067fc;
        case 0x306820u: goto label_306820;
        case 0x306870u: goto label_306870;
        case 0x306884u: goto label_306884;
        case 0x3068b0u: goto label_3068b0;
        case 0x3068fcu: goto label_3068fc;
        default: break;
    }

    ctx->pc = 0x3066e8u;

    // 0x3066e8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3066e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3066ec: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3066ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3066f0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3066f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3066f4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3066f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3066f8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3066f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3066fc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3066fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306700: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x306700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x306704: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x306704u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306708: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x306708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x30670c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x30670cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306710: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x306710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x306714: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x306714u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306718: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x306718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x30671c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x30671cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306720: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x306720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x306724: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x306724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x306728: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x306728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x30672c: 0x8e620924  lw          $v0, 0x924($s3)
    ctx->pc = 0x30672cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2340)));
    // 0x306730: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x306730u;
    {
        const bool branch_taken_0x306730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306730u;
        // 0x306734: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306730) {
            ctx->pc = 0x306840u;
            goto label_306840;
        }
    }
    ctx->pc = 0x306738u;
    // 0x306738: 0x111442  srl         $v0, $s1, 17
    ctx->pc = 0x306738u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 17));
    // 0x30673c: 0x26740928  addiu       $s4, $s3, 0x928
    ctx->pc = 0x30673cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 2344));
    // 0x306740: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x306740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x306744: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x306744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_306748:
    // 0x306748: 0x12000036  beqz        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x306748u;
    {
        const bool branch_taken_0x306748 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306748u;
        // 0x30674c: 0x3c060097  lui         $a2, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306748) {
            ctx->pc = 0x306824u;
            goto label_306824;
        }
    }
    ctx->pc = 0x306750u;
    // 0x306750: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x306750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306754: 0xc0bc07c  jal         func_2F01F0
    ctx->pc = 0x306754u;
    SET_GPR_U32(ctx, 31, 0x30675Cu);
    ctx->pc = 0x306758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306754u;
    // 0x306758: 0x8cc43128  lw          $a0, 0x3128($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F01F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F01F0u, 0x306754u, 0x30675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30675Cu;
label_30675c:
    // 0x30675c: 0x54400032  bnel        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x30675Cu;
    {
        const bool branch_taken_0x30675c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30675c) {
            ctx->pc = 0x306760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30675Cu;
            // 0x306760: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306828u;
            goto label_306828;
        }
    }
    ctx->pc = 0x306764u;
    // 0x306764: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x306764u;
    {
        const bool branch_taken_0x306764 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x306768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306764u;
        // 0x306768: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306764) {
            ctx->pc = 0x30677Cu;
            goto label_30677c;
        }
    }
    ctx->pc = 0x30676Cu;
    // 0x30676c: 0x12420025  beq         $s2, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x30676Cu;
    {
        const bool branch_taken_0x30676c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x306770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30676Cu;
        // 0x306770: 0x32220003  andi        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30676c) {
            ctx->pc = 0x306804u;
            goto label_306804;
        }
    }
    ctx->pc = 0x306774u;
    // 0x306774: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x306774u;
    {
        const bool branch_taken_0x306774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306774u;
        // 0x306778: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306774) {
            ctx->pc = 0x306824u;
            goto label_306824;
        }
    }
    ctx->pc = 0x30677Cu;
label_30677c:
    // 0x30677c: 0x32240003  andi        $a0, $s1, 0x3
    ctx->pc = 0x30677cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
    // 0x306780: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x306780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x306784: 0x14850005  bne         $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x306784u;
    {
        const bool branch_taken_0x306784 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x306788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306784u;
        // 0x306788: 0x111c42  srl         $v1, $s1, 17 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306784) {
            ctx->pc = 0x30679Cu;
            goto label_30679c;
        }
    }
    ctx->pc = 0x30678Cu;
    // 0x30678c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x30678cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x306790: 0x240601f6  addiu       $a2, $zero, 0x1F6
    ctx->pc = 0x306790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 502));
    // 0x306794: 0x50460005  beql        $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x306794u;
    {
        const bool branch_taken_0x306794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x306794) {
            ctx->pc = 0x306798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306794u;
            // 0x306798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3067ACu;
            goto label_3067ac;
        }
    }
    ctx->pc = 0x30679Cu;
label_30679c:
    // 0x30679c: 0x240201f5  addiu       $v0, $zero, 0x1F5
    ctx->pc = 0x30679cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 501));
    // 0x3067a0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3067A0u;
    {
        const bool branch_taken_0x3067a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3067a0) {
            ctx->pc = 0x3067C4u;
            goto label_3067c4;
        }
    }
    ctx->pc = 0x3067A8u;
    // 0x3067a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3067a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3067ac:
    // 0x3067ac: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x3067acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3067b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3067b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3067b4: 0xc0bf528  jal         func_2FD4A0
    ctx->pc = 0x3067B4u;
    SET_GPR_U32(ctx, 31, 0x3067BCu);
    ctx->pc = 0x3067B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3067B4u;
    // 0x3067b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD4A0u, 0x3067B4u, 0x3067BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3067BCu;
label_3067bc:
    // 0x3067bc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3067BCu;
    {
        const bool branch_taken_0x3067bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3067C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3067BCu;
        // 0x3067c0: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3067bc) {
            ctx->pc = 0x306824u;
            goto label_306824;
        }
    }
    ctx->pc = 0x3067C4u;
label_3067c4:
    // 0x3067c4: 0x54850017  bnel        $a0, $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x3067C4u;
    {
        const bool branch_taken_0x3067c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x3067c4) {
            ctx->pc = 0x3067C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3067C4u;
            // 0x3067c8: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306824u;
            goto label_306824;
        }
    }
    ctx->pc = 0x3067CCu;
    // 0x3067cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3067ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3067d0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x3067d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3067d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3067d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3067d8: 0xc0bf528  jal         func_2FD4A0
    ctx->pc = 0x3067D8u;
    SET_GPR_U32(ctx, 31, 0x3067E0u);
    ctx->pc = 0x3067DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3067D8u;
    // 0x3067dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD4A0u, 0x3067D8u, 0x3067E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3067E0u;
label_3067e0:
    // 0x3067e0: 0x56e00010  bnel        $s7, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x3067E0u;
    {
        const bool branch_taken_0x3067e0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x3067e0) {
            ctx->pc = 0x3067E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3067E0u;
            // 0x3067e4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306824u;
            goto label_306824;
        }
    }
    ctx->pc = 0x3067E8u;
    // 0x3067e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3067e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3067ec: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x3067ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x3067f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3067f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3067f4: 0xc0bf528  jal         func_2FD4A0
    ctx->pc = 0x3067F4u;
    SET_GPR_U32(ctx, 31, 0x3067FCu);
    ctx->pc = 0x3067F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3067F4u;
    // 0x3067f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD4A0u, 0x3067F4u, 0x3067FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3067FCu;
label_3067fc:
    // 0x3067fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3067FCu;
    {
        const bool branch_taken_0x3067fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3067FCu;
        // 0x306800: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3067fc) {
            ctx->pc = 0x306820u;
            goto label_306820;
        }
    }
    ctx->pc = 0x306804u;
label_306804:
    // 0x306804: 0x54520007  bnel        $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x306804u;
    {
        const bool branch_taken_0x306804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x306804) {
            ctx->pc = 0x306808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306804u;
            // 0x306808: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306824u;
            goto label_306824;
        }
    }
    ctx->pc = 0x30680Cu;
    // 0x30680c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30680cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306810: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x306810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x306814: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x306814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306818: 0xc0bf528  jal         func_2FD4A0
    ctx->pc = 0x306818u;
    SET_GPR_U32(ctx, 31, 0x306820u);
    ctx->pc = 0x30681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306818u;
    // 0x30681c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD4A0u, 0x306818u, 0x306820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306820u;
label_306820:
    // 0x306820: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x306820u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_306824:
    // 0x306824: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x306824u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_306828:
    // 0x306828: 0x2ac20200  slti        $v0, $s6, 0x200
    ctx->pc = 0x306828u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x30682c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x30682Cu;
    {
        const bool branch_taken_0x30682c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30682Cu;
        // 0x306830: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30682c) {
            ctx->pc = 0x306840u;
            goto label_306840;
        }
    }
    ctx->pc = 0x306834u;
    // 0x306834: 0x8e620924  lw          $v0, 0x924($s3)
    ctx->pc = 0x306834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2340)));
    // 0x306838: 0x56a2ffc3  bnel        $s5, $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x306838u;
    {
        const bool branch_taken_0x306838 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x306838) {
            ctx->pc = 0x30683Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306838u;
            // 0x30683c: 0x8e900000  lw          $s0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_306748;
        }
    }
    ctx->pc = 0x306840u;
label_306840:
    // 0x306840: 0x1640003d  bnez        $s2, . + 4 + (0x3D << 2)
    ctx->pc = 0x306840u;
    {
        const bool branch_taken_0x306840 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x306844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306840u;
        // 0x306844: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306840) {
            ctx->pc = 0x306938u;
            goto label_306938;
        }
    }
    ctx->pc = 0x306848u;
    // 0x306848: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x306848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x30684c: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x30684Cu;
    {
        const bool branch_taken_0x30684c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30684Cu;
        // 0x306850: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30684c) {
            ctx->pc = 0x30693Cu;
            goto label_30693c;
        }
    }
    ctx->pc = 0x306854u;
    // 0x306854: 0x16e0003a  bnez        $s7, . + 4 + (0x3A << 2)
    ctx->pc = 0x306854u;
    {
        const bool branch_taken_0x306854 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x306858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306854u;
        // 0x306858: 0x7bb20080  lq          $s2, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306854) {
            ctx->pc = 0x306940u;
            goto label_306940;
        }
    }
    ctx->pc = 0x30685Cu;
    // 0x30685c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x30685cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306860: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x306860u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306864: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x306864u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
    // 0x306868: 0x26710018  addiu       $s1, $s3, 0x18
    ctx->pc = 0x306868u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x30686c: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x30686cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_306870:
    // 0x306870: 0x5200002a  beql        $s0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x306870u;
    {
        const bool branch_taken_0x306870 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x306870) {
            ctx->pc = 0x306874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306870u;
            // 0x306874: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30691Cu;
            goto label_30691c;
        }
    }
    ctx->pc = 0x306878u;
    // 0x306878: 0x8e843128  lw          $a0, 0x3128($s4)
    ctx->pc = 0x306878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12584)));
    // 0x30687c: 0xc0bc07c  jal         func_2F01F0
    ctx->pc = 0x30687Cu;
    SET_GPR_U32(ctx, 31, 0x306884u);
    ctx->pc = 0x306880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30687Cu;
    // 0x306880: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F01F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F01F0u, 0x30687Cu, 0x306884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306884u;
label_306884:
    // 0x306884: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x306884u;
    {
        const bool branch_taken_0x306884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x306884) {
            ctx->pc = 0x306888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306884u;
            // 0x306888: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30691Cu;
            goto label_30691c;
        }
    }
    ctx->pc = 0x30688Cu;
    // 0x30688c: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x30688cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x306890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x306890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x306894: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x306894u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x306898: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x306898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x30689c: 0x1840001d  blez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x30689Cu;
    {
        const bool branch_taken_0x30689c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3068A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30689Cu;
        // 0x3068a0: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30689c) {
            ctx->pc = 0x306914u;
            goto label_306914;
        }
    }
    ctx->pc = 0x3068A4u;
    // 0x3068a4: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x3068a4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
    // 0x3068a8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x3068a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x3068ac: 0x0  nop
    ctx->pc = 0x3068acu;
    // NOP
label_3068b0:
    // 0x3068b0: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x3068b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x3068b4: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x3068b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x3068b8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x3068b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x3068bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3068bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3068c0: 0x3042fe00  andi        $v0, $v0, 0xFE00
    ctx->pc = 0x3068c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65024);
    // 0x3068c4: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x3068C4u;
    {
        const bool branch_taken_0x3068c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3068c4) {
            ctx->pc = 0x3068C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3068C4u;
            // 0x3068c8: 0x8cc20034  lw          $v0, 0x34($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306904u;
            goto label_306904;
        }
    }
    ctx->pc = 0x3068CCu;
    // 0x3068cc: 0x8cc30038  lw          $v1, 0x38($a2)
    ctx->pc = 0x3068ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x3068d0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x3068d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x3068d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3068d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3068d8: 0x3042fe00  andi        $v0, $v0, 0xFE00
    ctx->pc = 0x3068d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65024);
    // 0x3068dc: 0x21243  sra         $v0, $v0, 9
    ctx->pc = 0x3068dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 9));
    // 0x3068e0: 0x57c20008  bnel        $fp, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3068E0u;
    {
        const bool branch_taken_0x3068e0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x3068e0) {
            ctx->pc = 0x3068E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3068E0u;
            // 0x3068e4: 0x8cc20034  lw          $v0, 0x34($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306904u;
            goto label_306904;
        }
    }
    ctx->pc = 0x3068E8u;
    // 0x3068e8: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x3068e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x3068ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3068ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3068f0: 0x8d071628  lw          $a3, 0x1628($t0)
    ctx->pc = 0x3068f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 5672)));
    // 0x3068f4: 0xc0bbed4  jal         func_2EFB50
    ctx->pc = 0x3068F4u;
    SET_GPR_U32(ctx, 31, 0x3068FCu);
    ctx->pc = 0x3068F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3068F4u;
    // 0x3068f8: 0x24650004  addiu       $a1, $v1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFB50u, 0x3068F4u, 0x3068FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3068FCu;
label_3068fc:
    // 0x3068fc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3068FCu;
    {
        const bool branch_taken_0x3068fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x306900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3068FCu;
        // 0x306900: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3068fc) {
            ctx->pc = 0x306938u;
            goto label_306938;
        }
    }
    ctx->pc = 0x306904u;
label_306904:
    // 0x306904: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x306904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x306908: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x306908u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x30690c: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x30690Cu;
    {
        const bool branch_taken_0x30690c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30690c) {
            ctx->pc = 0x306910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30690Cu;
            // 0x306910: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3068B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3068b0;
        }
    }
    ctx->pc = 0x306914u;
label_306914:
    // 0x306914: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x306914u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x306918: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x306918u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_30691c:
    // 0x30691c: 0x2a420200  slti        $v0, $s2, 0x200
    ctx->pc = 0x30691cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x306920: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x306920u;
    {
        const bool branch_taken_0x306920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306920u;
        // 0x306924: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306920) {
            ctx->pc = 0x306934u;
            goto label_306934;
        }
    }
    ctx->pc = 0x306928u;
    // 0x306928: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x306928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x30692c: 0x56a2ffd0  bnel        $s5, $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x30692Cu;
    {
        const bool branch_taken_0x30692c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x30692c) {
            ctx->pc = 0x306930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30692Cu;
            // 0x306930: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_306870;
        }
    }
    ctx->pc = 0x306934u;
label_306934:
    // 0x306934: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x306934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_306938:
    // 0x306938: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x306938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_30693c:
    // 0x30693c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x30693cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_306940:
    // 0x306940: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x306940u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x306944: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x306944u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x306948: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x306948u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30694c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x30694cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x306950: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x306950u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x306954: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x306954u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x306958: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x306958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30695c: 0x3e00008  jr          $ra
    ctx->pc = 0x30695Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x306960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30695Cu;
        // 0x306960: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30695Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x306964u;
    // 0x306964: 0x0  nop
    ctx->pc = 0x306964u;
    // NOP
    // 0x306968: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x306968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30696c: 0x0  nop
    ctx->pc = 0x30696cu;
    // NOP
}

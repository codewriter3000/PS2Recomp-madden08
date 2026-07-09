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

// Function: sub_00328670
// Address: 0x328670 - 0x328760
void sub_00328670_0x328670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328670_0x328670");
#endif

    switch (ctx->pc) {
        case 0x328670u: goto label_328670;
        case 0x328674u: goto label_328674;
        case 0x328678u: goto label_328678;
        case 0x32867cu: goto label_32867c;
        case 0x328680u: goto label_328680;
        case 0x328684u: goto label_328684;
        case 0x328688u: goto label_328688;
        case 0x32868cu: goto label_32868c;
        case 0x328690u: goto label_328690;
        case 0x328694u: goto label_328694;
        case 0x328698u: goto label_328698;
        case 0x32869cu: goto label_32869c;
        case 0x3286a0u: goto label_3286a0;
        case 0x3286a4u: goto label_3286a4;
        case 0x3286a8u: goto label_3286a8;
        case 0x3286acu: goto label_3286ac;
        case 0x3286b0u: goto label_3286b0;
        case 0x3286b4u: goto label_3286b4;
        case 0x3286b8u: goto label_3286b8;
        case 0x3286bcu: goto label_3286bc;
        case 0x3286c0u: goto label_3286c0;
        case 0x3286c4u: goto label_3286c4;
        case 0x3286c8u: goto label_3286c8;
        case 0x3286ccu: goto label_3286cc;
        case 0x3286d0u: goto label_3286d0;
        case 0x3286d4u: goto label_3286d4;
        case 0x3286d8u: goto label_3286d8;
        case 0x3286dcu: goto label_3286dc;
        case 0x3286e0u: goto label_3286e0;
        case 0x3286e4u: goto label_3286e4;
        case 0x3286e8u: goto label_3286e8;
        case 0x3286ecu: goto label_3286ec;
        case 0x3286f0u: goto label_3286f0;
        case 0x3286f4u: goto label_3286f4;
        case 0x3286f8u: goto label_3286f8;
        case 0x3286fcu: goto label_3286fc;
        case 0x328700u: goto label_328700;
        case 0x328704u: goto label_328704;
        case 0x328708u: goto label_328708;
        case 0x32870cu: goto label_32870c;
        case 0x328710u: goto label_328710;
        case 0x328714u: goto label_328714;
        case 0x328718u: goto label_328718;
        case 0x32871cu: goto label_32871c;
        case 0x328720u: goto label_328720;
        case 0x328724u: goto label_328724;
        case 0x328728u: goto label_328728;
        case 0x32872cu: goto label_32872c;
        case 0x328730u: goto label_328730;
        case 0x328734u: goto label_328734;
        case 0x328738u: goto label_328738;
        case 0x32873cu: goto label_32873c;
        case 0x328740u: goto label_328740;
        case 0x328744u: goto label_328744;
        case 0x328748u: goto label_328748;
        case 0x32874cu: goto label_32874c;
        case 0x328750u: goto label_328750;
        case 0x328754u: goto label_328754;
        case 0x328758u: goto label_328758;
        case 0x32875cu: goto label_32875c;
        default: break;
    }

    ctx->pc = 0x328670u;

label_328670:
    // 0x328670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x328670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_328674:
    // 0x328674: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x328674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_328678:
    // 0x328678: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x328678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_32867c:
    // 0x32867c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32867cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_328680:
    // 0x328680: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x328680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_328684:
    // 0x328684: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x328684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_328688:
    // 0x328688: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x328688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_32868c:
    // 0x32868c: 0x40f809  jalr        $v0
label_328690:
    if (ctx->pc == 0x328690u) {
        ctx->pc = 0x328690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32868Cu;
        // 0x328690: 0x420c0  sll         $a0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328694u;
        goto label_328694;
    }
    ctx->pc = 0x32868Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x328694u);
        ctx->pc = 0x328690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32868Cu;
        // 0x328690: 0x420c0  sll         $a0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32868Cu, 0x328694u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x328694u;
label_328694:
    // 0x328694: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x328694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_328698:
    // 0x328698: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x328698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32869c:
    // 0x32869c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x32869cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3286a0:
    // 0x3286a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3286a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3286a4:
    // 0x3286a4: 0xc1eb53a  jal         func_7AD4E8
label_3286a8:
    if (ctx->pc == 0x3286A8u) {
        ctx->pc = 0x3286A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3286A4u;
        // 0x3286a8: 0x630c0  sll         $a2, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3286ACu;
        goto label_3286ac;
    }
    ctx->pc = 0x3286A4u;
    SET_GPR_U32(ctx, 31, 0x3286ACu);
    ctx->pc = 0x3286A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3286A4u;
    // 0x3286a8: 0x630c0  sll         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3286A4u, 0x3286ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3286ACu;
label_3286ac:
    // 0x3286ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3286acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3286b0:
    // 0x3286b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3286b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3286b4:
    // 0x3286b4: 0x3e00008  jr          $ra
label_3286b8:
    if (ctx->pc == 0x3286B8u) {
        ctx->pc = 0x3286B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3286B4u;
        // 0x3286b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3286BCu;
        goto label_3286bc;
    }
    ctx->pc = 0x3286B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3286B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3286B4u;
        // 0x3286b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3286B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3286BCu;
label_3286bc:
    // 0x3286bc: 0x0  nop
    ctx->pc = 0x3286bcu;
    // NOP
label_3286c0:
    // 0x3286c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3286c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3286c4:
    // 0x3286c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3286c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3286c8:
    // 0x3286c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3286c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3286cc:
    // 0x3286cc: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x3286ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_3286d0:
    // 0x3286d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3286d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3286d4:
    // 0x3286d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3286d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3286d8:
    // 0x3286d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3286d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3286dc:
    // 0x3286dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3286dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3286e0:
    // 0x3286e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3286e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3286e4:
    // 0x3286e4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3286e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3286e8:
    // 0x3286e8: 0xc0c4480  jal         func_311200
label_3286ec:
    if (ctx->pc == 0x3286ECu) {
        ctx->pc = 0x3286ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3286E8u;
        // 0x3286ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3286F0u;
        goto label_3286f0;
    }
    ctx->pc = 0x3286E8u;
    SET_GPR_U32(ctx, 31, 0x3286F0u);
    ctx->pc = 0x3286ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3286E8u;
    // 0x3286ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x3286E8u, 0x3286F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3286F0u;
label_3286f0:
    // 0x3286f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3286f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3286f4:
    // 0x3286f4: 0xc0ca372  jal         func_328DC8
label_3286f8:
    if (ctx->pc == 0x3286F8u) {
        ctx->pc = 0x3286F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3286F4u;
        // 0x3286f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3286FCu;
        goto label_3286fc;
    }
    ctx->pc = 0x3286F4u;
    SET_GPR_U32(ctx, 31, 0x3286FCu);
    ctx->pc = 0x3286F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3286F4u;
    // 0x3286f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x3286F4u, 0x3286FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3286FCu;
label_3286fc:
    // 0x3286fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3286fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_328700:
    // 0x328700: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_328704:
    if (ctx->pc == 0x328704u) {
        ctx->pc = 0x328704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328700u;
        // 0x328704: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328708u;
        goto label_328708;
    }
    ctx->pc = 0x328700u;
    {
        const bool branch_taken_0x328700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x328704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328700u;
        // 0x328704: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328700) {
            ctx->pc = 0x328710u;
            goto label_328710;
        }
    }
    ctx->pc = 0x328708u;
label_328708:
    // 0x328708: 0xc0b615a  jal         func_2D8568
label_32870c:
    if (ctx->pc == 0x32870Cu) {
        ctx->pc = 0x32870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328708u;
        // 0x32870c: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328710u;
        goto label_328710;
    }
    ctx->pc = 0x328708u;
    SET_GPR_U32(ctx, 31, 0x328710u);
    ctx->pc = 0x32870Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328708u;
    // 0x32870c: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x328708u, 0x328710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328710u;
label_328710:
    // 0x328710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_328714:
    // 0x328714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_328718:
    // 0x328718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32871c:
    // 0x32871c: 0x3e00008  jr          $ra
label_328720:
    if (ctx->pc == 0x328720u) {
        ctx->pc = 0x328720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32871Cu;
        // 0x328720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x328724u;
        goto label_328724;
    }
    ctx->pc = 0x32871Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32871Cu;
        // 0x328720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32871Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328724u;
label_328724:
    // 0x328724: 0x0  nop
    ctx->pc = 0x328724u;
    // NOP
label_328728:
    // 0x328728: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x328728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_32872c:
    // 0x32872c: 0x0  nop
    ctx->pc = 0x32872cu;
    // NOP
label_328730:
    // 0x328730: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x328730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_328734:
    // 0x328734: 0x0  nop
    ctx->pc = 0x328734u;
    // NOP
label_328738:
    // 0x328738: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x328738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_32873c:
    // 0x32873c: 0x0  nop
    ctx->pc = 0x32873cu;
    // NOP
label_328740:
    // 0x328740: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x328740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_328744:
    // 0x328744: 0x0  nop
    ctx->pc = 0x328744u;
    // NOP
label_328748:
    // 0x328748: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x328748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_32874c:
    // 0x32874c: 0x0  nop
    ctx->pc = 0x32874cu;
    // NOP
label_328750:
    // 0x328750: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x328750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_328754:
    // 0x328754: 0x0  nop
    ctx->pc = 0x328754u;
    // NOP
label_328758:
    // 0x328758: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x328758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_32875c:
    // 0x32875c: 0x0  nop
    ctx->pc = 0x32875cu;
    // NOP
}

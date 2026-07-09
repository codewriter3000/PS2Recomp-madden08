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

// Function: sub_002D66C8
// Address: 0x2d66c8 - 0x2d67a8
void sub_002D66C8_0x2d66c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D66C8_0x2d66c8");
#endif

    switch (ctx->pc) {
        case 0x2d66c8u: goto label_2d66c8;
        case 0x2d66ccu: goto label_2d66cc;
        case 0x2d66d0u: goto label_2d66d0;
        case 0x2d66d4u: goto label_2d66d4;
        case 0x2d66d8u: goto label_2d66d8;
        case 0x2d66dcu: goto label_2d66dc;
        case 0x2d66e0u: goto label_2d66e0;
        case 0x2d66e4u: goto label_2d66e4;
        case 0x2d66e8u: goto label_2d66e8;
        case 0x2d66ecu: goto label_2d66ec;
        case 0x2d66f0u: goto label_2d66f0;
        case 0x2d66f4u: goto label_2d66f4;
        case 0x2d66f8u: goto label_2d66f8;
        case 0x2d66fcu: goto label_2d66fc;
        case 0x2d6700u: goto label_2d6700;
        case 0x2d6704u: goto label_2d6704;
        case 0x2d6708u: goto label_2d6708;
        case 0x2d670cu: goto label_2d670c;
        case 0x2d6710u: goto label_2d6710;
        case 0x2d6714u: goto label_2d6714;
        case 0x2d6718u: goto label_2d6718;
        case 0x2d671cu: goto label_2d671c;
        case 0x2d6720u: goto label_2d6720;
        case 0x2d6724u: goto label_2d6724;
        case 0x2d6728u: goto label_2d6728;
        case 0x2d672cu: goto label_2d672c;
        case 0x2d6730u: goto label_2d6730;
        case 0x2d6734u: goto label_2d6734;
        case 0x2d6738u: goto label_2d6738;
        case 0x2d673cu: goto label_2d673c;
        case 0x2d6740u: goto label_2d6740;
        case 0x2d6744u: goto label_2d6744;
        case 0x2d6748u: goto label_2d6748;
        case 0x2d674cu: goto label_2d674c;
        case 0x2d6750u: goto label_2d6750;
        case 0x2d6754u: goto label_2d6754;
        case 0x2d6758u: goto label_2d6758;
        case 0x2d675cu: goto label_2d675c;
        case 0x2d6760u: goto label_2d6760;
        case 0x2d6764u: goto label_2d6764;
        case 0x2d6768u: goto label_2d6768;
        case 0x2d676cu: goto label_2d676c;
        case 0x2d6770u: goto label_2d6770;
        case 0x2d6774u: goto label_2d6774;
        case 0x2d6778u: goto label_2d6778;
        case 0x2d677cu: goto label_2d677c;
        case 0x2d6780u: goto label_2d6780;
        case 0x2d6784u: goto label_2d6784;
        case 0x2d6788u: goto label_2d6788;
        case 0x2d678cu: goto label_2d678c;
        case 0x2d6790u: goto label_2d6790;
        case 0x2d6794u: goto label_2d6794;
        case 0x2d6798u: goto label_2d6798;
        case 0x2d679cu: goto label_2d679c;
        case 0x2d67a0u: goto label_2d67a0;
        case 0x2d67a4u: goto label_2d67a4;
        default: break;
    }

    ctx->pc = 0x2d66c8u;

label_2d66c8:
    // 0x2d66c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d66c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2d66cc:
    // 0x2d66cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2d66ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2d66d0:
    // 0x2d66d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d66d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d66d4:
    // 0x2d66d4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2d66d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2d66d8:
    // 0x2d66d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d66d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2d66dc:
    // 0x2d66dc: 0xc0c81fc  jal         func_3207F0
label_2d66e0:
    if (ctx->pc == 0x2D66E0u) {
        ctx->pc = 0x2D66E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D66DCu;
        // 0x2d66e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D66E4u;
        goto label_2d66e4;
    }
    ctx->pc = 0x2D66DCu;
    SET_GPR_U32(ctx, 31, 0x2D66E4u);
    ctx->pc = 0x2D66E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D66DCu;
    // 0x2d66e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2D66DCu, 0x2D66E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D66E4u;
label_2d66e4:
    // 0x2d66e4: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x2d66e4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_2d66e8:
    // 0x2d66e8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2d66e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d66ec:
    // 0x2d66ec: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d66ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d66f0:
    // 0x2d66f0: 0xac40312c  sw          $zero, 0x312C($v0)
    ctx->pc = 0x2d66f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12588), GPR_U32(ctx, 0));
label_2d66f4:
    // 0x2d66f4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2d66f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2d66f8:
    // 0x2d66f8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2d66f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_2d66fc:
    // 0x2d66fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2d66fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d6700:
    // 0x2d6700: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2d6700u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2d6704:
    // 0x2d6704: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d6704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2d6708:
    // 0x2d6708: 0xc0c81fc  jal         func_3207F0
label_2d670c:
    if (ctx->pc == 0x2D670Cu) {
        ctx->pc = 0x2D670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6708u;
        // 0x2d670c: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6710u;
        goto label_2d6710;
    }
    ctx->pc = 0x2D6708u;
    SET_GPR_U32(ctx, 31, 0x2D6710u);
    ctx->pc = 0x2D670Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6708u;
    // 0x2d670c: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2D6708u, 0x2D6710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6710u;
label_2d6710:
    // 0x2d6710: 0x8e243134  lw          $a0, 0x3134($s1)
    ctx->pc = 0x2d6710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12596)));
label_2d6714:
    // 0x2d6714: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2d6714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2d6718:
    // 0x2d6718: 0xc0c2410  jal         func_309040
label_2d671c:
    if (ctx->pc == 0x2D671Cu) {
        ctx->pc = 0x2D671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6718u;
        // 0x2d671c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6720u;
        goto label_2d6720;
    }
    ctx->pc = 0x2D6718u;
    SET_GPR_U32(ctx, 31, 0x2D6720u);
    ctx->pc = 0x2D671Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D6718u;
    // 0x2d671c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309040u, 0x2D6718u, 0x2D6720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D6720u;
label_2d6720:
    // 0x2d6720: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2d6720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2d6724:
    // 0x2d6724: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d6724u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d6728:
    // 0x2d6728: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d6728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d672c:
    // 0x2d672c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d672cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d6730:
    // 0x2d6730: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d6734:
    if (ctx->pc == 0x2D6734u) {
        ctx->pc = 0x2D6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6730u;
        // 0x2d6734: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6738u;
        goto label_2d6738;
    }
    ctx->pc = 0x2D6730u;
    {
        const bool branch_taken_0x2d6730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6730u;
        // 0x2d6734: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d6730) {
            ctx->pc = 0x2D674Cu;
            goto label_2d674c;
        }
    }
    ctx->pc = 0x2D6738u;
label_2d6738:
    // 0x2d6738: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d6738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d673c:
    // 0x2d673c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d673cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d6740:
    // 0x2d6740: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d6740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d6744:
    // 0x2d6744: 0xa0f809  jalr        $a1
label_2d6748:
    if (ctx->pc == 0x2D6748u) {
        ctx->pc = 0x2D674Cu;
        goto label_2d674c;
    }
    ctx->pc = 0x2D6744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D674Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6744u, 0x2D674Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D674Cu;
label_2d674c:
    // 0x2d674c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2d674cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d6750:
    // 0x2d6750: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d6750u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d6754:
    // 0x2d6754: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d6754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d6758:
    // 0x2d6758: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d6758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d675c:
    // 0x2d675c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d6760:
    if (ctx->pc == 0x2D6760u) {
        ctx->pc = 0x2D6760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D675Cu;
        // 0x2d6760: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D6764u;
        goto label_2d6764;
    }
    ctx->pc = 0x2D675Cu;
    {
        const bool branch_taken_0x2d675c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D6760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D675Cu;
        // 0x2d6760: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d675c) {
            ctx->pc = 0x2D6778u;
            goto label_2d6778;
        }
    }
    ctx->pc = 0x2D6764u;
label_2d6764:
    // 0x2d6764: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d6764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d6768:
    // 0x2d6768: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d6768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d676c:
    // 0x2d676c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d676cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d6770:
    // 0x2d6770: 0xa0f809  jalr        $a1
label_2d6774:
    if (ctx->pc == 0x2D6774u) {
        ctx->pc = 0x2D6778u;
        goto label_2d6778;
    }
    ctx->pc = 0x2D6770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D6778u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6770u, 0x2D6778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D6778u;
label_2d6778:
    // 0x2d6778: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2d6778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d677c:
    // 0x2d677c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2d677cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d6780:
    // 0x2d6780: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d6780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2d6784:
    // 0x2d6784: 0x3e00008  jr          $ra
label_2d6788:
    if (ctx->pc == 0x2D6788u) {
        ctx->pc = 0x2D6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6784u;
        // 0x2d6788: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D678Cu;
        goto label_2d678c;
    }
    ctx->pc = 0x2D6784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D6784u;
        // 0x2d6788: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D6784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D678Cu;
label_2d678c:
    // 0x2d678c: 0x0  nop
    ctx->pc = 0x2d678cu;
    // NOP
label_2d6790:
    // 0x2d6790: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x2d6790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2d6794:
    // 0x2d6794: 0x0  nop
    ctx->pc = 0x2d6794u;
    // NOP
label_2d6798:
    // 0x2d6798: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2d6798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2d679c:
    // 0x2d679c: 0x0  nop
    ctx->pc = 0x2d679cu;
    // NOP
label_2d67a0:
    // 0x2d67a0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2d67a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2d67a4:
    // 0x2d67a4: 0x0  nop
    ctx->pc = 0x2d67a4u;
    // NOP
}

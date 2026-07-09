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

// Function: sub_00366748
// Address: 0x366748 - 0x366868
void sub_00366748_0x366748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00366748_0x366748");
#endif

    switch (ctx->pc) {
        case 0x366748u: goto label_366748;
        case 0x36674cu: goto label_36674c;
        case 0x366750u: goto label_366750;
        case 0x366754u: goto label_366754;
        case 0x366758u: goto label_366758;
        case 0x36675cu: goto label_36675c;
        case 0x366760u: goto label_366760;
        case 0x366764u: goto label_366764;
        case 0x366768u: goto label_366768;
        case 0x36676cu: goto label_36676c;
        case 0x366770u: goto label_366770;
        case 0x366774u: goto label_366774;
        case 0x366778u: goto label_366778;
        case 0x36677cu: goto label_36677c;
        case 0x366780u: goto label_366780;
        case 0x366784u: goto label_366784;
        case 0x366788u: goto label_366788;
        case 0x36678cu: goto label_36678c;
        case 0x366790u: goto label_366790;
        case 0x366794u: goto label_366794;
        case 0x366798u: goto label_366798;
        case 0x36679cu: goto label_36679c;
        case 0x3667a0u: goto label_3667a0;
        case 0x3667a4u: goto label_3667a4;
        case 0x3667a8u: goto label_3667a8;
        case 0x3667acu: goto label_3667ac;
        case 0x3667b0u: goto label_3667b0;
        case 0x3667b4u: goto label_3667b4;
        case 0x3667b8u: goto label_3667b8;
        case 0x3667bcu: goto label_3667bc;
        case 0x3667c0u: goto label_3667c0;
        case 0x3667c4u: goto label_3667c4;
        case 0x3667c8u: goto label_3667c8;
        case 0x3667ccu: goto label_3667cc;
        case 0x3667d0u: goto label_3667d0;
        case 0x3667d4u: goto label_3667d4;
        case 0x3667d8u: goto label_3667d8;
        case 0x3667dcu: goto label_3667dc;
        case 0x3667e0u: goto label_3667e0;
        case 0x3667e4u: goto label_3667e4;
        case 0x3667e8u: goto label_3667e8;
        case 0x3667ecu: goto label_3667ec;
        case 0x3667f0u: goto label_3667f0;
        case 0x3667f4u: goto label_3667f4;
        case 0x3667f8u: goto label_3667f8;
        case 0x3667fcu: goto label_3667fc;
        case 0x366800u: goto label_366800;
        case 0x366804u: goto label_366804;
        case 0x366808u: goto label_366808;
        case 0x36680cu: goto label_36680c;
        case 0x366810u: goto label_366810;
        case 0x366814u: goto label_366814;
        case 0x366818u: goto label_366818;
        case 0x36681cu: goto label_36681c;
        case 0x366820u: goto label_366820;
        case 0x366824u: goto label_366824;
        case 0x366828u: goto label_366828;
        case 0x36682cu: goto label_36682c;
        case 0x366830u: goto label_366830;
        case 0x366834u: goto label_366834;
        case 0x366838u: goto label_366838;
        case 0x36683cu: goto label_36683c;
        case 0x366840u: goto label_366840;
        case 0x366844u: goto label_366844;
        case 0x366848u: goto label_366848;
        case 0x36684cu: goto label_36684c;
        case 0x366850u: goto label_366850;
        case 0x366854u: goto label_366854;
        case 0x366858u: goto label_366858;
        case 0x36685cu: goto label_36685c;
        case 0x366860u: goto label_366860;
        case 0x366864u: goto label_366864;
        default: break;
    }

    ctx->pc = 0x366748u;

label_366748:
    // 0x366748: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x366748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36674c:
    // 0x36674c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36674cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_366750:
    // 0x366750: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366754:
    // 0x366754: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x366754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_366758:
    // 0x366758: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x366758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36675c:
    // 0x36675c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36675cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_366760:
    // 0x366760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366764:
    // 0x366764: 0xc1196ec  jal         func_465BB0
label_366768:
    if (ctx->pc == 0x366768u) {
        ctx->pc = 0x366768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366764u;
        // 0x366768: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36676Cu;
        goto label_36676c;
    }
    ctx->pc = 0x366764u;
    SET_GPR_U32(ctx, 31, 0x36676Cu);
    ctx->pc = 0x366768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366764u;
    // 0x366768: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x366764u, 0x36676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36676Cu;
label_36676c:
    // 0x36676c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36676cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_366770:
    // 0x366770: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x366770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_366774:
    // 0x366774: 0x2463aa98  addiu       $v1, $v1, -0x5568
    ctx->pc = 0x366774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945432));
label_366778:
    // 0x366778: 0x2442aac8  addiu       $v0, $v0, -0x5538
    ctx->pc = 0x366778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945480));
label_36677c:
    // 0x36677c: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x36677cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_366780:
    // 0x366780: 0x3c057265  lui         $a1, 0x7265
    ctx->pc = 0x366780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29285 << 16));
label_366784:
    // 0x366784: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x366784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_366788:
    // 0x366788: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x366788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36678c:
    // 0x36678c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x36678cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_366790:
    // 0x366790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x366790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366794:
    // 0x366794: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x366794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_366798:
    // 0x366798: 0xc119724  jal         func_465C90
label_36679c:
    if (ctx->pc == 0x36679Cu) {
        ctx->pc = 0x36679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366798u;
        // 0x36679c: 0x34a57074  ori         $a1, $a1, 0x7074 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28788);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3667A0u;
        goto label_3667a0;
    }
    ctx->pc = 0x366798u;
    SET_GPR_U32(ctx, 31, 0x3667A0u);
    ctx->pc = 0x36679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366798u;
    // 0x36679c: 0x34a57074  ori         $a1, $a1, 0x7074 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28788);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x366798u, 0x3667A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3667A0u;
label_3667a0:
    // 0x3667a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3667a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3667a4:
    // 0x3667a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3667a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3667a8:
    // 0x3667a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3667a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3667ac:
    // 0x3667ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3667acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3667b0:
    // 0x3667b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3667b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3667b4:
    // 0x3667b4: 0x3e00008  jr          $ra
label_3667b8:
    if (ctx->pc == 0x3667B8u) {
        ctx->pc = 0x3667B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667B4u;
        // 0x3667b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3667BCu;
        goto label_3667bc;
    }
    ctx->pc = 0x3667B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3667B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667B4u;
        // 0x3667b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3667B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3667BCu;
label_3667bc:
    // 0x3667bc: 0x0  nop
    ctx->pc = 0x3667bcu;
    // NOP
label_3667c0:
    // 0x3667c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3667c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3667c4:
    // 0x3667c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3667c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3667c8:
    // 0x3667c8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x3667c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3667cc:
    // 0x3667cc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3667d0:
    if (ctx->pc == 0x3667D0u) {
        ctx->pc = 0x3667D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667CCu;
        // 0x3667d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3667D4u;
        goto label_3667d4;
    }
    ctx->pc = 0x3667CCu;
    {
        const bool branch_taken_0x3667cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3667D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667CCu;
        // 0x3667d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3667cc) {
            ctx->pc = 0x3667E8u;
            goto label_3667e8;
        }
    }
    ctx->pc = 0x3667D4u;
label_3667d4:
    // 0x3667d4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3667d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3667d8:
    // 0x3667d8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3667d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3667dc:
    // 0x3667dc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3667dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3667e0:
    // 0x3667e0: 0x60f809  jalr        $v1
label_3667e4:
    if (ctx->pc == 0x3667E4u) {
        ctx->pc = 0x3667E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667E0u;
        // 0x3667e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3667E8u;
        goto label_3667e8;
    }
    ctx->pc = 0x3667E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3667E8u);
        ctx->pc = 0x3667E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667E0u;
        // 0x3667e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3667E0u, 0x3667E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3667E8u;
label_3667e8:
    // 0x3667e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3667e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3667ec:
    // 0x3667ec: 0x3e00008  jr          $ra
label_3667f0:
    if (ctx->pc == 0x3667F0u) {
        ctx->pc = 0x3667F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667ECu;
        // 0x3667f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3667F4u;
        goto label_3667f4;
    }
    ctx->pc = 0x3667ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3667F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3667ECu;
        // 0x3667f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3667ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3667F4u;
label_3667f4:
    // 0x3667f4: 0x0  nop
    ctx->pc = 0x3667f4u;
    // NOP
label_3667f8:
    // 0x3667f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3667f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3667fc:
    // 0x3667fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3667fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366800:
    // 0x366800: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x366800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_366804:
    // 0x366804: 0x10c00015  beqz        $a2, . + 4 + (0x15 << 2)
label_366808:
    if (ctx->pc == 0x366808u) {
        ctx->pc = 0x366808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366804u;
        // 0x366808: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36680Cu;
        goto label_36680c;
    }
    ctx->pc = 0x366804u;
    {
        const bool branch_taken_0x366804 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x366808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366804u;
        // 0x366808: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366804) {
            ctx->pc = 0x36685Cu;
            goto label_36685c;
        }
    }
    ctx->pc = 0x36680Cu;
label_36680c:
    // 0x36680c: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x36680cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_366810:
    // 0x366810: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_366814:
    if (ctx->pc == 0x366814u) {
        ctx->pc = 0x366814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366810u;
        // 0x366814: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366818u;
        goto label_366818;
    }
    ctx->pc = 0x366810u;
    {
        const bool branch_taken_0x366810 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x366814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366810u;
        // 0x366814: 0x3c026970  lui         $v0, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366810) {
            ctx->pc = 0x366824u;
            goto label_366824;
        }
    }
    ctx->pc = 0x366818u;
label_366818:
    // 0x366818: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x366818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
label_36681c:
    // 0x36681c: 0x54a20009  bnel        $a1, $v0, . + 4 + (0x9 << 2)
label_366820:
    if (ctx->pc == 0x366820u) {
        ctx->pc = 0x366820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36681Cu;
        // 0x366820: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366824u;
        goto label_366824;
    }
    ctx->pc = 0x36681Cu;
    {
        const bool branch_taken_0x36681c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x36681c) {
            ctx->pc = 0x366820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36681Cu;
            // 0x366820: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x366844u;
            goto label_366844;
        }
    }
    ctx->pc = 0x366824u;
label_366824:
    // 0x366824: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x366824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_366828:
    // 0x366828: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x366828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_36682c:
    // 0x36682c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36682cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_366830:
    // 0x366830: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x366830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_366834:
    // 0x366834: 0x60f809  jalr        $v1
label_366838:
    if (ctx->pc == 0x366838u) {
        ctx->pc = 0x366838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366834u;
        // 0x366838: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36683Cu;
        goto label_36683c;
    }
    ctx->pc = 0x366834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36683Cu);
        ctx->pc = 0x366838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366834u;
        // 0x366838: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366834u, 0x36683Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36683Cu;
label_36683c:
    // 0x36683c: 0x10000007  b           . + 4 + (0x7 << 2)
label_366840:
    if (ctx->pc == 0x366840u) {
        ctx->pc = 0x366840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36683Cu;
        // 0x366840: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366844u;
        goto label_366844;
    }
    ctx->pc = 0x36683Cu;
    {
        const bool branch_taken_0x36683c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36683Cu;
        // 0x366840: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36683c) {
            ctx->pc = 0x36685Cu;
            goto label_36685c;
        }
    }
    ctx->pc = 0x366844u;
label_366844:
    // 0x366844: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x366844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_366848:
    // 0x366848: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x366848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36684c:
    // 0x36684c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36684cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_366850:
    // 0x366850: 0x60f809  jalr        $v1
label_366854:
    if (ctx->pc == 0x366854u) {
        ctx->pc = 0x366854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366850u;
        // 0x366854: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366858u;
        goto label_366858;
    }
    ctx->pc = 0x366850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366858u);
        ctx->pc = 0x366854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366850u;
        // 0x366854: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366850u, 0x366858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366858u;
label_366858:
    // 0x366858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36685c:
    // 0x36685c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x36685cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_366860:
    // 0x366860: 0x3e00008  jr          $ra
label_366864:
    if (ctx->pc == 0x366864u) {
        ctx->pc = 0x366864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366860u;
        // 0x366864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366868u;
        goto label_fallthrough_0x366860;
    }
    ctx->pc = 0x366860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366860u;
        // 0x366864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x366860:
    ctx->pc = 0x366868u;
}

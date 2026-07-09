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

// Function: sub_003136E8
// Address: 0x3136e8 - 0x313870
void sub_003136E8_0x3136e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003136E8_0x3136e8");
#endif

    switch (ctx->pc) {
        case 0x3136e8u: goto label_3136e8;
        case 0x3136ecu: goto label_3136ec;
        case 0x3136f0u: goto label_3136f0;
        case 0x3136f4u: goto label_3136f4;
        case 0x3136f8u: goto label_3136f8;
        case 0x3136fcu: goto label_3136fc;
        case 0x313700u: goto label_313700;
        case 0x313704u: goto label_313704;
        case 0x313708u: goto label_313708;
        case 0x31370cu: goto label_31370c;
        case 0x313710u: goto label_313710;
        case 0x313714u: goto label_313714;
        case 0x313718u: goto label_313718;
        case 0x31371cu: goto label_31371c;
        case 0x313720u: goto label_313720;
        case 0x313724u: goto label_313724;
        case 0x313728u: goto label_313728;
        case 0x31372cu: goto label_31372c;
        case 0x313730u: goto label_313730;
        case 0x313734u: goto label_313734;
        case 0x313738u: goto label_313738;
        case 0x31373cu: goto label_31373c;
        case 0x313740u: goto label_313740;
        case 0x313744u: goto label_313744;
        case 0x313748u: goto label_313748;
        case 0x31374cu: goto label_31374c;
        case 0x313750u: goto label_313750;
        case 0x313754u: goto label_313754;
        case 0x313758u: goto label_313758;
        case 0x31375cu: goto label_31375c;
        case 0x313760u: goto label_313760;
        case 0x313764u: goto label_313764;
        case 0x313768u: goto label_313768;
        case 0x31376cu: goto label_31376c;
        case 0x313770u: goto label_313770;
        case 0x313774u: goto label_313774;
        case 0x313778u: goto label_313778;
        case 0x31377cu: goto label_31377c;
        case 0x313780u: goto label_313780;
        case 0x313784u: goto label_313784;
        case 0x313788u: goto label_313788;
        case 0x31378cu: goto label_31378c;
        case 0x313790u: goto label_313790;
        case 0x313794u: goto label_313794;
        case 0x313798u: goto label_313798;
        case 0x31379cu: goto label_31379c;
        case 0x3137a0u: goto label_3137a0;
        case 0x3137a4u: goto label_3137a4;
        case 0x3137a8u: goto label_3137a8;
        case 0x3137acu: goto label_3137ac;
        case 0x3137b0u: goto label_3137b0;
        case 0x3137b4u: goto label_3137b4;
        case 0x3137b8u: goto label_3137b8;
        case 0x3137bcu: goto label_3137bc;
        case 0x3137c0u: goto label_3137c0;
        case 0x3137c4u: goto label_3137c4;
        case 0x3137c8u: goto label_3137c8;
        case 0x3137ccu: goto label_3137cc;
        case 0x3137d0u: goto label_3137d0;
        case 0x3137d4u: goto label_3137d4;
        case 0x3137d8u: goto label_3137d8;
        case 0x3137dcu: goto label_3137dc;
        case 0x3137e0u: goto label_3137e0;
        case 0x3137e4u: goto label_3137e4;
        case 0x3137e8u: goto label_3137e8;
        case 0x3137ecu: goto label_3137ec;
        case 0x3137f0u: goto label_3137f0;
        case 0x3137f4u: goto label_3137f4;
        case 0x3137f8u: goto label_3137f8;
        case 0x3137fcu: goto label_3137fc;
        case 0x313800u: goto label_313800;
        case 0x313804u: goto label_313804;
        case 0x313808u: goto label_313808;
        case 0x31380cu: goto label_31380c;
        case 0x313810u: goto label_313810;
        case 0x313814u: goto label_313814;
        case 0x313818u: goto label_313818;
        case 0x31381cu: goto label_31381c;
        case 0x313820u: goto label_313820;
        case 0x313824u: goto label_313824;
        case 0x313828u: goto label_313828;
        case 0x31382cu: goto label_31382c;
        case 0x313830u: goto label_313830;
        case 0x313834u: goto label_313834;
        case 0x313838u: goto label_313838;
        case 0x31383cu: goto label_31383c;
        case 0x313840u: goto label_313840;
        case 0x313844u: goto label_313844;
        case 0x313848u: goto label_313848;
        case 0x31384cu: goto label_31384c;
        case 0x313850u: goto label_313850;
        case 0x313854u: goto label_313854;
        case 0x313858u: goto label_313858;
        case 0x31385cu: goto label_31385c;
        case 0x313860u: goto label_313860;
        case 0x313864u: goto label_313864;
        case 0x313868u: goto label_313868;
        case 0x31386cu: goto label_31386c;
        default: break;
    }

    ctx->pc = 0x3136e8u;

label_3136e8:
    // 0x3136e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3136e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3136ec:
    // 0x3136ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3136ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3136f0:
    // 0x3136f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3136f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3136f4:
    // 0x3136f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3136f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3136f8:
    // 0x3136f8: 0xc0ca318  jal         func_328C60
label_3136fc:
    if (ctx->pc == 0x3136FCu) {
        ctx->pc = 0x3136FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3136F8u;
        // 0x3136fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313700u;
        goto label_313700;
    }
    ctx->pc = 0x3136F8u;
    SET_GPR_U32(ctx, 31, 0x313700u);
    ctx->pc = 0x3136FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3136F8u;
    // 0x3136fc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3136F8u, 0x313700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313700u;
label_313700:
    // 0x313700: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x313700u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_313704:
    // 0x313704: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x313704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_313708:
    // 0x313708: 0x244272b8  addiu       $v0, $v0, 0x72B8
    ctx->pc = 0x313708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29368));
label_31370c:
    // 0x31370c: 0x24852cc8  addiu       $a1, $a0, 0x2CC8
    ctx->pc = 0x31370cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_313710:
    // 0x313710: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x313710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_313714:
    // 0x313714: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x313714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
label_313718:
    // 0x313718: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x313718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31371c:
    // 0x31371c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31371cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_313720:
    // 0x313720: 0x94832cc8  lhu         $v1, 0x2CC8($a0)
    ctx->pc = 0x313720u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_313724:
    // 0x313724: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x313724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_313728:
    // 0x313728: 0xa4832cc8  sh          $v1, 0x2CC8($a0)
    ctx->pc = 0x313728u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 3));
label_31372c:
    // 0x31372c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x31372cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_313730:
    // 0x313730: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x313730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_313734:
    // 0x313734: 0x3e00008  jr          $ra
label_313738:
    if (ctx->pc == 0x313738u) {
        ctx->pc = 0x313738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313734u;
        // 0x313738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31373Cu;
        goto label_31373c;
    }
    ctx->pc = 0x313734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x313738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313734u;
        // 0x313738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31373Cu;
label_31373c:
    // 0x31373c: 0x0  nop
    ctx->pc = 0x31373cu;
    // NOP
label_313740:
    // 0x313740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x313740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_313744:
    // 0x313744: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x313744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_313748:
    // 0x313748: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x313748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31374c:
    // 0x31374c: 0x244272b8  addiu       $v0, $v0, 0x72B8
    ctx->pc = 0x31374cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29368));
label_313750:
    // 0x313750: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x313750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_313754:
    // 0x313754: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x313754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_313758:
    // 0x313758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x313758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31375c:
    // 0x31375c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x31375cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_313760:
    // 0x313760: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x313760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_313764:
    // 0x313764: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x313764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_313768:
    // 0x313768: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x313768u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31376c:
    // 0x31376c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31376cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_313770:
    // 0x313770: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x313770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_313774:
    // 0x313774: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_313778:
    if (ctx->pc == 0x313778u) {
        ctx->pc = 0x313778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313774u;
        // 0x313778: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31377Cu;
        goto label_31377c;
    }
    ctx->pc = 0x313774u;
    {
        const bool branch_taken_0x313774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x313778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313774u;
        // 0x313778: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313774) {
            ctx->pc = 0x313790u;
            goto label_313790;
        }
    }
    ctx->pc = 0x31377Cu;
label_31377c:
    // 0x31377c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31377cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_313780:
    // 0x313780: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x313780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_313784:
    // 0x313784: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x313784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_313788:
    // 0x313788: 0xa0f809  jalr        $a1
label_31378c:
    if (ctx->pc == 0x31378Cu) {
        ctx->pc = 0x313790u;
        goto label_313790;
    }
    ctx->pc = 0x313788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x313790u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313788u, 0x313790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313790u;
label_313790:
    // 0x313790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x313790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_313794:
    // 0x313794: 0xc0ca372  jal         func_328DC8
label_313798:
    if (ctx->pc == 0x313798u) {
        ctx->pc = 0x313798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313794u;
        // 0x313798: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31379Cu;
        goto label_31379c;
    }
    ctx->pc = 0x313794u;
    SET_GPR_U32(ctx, 31, 0x31379Cu);
    ctx->pc = 0x313798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313794u;
    // 0x313798: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x313794u, 0x31379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31379Cu;
label_31379c:
    // 0x31379c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x31379cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3137a0:
    // 0x3137a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3137a4:
    if (ctx->pc == 0x3137A4u) {
        ctx->pc = 0x3137A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137A0u;
        // 0x3137a4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3137A8u;
        goto label_3137a8;
    }
    ctx->pc = 0x3137A0u;
    {
        const bool branch_taken_0x3137a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3137A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137A0u;
        // 0x3137a4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3137a0) {
            ctx->pc = 0x3137B8u;
            goto label_3137b8;
        }
    }
    ctx->pc = 0x3137A8u;
label_3137a8:
    // 0x3137a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3137a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3137ac:
    // 0x3137ac: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x3137acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_3137b0:
    // 0x3137b0: 0x60f809  jalr        $v1
label_3137b4:
    if (ctx->pc == 0x3137B4u) {
        ctx->pc = 0x3137B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137B0u;
        // 0x3137b4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3137B8u;
        goto label_3137b8;
    }
    ctx->pc = 0x3137B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3137B8u);
        ctx->pc = 0x3137B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137B0u;
        // 0x3137b4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3137B0u, 0x3137B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3137B8u;
label_3137b8:
    // 0x3137b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3137b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3137bc:
    // 0x3137bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3137bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3137c0:
    // 0x3137c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3137c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3137c4:
    // 0x3137c4: 0x3e00008  jr          $ra
label_3137c8:
    if (ctx->pc == 0x3137C8u) {
        ctx->pc = 0x3137C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137C4u;
        // 0x3137c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3137CCu;
        goto label_3137cc;
    }
    ctx->pc = 0x3137C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3137C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137C4u;
        // 0x3137c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3137C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3137CCu;
label_3137cc:
    // 0x3137cc: 0x0  nop
    ctx->pc = 0x3137ccu;
    // NOP
label_3137d0:
    // 0x3137d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3137d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3137d4:
    // 0x3137d4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3137d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3137d8:
    // 0x3137d8: 0x8c462ce0  lw          $a2, 0x2CE0($v0)
    ctx->pc = 0x3137d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11488)));
label_3137dc:
    // 0x3137dc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3137dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3137e0:
    // 0x3137e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3137e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3137e4:
    // 0x3137e4: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x3137e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_3137e8:
    // 0x3137e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3137e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3137ec:
    // 0x3137ec: 0x24700008  addiu       $s0, $v1, 0x8
    ctx->pc = 0x3137ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_3137f0:
    // 0x3137f0: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x3137f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
label_3137f4:
    // 0x3137f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3137f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3137f8:
    // 0x3137f8: 0xc0c7ca0  jal         func_31F280
label_3137fc:
    if (ctx->pc == 0x3137FCu) {
        ctx->pc = 0x3137FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3137F8u;
        // 0x3137fc: 0xac432ce0  sw          $v1, 0x2CE0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 11488), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313800u;
        goto label_313800;
    }
    ctx->pc = 0x3137F8u;
    SET_GPR_U32(ctx, 31, 0x313800u);
    ctx->pc = 0x3137FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3137F8u;
    // 0x3137fc: 0xac432ce0  sw          $v1, 0x2CE0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 11488), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F280u, 0x3137F8u, 0x313800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313800u;
label_313800:
    // 0x313800: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_313804:
    if (ctx->pc == 0x313804u) {
        ctx->pc = 0x313804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313800u;
        // 0x313804: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313808u;
        goto label_313808;
    }
    ctx->pc = 0x313800u;
    {
        const bool branch_taken_0x313800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x313800) {
            ctx->pc = 0x313804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313800u;
            // 0x313804: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313814u;
            goto label_313814;
        }
    }
    ctx->pc = 0x313808u;
label_313808:
    // 0x313808: 0xc0ca20c  jal         func_328830
label_31380c:
    if (ctx->pc == 0x31380Cu) {
        ctx->pc = 0x31380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313808u;
        // 0x31380c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313810u;
        goto label_313810;
    }
    ctx->pc = 0x313808u;
    SET_GPR_U32(ctx, 31, 0x313810u);
    ctx->pc = 0x31380Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313808u;
    // 0x31380c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328830u, 0x313808u, 0x313810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313810u;
label_313810:
    // 0x313810: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x313810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_313814:
    // 0x313814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x313814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_313818:
    // 0x313818: 0x3e00008  jr          $ra
label_31381c:
    if (ctx->pc == 0x31381Cu) {
        ctx->pc = 0x31381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313818u;
        // 0x31381c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313820u;
        goto label_313820;
    }
    ctx->pc = 0x313818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313818u;
        // 0x31381c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x313820u;
label_313820:
    // 0x313820: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x313820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_313824:
    // 0x313824: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x313824u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_313828:
    // 0x313828: 0x8c462ce0  lw          $a2, 0x2CE0($v0)
    ctx->pc = 0x313828u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11488)));
label_31382c:
    // 0x31382c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x31382cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_313830:
    // 0x313830: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x313830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_313834:
    // 0x313834: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x313834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_313838:
    // 0x313838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x313838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31383c:
    // 0x31383c: 0x24700008  addiu       $s0, $v1, 0x8
    ctx->pc = 0x31383cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_313840:
    // 0x313840: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x313840u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
label_313844:
    // 0x313844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x313844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_313848:
    // 0x313848: 0xc0c7ca0  jal         func_31F280
label_31384c:
    if (ctx->pc == 0x31384Cu) {
        ctx->pc = 0x31384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313848u;
        // 0x31384c: 0xac432ce0  sw          $v1, 0x2CE0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 11488), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313850u;
        goto label_313850;
    }
    ctx->pc = 0x313848u;
    SET_GPR_U32(ctx, 31, 0x313850u);
    ctx->pc = 0x31384Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313848u;
    // 0x31384c: 0xac432ce0  sw          $v1, 0x2CE0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 11488), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F280u, 0x313848u, 0x313850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313850u;
label_313850:
    // 0x313850: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_313854:
    if (ctx->pc == 0x313854u) {
        ctx->pc = 0x313854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313850u;
        // 0x313854: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313858u;
        goto label_313858;
    }
    ctx->pc = 0x313850u;
    {
        const bool branch_taken_0x313850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x313850) {
            ctx->pc = 0x313854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313850u;
            // 0x313854: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313864u;
            goto label_313864;
        }
    }
    ctx->pc = 0x313858u;
label_313858:
    // 0x313858: 0xc0ca20c  jal         func_328830
label_31385c:
    if (ctx->pc == 0x31385Cu) {
        ctx->pc = 0x31385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313858u;
        // 0x31385c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313860u;
        goto label_313860;
    }
    ctx->pc = 0x313858u;
    SET_GPR_U32(ctx, 31, 0x313860u);
    ctx->pc = 0x31385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313858u;
    // 0x31385c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328830u, 0x313858u, 0x313860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313860u;
label_313860:
    // 0x313860: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x313860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_313864:
    // 0x313864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x313864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_313868:
    // 0x313868: 0x3e00008  jr          $ra
label_31386c:
    if (ctx->pc == 0x31386Cu) {
        ctx->pc = 0x31386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313868u;
        // 0x31386c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313870u;
        goto label_fallthrough_0x313868;
    }
    ctx->pc = 0x313868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313868u;
        // 0x31386c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x313868:
    ctx->pc = 0x313870u;
}

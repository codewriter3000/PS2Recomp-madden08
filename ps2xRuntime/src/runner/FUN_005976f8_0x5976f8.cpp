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

// Function: FUN_005976f8
// Address: 0x5976f8 - 0x5977a8
void FUN_005976f8_0x5976f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005976f8_0x5976f8");
#endif

    switch (ctx->pc) {
        case 0x5976f8u: goto label_5976f8;
        case 0x5976fcu: goto label_5976fc;
        case 0x597700u: goto label_597700;
        case 0x597704u: goto label_597704;
        case 0x597708u: goto label_597708;
        case 0x59770cu: goto label_59770c;
        case 0x597710u: goto label_597710;
        case 0x597714u: goto label_597714;
        case 0x597718u: goto label_597718;
        case 0x59771cu: goto label_59771c;
        case 0x597720u: goto label_597720;
        case 0x597724u: goto label_597724;
        case 0x597728u: goto label_597728;
        case 0x59772cu: goto label_59772c;
        case 0x597730u: goto label_597730;
        case 0x597734u: goto label_597734;
        case 0x597738u: goto label_597738;
        case 0x59773cu: goto label_59773c;
        case 0x597740u: goto label_597740;
        case 0x597744u: goto label_597744;
        case 0x597748u: goto label_597748;
        case 0x59774cu: goto label_59774c;
        case 0x597750u: goto label_597750;
        case 0x597754u: goto label_597754;
        case 0x597758u: goto label_597758;
        case 0x59775cu: goto label_59775c;
        case 0x597760u: goto label_597760;
        case 0x597764u: goto label_597764;
        case 0x597768u: goto label_597768;
        case 0x59776cu: goto label_59776c;
        case 0x597770u: goto label_597770;
        case 0x597774u: goto label_597774;
        case 0x597778u: goto label_597778;
        case 0x59777cu: goto label_59777c;
        case 0x597780u: goto label_597780;
        case 0x597784u: goto label_597784;
        case 0x597788u: goto label_597788;
        case 0x59778cu: goto label_59778c;
        case 0x597790u: goto label_597790;
        case 0x597794u: goto label_597794;
        case 0x597798u: goto label_597798;
        case 0x59779cu: goto label_59779c;
        case 0x5977a0u: goto label_5977a0;
        case 0x5977a4u: goto label_5977a4;
        default: break;
    }

    ctx->pc = 0x5976f8u;

label_5976f8:
    // 0x5976f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5976f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_5976fc:
    // 0x5976fc: 0x24840028  addiu       $a0, $a0, 0x28
    ctx->pc = 0x5976fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
label_597700:
    // 0x597700: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x597700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_597704:
    // 0x597704: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x597704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_597708:
    // 0x597708: 0xc14df20  jal         func_537C80
label_59770c:
    if (ctx->pc == 0x59770Cu) {
        ctx->pc = 0x59770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597708u;
        // 0x59770c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x597710u;
        goto label_597710;
    }
    ctx->pc = 0x597708u;
    SET_GPR_U32(ctx, 31, 0x597710u);
    ctx->pc = 0x59770Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597708u;
    // 0x59770c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x597708u, 0x597710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597710u;
label_597710:
    // 0x597710: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x597710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_597714:
    // 0x597714: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x597714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_597718:
    // 0x597718: 0x8f829744  lw          $v0, -0x68BC($gp)
    ctx->pc = 0x597718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
label_59771c:
    // 0x59771c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x59771cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_597720:
    // 0x597720: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x597720u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_597724:
    // 0x597724: 0x24845148  addiu       $a0, $a0, 0x5148
    ctx->pc = 0x597724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20808));
label_597728:
    // 0x597728: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x597728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_59772c:
    // 0x59772c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x59772cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_597730:
    // 0x597730: 0x94c20014  lhu         $v0, 0x14($a2)
    ctx->pc = 0x597730u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 20)));
label_597734:
    // 0x597734: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x597734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_597738:
    // 0x597738: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x597738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_59773c:
    // 0x59773c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x59773cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_597740:
    // 0x597740: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x597740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_597744:
    // 0x597744: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_597748:
    if (ctx->pc == 0x597748u) {
        ctx->pc = 0x597748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597744u;
        // 0x597748: 0xc4c10024  lwc1        $f1, 0x24($a2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x59774Cu;
        goto label_59774c;
    }
    ctx->pc = 0x597744u;
    {
        const bool branch_taken_0x597744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x597744) {
            ctx->pc = 0x597748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x597744u;
            // 0x597748: 0xc4c10024  lwc1        $f1, 0x24($a2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x59775Cu;
            goto label_59775c;
        }
    }
    ctx->pc = 0x59774Cu;
label_59774c:
    // 0x59774c: 0x40f809  jalr        $v0
label_597750:
    if (ctx->pc == 0x597750u) {
        ctx->pc = 0x597750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59774Cu;
        // 0x597750: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x597754u;
        goto label_597754;
    }
    ctx->pc = 0x59774Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x597754u);
        ctx->pc = 0x597750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59774Cu;
        // 0x597750: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59774Cu, 0x597754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x597754u;
label_597754:
    // 0x597754: 0x10000011  b           . + 4 + (0x11 << 2)
label_597758:
    if (ctx->pc == 0x597758u) {
        ctx->pc = 0x597758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597754u;
        // 0x597758: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x59775Cu;
        goto label_59775c;
    }
    ctx->pc = 0x597754u;
    {
        const bool branch_taken_0x597754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597754u;
        // 0x597758: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597754) {
            ctx->pc = 0x59779Cu;
            goto label_59779c;
        }
    }
    ctx->pc = 0x59775Cu;
label_59775c:
    // 0x59775c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x59775cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_597760:
    // 0x597760: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x597760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_597764:
    // 0x597764: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x597764u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_597768:
    // 0x597768: 0xc4c00028  lwc1        $f0, 0x28($a2)
    ctx->pc = 0x597768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_59776c:
    // 0x59776c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x59776cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_597770:
    // 0x597770: 0xc4c1002c  lwc1        $f1, 0x2C($a2)
    ctx->pc = 0x597770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_597774:
    // 0x597774: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x597774u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_597778:
    // 0x597778: 0xc4c00030  lwc1        $f0, 0x30($a2)
    ctx->pc = 0x597778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_59777c:
    // 0x59777c: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x59777cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_597780:
    // 0x597780: 0xc4c10034  lwc1        $f1, 0x34($a2)
    ctx->pc = 0x597780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_597784:
    // 0x597784: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x597784u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_597788:
    // 0x597788: 0xc4c00038  lwc1        $f0, 0x38($a2)
    ctx->pc = 0x597788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_59778c:
    // 0x59778c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x59778cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_597790:
    // 0x597790: 0xc1544b8  jal         func_5512E0
label_597794:
    if (ctx->pc == 0x597794u) {
        ctx->pc = 0x597794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597790u;
        // 0x597794: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x597798u;
        goto label_597798;
    }
    ctx->pc = 0x597790u;
    SET_GPR_U32(ctx, 31, 0x597798u);
    ctx->pc = 0x597794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597790u;
    // 0x597794: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5512E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5512E0u, 0x597790u, 0x597798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597798u;
label_597798:
    // 0x597798: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x597798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_59779c:
    // 0x59779c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x59779cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_5977a0:
    // 0x5977a0: 0x3e00008  jr          $ra
label_5977a4:
    if (ctx->pc == 0x5977A4u) {
        ctx->pc = 0x5977A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5977A0u;
        // 0x5977a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5977A8u;
        goto label_fallthrough_0x5977a0;
    }
    ctx->pc = 0x5977A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5977A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5977A0u;
        // 0x5977a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5977A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5977a0:
    ctx->pc = 0x5977A8u;
}

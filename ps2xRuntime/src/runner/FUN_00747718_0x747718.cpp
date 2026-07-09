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

// Function: FUN_00747718
// Address: 0x747718 - 0x7477c0
void FUN_00747718_0x747718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00747718_0x747718");
#endif

    switch (ctx->pc) {
        case 0x747718u: goto label_747718;
        case 0x74771cu: goto label_74771c;
        case 0x747720u: goto label_747720;
        case 0x747724u: goto label_747724;
        case 0x747728u: goto label_747728;
        case 0x74772cu: goto label_74772c;
        case 0x747730u: goto label_747730;
        case 0x747734u: goto label_747734;
        case 0x747738u: goto label_747738;
        case 0x74773cu: goto label_74773c;
        case 0x747740u: goto label_747740;
        case 0x747744u: goto label_747744;
        case 0x747748u: goto label_747748;
        case 0x74774cu: goto label_74774c;
        case 0x747750u: goto label_747750;
        case 0x747754u: goto label_747754;
        case 0x747758u: goto label_747758;
        case 0x74775cu: goto label_74775c;
        case 0x747760u: goto label_747760;
        case 0x747764u: goto label_747764;
        case 0x747768u: goto label_747768;
        case 0x74776cu: goto label_74776c;
        case 0x747770u: goto label_747770;
        case 0x747774u: goto label_747774;
        case 0x747778u: goto label_747778;
        case 0x74777cu: goto label_74777c;
        case 0x747780u: goto label_747780;
        case 0x747784u: goto label_747784;
        case 0x747788u: goto label_747788;
        case 0x74778cu: goto label_74778c;
        case 0x747790u: goto label_747790;
        case 0x747794u: goto label_747794;
        case 0x747798u: goto label_747798;
        case 0x74779cu: goto label_74779c;
        case 0x7477a0u: goto label_7477a0;
        case 0x7477a4u: goto label_7477a4;
        case 0x7477a8u: goto label_7477a8;
        case 0x7477acu: goto label_7477ac;
        case 0x7477b0u: goto label_7477b0;
        case 0x7477b4u: goto label_7477b4;
        case 0x7477b8u: goto label_7477b8;
        case 0x7477bcu: goto label_7477bc;
        default: break;
    }

    ctx->pc = 0x747718u;

label_747718:
    // 0x747718: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x747718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_74771c:
    // 0x74771c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x74771cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_747720:
    // 0x747720: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x747720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_747724:
    // 0x747724: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x747724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_747728:
    // 0x747728: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x747728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_74772c:
    // 0x74772c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x74772cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_747730:
    // 0x747730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x747730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_747734:
    // 0x747734: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x747734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_747738:
    // 0x747738: 0x14510019  bne         $v0, $s1, . + 4 + (0x19 << 2)
label_74773c:
    if (ctx->pc == 0x74773Cu) {
        ctx->pc = 0x74773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747738u;
        // 0x74773c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747740u;
        goto label_747740;
    }
    ctx->pc = 0x747738u;
    {
        const bool branch_taken_0x747738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x74773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747738u;
        // 0x74773c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747738) {
            ctx->pc = 0x7477A0u;
            goto label_7477a0;
        }
    }
    ctx->pc = 0x747740u;
label_747740:
    // 0x747740: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x747740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_747744:
    // 0x747744: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x747744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_747748:
    // 0x747748: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x747748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_74774c:
    // 0x74774c: 0x40f809  jalr        $v0
label_747750:
    if (ctx->pc == 0x747750u) {
        ctx->pc = 0x747750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74774Cu;
        // 0x747750: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747754u;
        goto label_747754;
    }
    ctx->pc = 0x74774Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x747754u);
        ctx->pc = 0x747750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74774Cu;
        // 0x747750: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74774Cu, 0x747754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747754u;
label_747754:
    // 0x747754: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_747758:
    if (ctx->pc == 0x747758u) {
        ctx->pc = 0x747758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747754u;
        // 0x747758: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74775Cu;
        goto label_74775c;
    }
    ctx->pc = 0x747754u;
    {
        const bool branch_taken_0x747754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x747758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747754u;
        // 0x747758: 0x8f84cd9c  lw          $a0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747754) {
            ctx->pc = 0x7477A0u;
            goto label_7477a0;
        }
    }
    ctx->pc = 0x74775Cu;
label_74775c:
    // 0x74775c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_747760:
    if (ctx->pc == 0x747760u) {
        ctx->pc = 0x747760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74775Cu;
        // 0x747760: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747764u;
        goto label_747764;
    }
    ctx->pc = 0x74775Cu;
    {
        const bool branch_taken_0x74775c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x747760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74775Cu;
        // 0x747760: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74775c) {
            ctx->pc = 0x747770u;
            goto label_747770;
        }
    }
    ctx->pc = 0x747764u;
label_747764:
    // 0x747764: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x747764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_747768:
    // 0x747768: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x747768u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_74776c:
    // 0x74776c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x74776cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_747770:
    // 0x747770: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_747774:
    if (ctx->pc == 0x747774u) {
        ctx->pc = 0x747774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747770u;
        // 0x747774: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747778u;
        goto label_747778;
    }
    ctx->pc = 0x747770u;
    {
        const bool branch_taken_0x747770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x747774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747770u;
        // 0x747774: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747770) {
            ctx->pc = 0x7477A8u;
            goto label_7477a8;
        }
    }
    ctx->pc = 0x747778u;
label_747778:
    // 0x747778: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x747778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_74777c:
    // 0x74777c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_747780:
    if (ctx->pc == 0x747780u) {
        ctx->pc = 0x747780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74777Cu;
        // 0x747780: 0x26020010  addiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747784u;
        goto label_747784;
    }
    ctx->pc = 0x74777Cu;
    {
        const bool branch_taken_0x74777c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x747780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74777Cu;
        // 0x747780: 0x26020010  addiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74777c) {
            ctx->pc = 0x7477A4u;
            goto label_7477a4;
        }
    }
    ctx->pc = 0x747784u;
label_747784:
    // 0x747784: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x747784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_747788:
    // 0x747788: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x747788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_74778c:
    // 0x74778c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x74778cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_747790:
    // 0x747790: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
label_747794:
    if (ctx->pc == 0x747794u) {
        ctx->pc = 0x747794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747790u;
        // 0x747794: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747798u;
        goto label_747798;
    }
    ctx->pc = 0x747790u;
    {
        const bool branch_taken_0x747790 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x747794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747790u;
        // 0x747794: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747790) {
            ctx->pc = 0x7477A0u;
            goto label_7477a0;
        }
    }
    ctx->pc = 0x747798u;
label_747798:
    // 0x747798: 0x10000002  b           . + 4 + (0x2 << 2)
label_74779c:
    if (ctx->pc == 0x74779Cu) {
        ctx->pc = 0x74779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747798u;
        // 0x74779c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7477A0u;
        goto label_7477a0;
    }
    ctx->pc = 0x747798u;
    {
        const bool branch_taken_0x747798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747798u;
        // 0x74779c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747798) {
            ctx->pc = 0x7477A4u;
            goto label_7477a4;
        }
    }
    ctx->pc = 0x7477A0u;
label_7477a0:
    // 0x7477a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7477a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7477a4:
    // 0x7477a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7477a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7477a8:
    // 0x7477a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7477a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7477ac:
    // 0x7477ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7477acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7477b0:
    // 0x7477b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7477b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7477b4:
    // 0x7477b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7477b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7477b8:
    // 0x7477b8: 0x3e00008  jr          $ra
label_7477bc:
    if (ctx->pc == 0x7477BCu) {
        ctx->pc = 0x7477BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7477B8u;
        // 0x7477bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7477C0u;
        goto label_fallthrough_0x7477b8;
    }
    ctx->pc = 0x7477B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7477BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7477B8u;
        // 0x7477bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7477B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7477b8:
    ctx->pc = 0x7477C0u;
}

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

// Function: FUN_004186f8
// Address: 0x4186f8 - 0x418780
void FUN_004186f8_0x4186f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004186f8_0x4186f8");
#endif

    switch (ctx->pc) {
        case 0x4186f8u: goto label_4186f8;
        case 0x4186fcu: goto label_4186fc;
        case 0x418700u: goto label_418700;
        case 0x418704u: goto label_418704;
        case 0x418708u: goto label_418708;
        case 0x41870cu: goto label_41870c;
        case 0x418710u: goto label_418710;
        case 0x418714u: goto label_418714;
        case 0x418718u: goto label_418718;
        case 0x41871cu: goto label_41871c;
        case 0x418720u: goto label_418720;
        case 0x418724u: goto label_418724;
        case 0x418728u: goto label_418728;
        case 0x41872cu: goto label_41872c;
        case 0x418730u: goto label_418730;
        case 0x418734u: goto label_418734;
        case 0x418738u: goto label_418738;
        case 0x41873cu: goto label_41873c;
        case 0x418740u: goto label_418740;
        case 0x418744u: goto label_418744;
        case 0x418748u: goto label_418748;
        case 0x41874cu: goto label_41874c;
        case 0x418750u: goto label_418750;
        case 0x418754u: goto label_418754;
        case 0x418758u: goto label_418758;
        case 0x41875cu: goto label_41875c;
        case 0x418760u: goto label_418760;
        case 0x418764u: goto label_418764;
        case 0x418768u: goto label_418768;
        case 0x41876cu: goto label_41876c;
        case 0x418770u: goto label_418770;
        case 0x418774u: goto label_418774;
        case 0x418778u: goto label_418778;
        case 0x41877cu: goto label_41877c;
        default: break;
    }

    ctx->pc = 0x4186f8u;

label_4186f8:
    // 0x4186f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4186f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4186fc:
    // 0x4186fc: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x4186fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_418700:
    // 0x418700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_418704:
    // 0x418704: 0xc105bf6  jal         func_416FD8
label_418708:
    if (ctx->pc == 0x418708u) {
        ctx->pc = 0x418708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418704u;
        // 0x418708: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x41870Cu;
        goto label_41870c;
    }
    ctx->pc = 0x418704u;
    SET_GPR_U32(ctx, 31, 0x41870Cu);
    ctx->pc = 0x418708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418704u;
    // 0x418708: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FD8u, 0x418704u, 0x41870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41870Cu;
label_41870c:
    // 0x41870c: 0xc10f4e0  jal         func_43D380
label_418710:
    if (ctx->pc == 0x418710u) {
        ctx->pc = 0x418710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41870Cu;
        // 0x418710: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418714u;
        goto label_418714;
    }
    ctx->pc = 0x41870Cu;
    SET_GPR_U32(ctx, 31, 0x418714u);
    ctx->pc = 0x418710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41870Cu;
    // 0x418710: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D380u, 0x41870Cu, 0x418714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418714u;
label_418714:
    // 0x418714: 0xc189188  jal         func_624620
label_418718:
    if (ctx->pc == 0x418718u) {
        ctx->pc = 0x41871Cu;
        goto label_41871c;
    }
    ctx->pc = 0x418714u;
    SET_GPR_U32(ctx, 31, 0x41871Cu);
    ctx->pc = 0x624620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624620u, 0x418714u, 0x41871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41871Cu;
label_41871c:
    // 0x41871c: 0xc1891e2  jal         func_624788
label_418720:
    if (ctx->pc == 0x418720u) {
        ctx->pc = 0x418720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41871Cu;
        // 0x418720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418724u;
        goto label_418724;
    }
    ctx->pc = 0x41871Cu;
    SET_GPR_U32(ctx, 31, 0x418724u);
    ctx->pc = 0x418720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41871Cu;
    // 0x418720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x624788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x624788u, 0x41871Cu, 0x418724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418724u;
label_418724:
    // 0x418724: 0xc162cc6  jal         func_58B318
label_418728:
    if (ctx->pc == 0x418728u) {
        ctx->pc = 0x418728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418724u;
        // 0x418728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41872Cu;
        goto label_41872c;
    }
    ctx->pc = 0x418724u;
    SET_GPR_U32(ctx, 31, 0x41872Cu);
    ctx->pc = 0x418728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418724u;
    // 0x418728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B318u, 0x418724u, 0x41872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41872Cu;
label_41872c:
    // 0x41872c: 0xc1598f4  jal         func_5663D0
label_418730:
    if (ctx->pc == 0x418730u) {
        ctx->pc = 0x418734u;
        goto label_418734;
    }
    ctx->pc = 0x41872Cu;
    SET_GPR_U32(ctx, 31, 0x418734u);
    ctx->pc = 0x5663D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5663D0u, 0x41872Cu, 0x418734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418734u;
label_418734:
    // 0x418734: 0x8f850adc  lw          $a1, 0xADC($gp)
    ctx->pc = 0x418734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2780)));
label_418738:
    // 0x418738: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_41873c:
    if (ctx->pc == 0x41873Cu) {
        ctx->pc = 0x41873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418738u;
        // 0x41873c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418740u;
        goto label_418740;
    }
    ctx->pc = 0x418738u;
    {
        const bool branch_taken_0x418738 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x41873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418738u;
        // 0x41873c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418738) {
            ctx->pc = 0x41875Cu;
            goto label_41875c;
        }
    }
    ctx->pc = 0x418740u;
label_418740:
    // 0x418740: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x418740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_418744:
    // 0x418744: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x418744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_418748:
    // 0x418748: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x418748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_41874c:
    // 0x41874c: 0x60f809  jalr        $v1
label_418750:
    if (ctx->pc == 0x418750u) {
        ctx->pc = 0x418750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41874Cu;
        // 0x418750: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418754u;
        goto label_418754;
    }
    ctx->pc = 0x41874Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x418754u);
        ctx->pc = 0x418750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41874Cu;
        // 0x418750: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41874Cu, 0x418754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418754u;
label_418754:
    // 0x418754: 0x10000007  b           . + 4 + (0x7 << 2)
label_418758:
    if (ctx->pc == 0x418758u) {
        ctx->pc = 0x418758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418754u;
        // 0x418758: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41875Cu;
        goto label_41875c;
    }
    ctx->pc = 0x418754u;
    {
        const bool branch_taken_0x418754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418754u;
        // 0x418758: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418754) {
            ctx->pc = 0x418774u;
            goto label_418774;
        }
    }
    ctx->pc = 0x41875Cu;
label_41875c:
    // 0x41875c: 0x8f820ad8  lw          $v0, 0xAD8($gp)
    ctx->pc = 0x41875cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2776)));
label_418760:
    // 0x418760: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_418764:
    if (ctx->pc == 0x418764u) {
        ctx->pc = 0x418764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418760u;
        // 0x418764: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418768u;
        goto label_418768;
    }
    ctx->pc = 0x418760u;
    {
        const bool branch_taken_0x418760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418760u;
        // 0x418764: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418760) {
            ctx->pc = 0x418774u;
            goto label_418774;
        }
    }
    ctx->pc = 0x418768u;
label_418768:
    // 0x418768: 0x40f809  jalr        $v0
label_41876c:
    if (ctx->pc == 0x41876Cu) {
        ctx->pc = 0x41876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418768u;
        // 0x41876c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418770u;
        goto label_418770;
    }
    ctx->pc = 0x418768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418770u);
        ctx->pc = 0x41876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418768u;
        // 0x41876c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418768u, 0x418770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418770u;
label_418770:
    // 0x418770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418774:
    // 0x418774: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x418774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418778:
    // 0x418778: 0x3e00008  jr          $ra
label_41877c:
    if (ctx->pc == 0x41877Cu) {
        ctx->pc = 0x41877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418778u;
        // 0x41877c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418780u;
        goto label_fallthrough_0x418778;
    }
    ctx->pc = 0x418778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418778u;
        // 0x41877c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x418778:
    ctx->pc = 0x418780u;
}

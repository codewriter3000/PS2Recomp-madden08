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

// Function: sub_00357718
// Address: 0x357718 - 0x3577d0
void sub_00357718_0x357718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00357718_0x357718");
#endif

    switch (ctx->pc) {
        case 0x35774cu: goto label_35774c;
        case 0x35776cu: goto label_35776c;
        case 0x35777cu: goto label_35777c;
        case 0x357784u: goto label_357784;
        case 0x357798u: goto label_357798;
        case 0x3577a4u: goto label_3577a4;
        case 0x3577b0u: goto label_3577b0;
        default: break;
    }

    ctx->pc = 0x357718u;

    // 0x357718: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x357718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x35771c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35771cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x357720: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x357720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x357724: 0x3c05726f  lui         $a1, 0x726F
    ctx->pc = 0x357724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29295 << 16));
    // 0x357728: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x357728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x35772c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35772cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357730: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x357730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x357734: 0x34a56f6d  ori         $a1, $a1, 0x6F6D
    ctx->pc = 0x357734u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28525);
    // 0x357738: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x357738u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35773c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35773cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x357740: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x357740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x357744: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x357744u;
    SET_GPR_U32(ctx, 31, 0x35774Cu);
    ctx->pc = 0x357748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357744u;
    // 0x357748: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x357744u, 0x35774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35774Cu;
label_35774c:
    // 0x35774c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35774cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357750: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x357750u;
    {
        const bool branch_taken_0x357750 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x357754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357750u;
        // 0x357754: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357750) {
            ctx->pc = 0x3577B8u;
            goto label_3577b8;
        }
    }
    ctx->pc = 0x357758u;
    // 0x357758: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x357758u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x35775c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x35775Cu;
    {
        const bool branch_taken_0x35775c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x357760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35775Cu;
        // 0x357760: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35775c) {
            ctx->pc = 0x3577B4u;
            goto label_3577b4;
        }
    }
    ctx->pc = 0x357764u;
    // 0x357764: 0xc0d5dba  jal         func_3576E8
    ctx->pc = 0x357764u;
    SET_GPR_U32(ctx, 31, 0x35776Cu);
    ctx->pc = 0x357768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357764u;
    // 0x357768: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3576E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3576E8u, 0x357764u, 0x35776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35776Cu;
label_35776c:
    // 0x35776c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x35776Cu;
    {
        const bool branch_taken_0x35776c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x357770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35776Cu;
        // 0x357770: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35776c) {
            ctx->pc = 0x3577B8u;
            goto label_3577b8;
        }
    }
    ctx->pc = 0x357774u;
    // 0x357774: 0xc117a02  jal         func_45E808
    ctx->pc = 0x357774u;
    SET_GPR_U32(ctx, 31, 0x35777Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357774u, 0x35777Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35777Cu;
label_35777c:
    // 0x35777c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x35777Cu;
    SET_GPR_U32(ctx, 31, 0x357784u);
    ctx->pc = 0x357780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35777Cu;
    // 0x357780: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35777Cu, 0x357784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357784u;
label_357784:
    // 0x357784: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357784u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357788: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35778c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x35778cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x357790: 0xc115ce6  jal         func_457398
    ctx->pc = 0x357790u;
    SET_GPR_U32(ctx, 31, 0x357798u);
    ctx->pc = 0x357794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357790u;
    // 0x357794: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357790u, 0x357798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357798u;
label_357798:
    // 0x357798: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x357798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35779c: 0xc0d662a  jal         func_3598A8
    ctx->pc = 0x35779Cu;
    SET_GPR_U32(ctx, 31, 0x3577A4u);
    ctx->pc = 0x3577A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35779Cu;
    // 0x3577a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3598A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3598A8u, 0x35779Cu, 0x3577A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3577A4u;
label_3577a4:
    // 0x3577a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3577a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3577a8: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3577A8u;
    SET_GPR_U32(ctx, 31, 0x3577B0u);
    ctx->pc = 0x3577ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3577A8u;
    // 0x3577ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3577A8u, 0x3577B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3577B0u;
label_3577b0:
    // 0x3577b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3577b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3577b4:
    // 0x3577b4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3577b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3577b8:
    // 0x3577b8: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x3577b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3577bc: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x3577bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3577c0: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x3577c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3577c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3577C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3577C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3577C4u;
        // 0x3577c8: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3577C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3577CCu;
    // 0x3577cc: 0x0  nop
    ctx->pc = 0x3577ccu;
    // NOP
}

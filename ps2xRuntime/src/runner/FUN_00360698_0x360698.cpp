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

// Function: FUN_00360698
// Address: 0x360698 - 0x36079c
void FUN_00360698_0x360698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00360698_0x360698");
#endif

    switch (ctx->pc) {
        case 0x360698u: goto label_360698;
        case 0x36069cu: goto label_36069c;
        case 0x3606a0u: goto label_3606a0;
        case 0x3606a4u: goto label_3606a4;
        case 0x3606a8u: goto label_3606a8;
        case 0x3606acu: goto label_3606ac;
        case 0x3606b0u: goto label_3606b0;
        case 0x3606b4u: goto label_3606b4;
        case 0x3606b8u: goto label_3606b8;
        case 0x3606bcu: goto label_3606bc;
        case 0x3606c0u: goto label_3606c0;
        case 0x3606c4u: goto label_3606c4;
        case 0x3606c8u: goto label_3606c8;
        case 0x3606ccu: goto label_3606cc;
        case 0x3606d0u: goto label_3606d0;
        case 0x3606d4u: goto label_3606d4;
        case 0x3606d8u: goto label_3606d8;
        case 0x3606dcu: goto label_3606dc;
        case 0x3606e0u: goto label_3606e0;
        case 0x3606e4u: goto label_3606e4;
        case 0x3606e8u: goto label_3606e8;
        case 0x3606ecu: goto label_3606ec;
        case 0x3606f0u: goto label_3606f0;
        case 0x3606f4u: goto label_3606f4;
        case 0x3606f8u: goto label_3606f8;
        case 0x3606fcu: goto label_3606fc;
        case 0x360700u: goto label_360700;
        case 0x360704u: goto label_360704;
        case 0x360708u: goto label_360708;
        case 0x36070cu: goto label_36070c;
        case 0x360710u: goto label_360710;
        case 0x360714u: goto label_360714;
        case 0x360718u: goto label_360718;
        case 0x36071cu: goto label_36071c;
        case 0x360720u: goto label_360720;
        case 0x360724u: goto label_360724;
        case 0x360728u: goto label_360728;
        case 0x36072cu: goto label_36072c;
        case 0x360730u: goto label_360730;
        case 0x360734u: goto label_360734;
        case 0x360738u: goto label_360738;
        case 0x36073cu: goto label_36073c;
        case 0x360740u: goto label_360740;
        case 0x360744u: goto label_360744;
        case 0x360748u: goto label_360748;
        case 0x36074cu: goto label_36074c;
        case 0x360750u: goto label_360750;
        case 0x360754u: goto label_360754;
        case 0x360758u: goto label_360758;
        case 0x36075cu: goto label_36075c;
        case 0x360760u: goto label_360760;
        case 0x360764u: goto label_360764;
        case 0x360768u: goto label_360768;
        case 0x36076cu: goto label_36076c;
        case 0x360770u: goto label_360770;
        case 0x360774u: goto label_360774;
        case 0x360778u: goto label_360778;
        case 0x36077cu: goto label_36077c;
        case 0x360780u: goto label_360780;
        case 0x360784u: goto label_360784;
        case 0x360788u: goto label_360788;
        case 0x36078cu: goto label_36078c;
        case 0x360790u: goto label_360790;
        case 0x360794u: goto label_360794;
        case 0x360798u: goto label_360798;
        default: break;
    }

    ctx->pc = 0x360698u;

label_360698:
    // 0x360698: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x360698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
label_36069c:
    // 0x36069c: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x36069cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
label_3606a0:
    // 0x3606a0: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x3606a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
label_3606a4:
    // 0x3606a4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3606a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3606a8:
    // 0x3606a8: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x3606a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
label_3606ac:
    // 0x3606ac: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x3606acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
label_3606b0:
    // 0x3606b0: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x3606b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
label_3606b4:
    // 0x3606b4: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x3606b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
label_3606b8:
    // 0x3606b8: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x3606b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
label_3606bc:
    // 0x3606bc: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x3606bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
label_3606c0:
    // 0x3606c0: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_3606c4:
    if (ctx->pc == 0x3606C4u) {
        ctx->pc = 0x3606C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3606C0u;
        // 0x3606c4: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3606C8u;
        goto label_3606c8;
    }
    ctx->pc = 0x3606C0u;
    {
        const bool branch_taken_0x3606c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3606C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3606C0u;
        // 0x3606c4: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3606c0) {
            ctx->pc = 0x3606D0u;
            goto label_3606d0;
        }
    }
    ctx->pc = 0x3606C8u;
label_3606c8:
    // 0x3606c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3606c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3606cc:
    // 0x3606cc: 0x24450498  addiu       $a1, $v0, 0x498
    ctx->pc = 0x3606ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1176));
label_3606d0:
    // 0x3606d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3606d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3606d4:
    // 0x3606d4: 0xc116050  jal         func_458140
label_3606d8:
    if (ctx->pc == 0x3606D8u) {
        ctx->pc = 0x3606D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3606D4u;
        // 0x3606d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3606DCu;
        goto label_3606dc;
    }
    ctx->pc = 0x3606D4u;
    SET_GPR_U32(ctx, 31, 0x3606DCu);
    ctx->pc = 0x3606D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3606D4u;
    // 0x3606d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x3606D4u, 0x3606DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3606DCu;
label_3606dc:
    // 0x3606dc: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x3606dcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_3606e0:
    // 0x3606e0: 0x27b300f0  addiu       $s3, $sp, 0xF0
    ctx->pc = 0x3606e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_3606e4:
    // 0x3606e4: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x3606e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3606e8:
    // 0x3606e8: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x3606e8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
label_3606ec:
    // 0x3606ec: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x3606ecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
label_3606f0:
    // 0x3606f0: 0x26900078  addiu       $s0, $s4, 0x78
    ctx->pc = 0x3606f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 120));
label_3606f4:
    // 0x3606f4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3606f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3606f8:
    // 0x3606f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3606f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3606fc:
    // 0x3606fc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3606fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_360700:
    // 0x360700: 0x26e604a0  addiu       $a2, $s7, 0x4A0
    ctx->pc = 0x360700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1184));
label_360704:
    // 0x360704: 0x26c704a8  addiu       $a3, $s6, 0x4A8
    ctx->pc = 0x360704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 1192));
label_360708:
    // 0x360708: 0xc1170f4  jal         func_45C3D0
label_36070c:
    if (ctx->pc == 0x36070Cu) {
        ctx->pc = 0x36070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360708u;
        // 0x36070c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360710u;
        goto label_360710;
    }
    ctx->pc = 0x360708u;
    SET_GPR_U32(ctx, 31, 0x360710u);
    ctx->pc = 0x36070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360708u;
    // 0x36070c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x360708u, 0x360710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360710u;
label_360710:
    // 0x360710: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x360710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_360714:
    // 0x360714: 0x26a60490  addiu       $a2, $s5, 0x490
    ctx->pc = 0x360714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 1168));
label_360718:
    // 0x360718: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x360718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36071c:
    // 0x36071c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x36071cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_360720:
    // 0x360720: 0xc1160cc  jal         func_458330
label_360724:
    if (ctx->pc == 0x360724u) {
        ctx->pc = 0x360724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360720u;
        // 0x360724: 0x240800c1  addiu       $t0, $zero, 0xC1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360728u;
        goto label_360728;
    }
    ctx->pc = 0x360720u;
    SET_GPR_U32(ctx, 31, 0x360728u);
    ctx->pc = 0x360724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360720u;
    // 0x360724: 0x240800c1  addiu       $t0, $zero, 0xC1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458330u, 0x360720u, 0x360728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360728u;
label_360728:
    // 0x360728: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x360728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_36072c:
    // 0x36072c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36072cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_360730:
    // 0x360730: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x360730u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_360734:
    // 0x360734: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x360734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_360738:
    // 0x360738: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x360738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_36073c:
    // 0x36073c: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x36073cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_360740:
    // 0x360740: 0x60f809  jalr        $v1
label_360744:
    if (ctx->pc == 0x360744u) {
        ctx->pc = 0x360744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360740u;
        // 0x360744: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360748u;
        goto label_360748;
    }
    ctx->pc = 0x360740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360748u);
        ctx->pc = 0x360744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360740u;
        // 0x360744: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360740u, 0x360748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360748u;
label_360748:
    // 0x360748: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x360748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_36074c:
    // 0x36074c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_360750:
    if (ctx->pc == 0x360750u) {
        ctx->pc = 0x360750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36074Cu;
        // 0x360750: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360754u;
        goto label_360754;
    }
    ctx->pc = 0x36074Cu;
    {
        const bool branch_taken_0x36074c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x360750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36074Cu;
        // 0x360750: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36074c) {
            ctx->pc = 0x3606F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3606f8;
        }
    }
    ctx->pc = 0x360754u;
label_360754:
    // 0x360754: 0x8e8400b8  lw          $a0, 0xB8($s4)
    ctx->pc = 0x360754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 184)));
label_360758:
    // 0x360758: 0xc115d5a  jal         func_457568
label_36075c:
    if (ctx->pc == 0x36075Cu) {
        ctx->pc = 0x36075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360758u;
        // 0x36075c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360760u;
        goto label_360760;
    }
    ctx->pc = 0x360758u;
    SET_GPR_U32(ctx, 31, 0x360760u);
    ctx->pc = 0x36075Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360758u;
    // 0x36075c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x360758u, 0x360760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360760u;
label_360760:
    // 0x360760: 0xae8000b8  sw          $zero, 0xB8($s4)
    ctx->pc = 0x360760u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 184), GPR_U32(ctx, 0));
label_360764:
    // 0x360764: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x360764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_360768:
    // 0x360768: 0xc11608c  jal         func_458230
label_36076c:
    if (ctx->pc == 0x36076Cu) {
        ctx->pc = 0x36076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360768u;
        // 0x36076c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360770u;
        goto label_360770;
    }
    ctx->pc = 0x360768u;
    SET_GPR_U32(ctx, 31, 0x360770u);
    ctx->pc = 0x36076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360768u;
    // 0x36076c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x360768u, 0x360770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360770u;
label_360770:
    // 0x360770: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x360770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_360774:
    // 0x360774: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x360774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_360778:
    // 0x360778: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x360778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_36077c:
    // 0x36077c: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x36077cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_360780:
    // 0x360780: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x360780u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_360784:
    // 0x360784: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x360784u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_360788:
    // 0x360788: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x360788u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_36078c:
    // 0x36078c: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x36078cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_360790:
    // 0x360790: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x360790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_360794:
    // 0x360794: 0x3e00008  jr          $ra
label_360798:
    if (ctx->pc == 0x360798u) {
        ctx->pc = 0x360798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360794u;
        // 0x360798: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36079Cu;
        goto label_fallthrough_0x360794;
    }
    ctx->pc = 0x360794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360794u;
        // 0x360798: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x360794:
    ctx->pc = 0x36079Cu;
}

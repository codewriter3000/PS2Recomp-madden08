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

// Function: sub_00779718
// Address: 0x779718 - 0x7798a8
void sub_00779718_0x779718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00779718_0x779718");
#endif

    switch (ctx->pc) {
        case 0x779760u: goto label_779760;
        case 0x779770u: goto label_779770;
        case 0x77977cu: goto label_77977c;
        case 0x779788u: goto label_779788;
        case 0x779794u: goto label_779794;
        case 0x7797b0u: goto label_7797b0;
        case 0x7797ccu: goto label_7797cc;
        case 0x7797e8u: goto label_7797e8;
        case 0x779804u: goto label_779804;
        case 0x779814u: goto label_779814;
        case 0x779820u: goto label_779820;
        case 0x77982cu: goto label_77982c;
        case 0x779838u: goto label_779838;
        case 0x779848u: goto label_779848;
        case 0x779854u: goto label_779854;
        case 0x779860u: goto label_779860;
        case 0x77986cu: goto label_77986c;
        case 0x779878u: goto label_779878;
        default: break;
    }

    ctx->pc = 0x779718u;

    // 0x779718: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x779718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x77971c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x77971cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x779720: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x779720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x779724: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x779724u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779728: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x779728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x77972c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x77972cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779730: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x779730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x779734: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x779734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x779738: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x779738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x77973c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77973cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x779740: 0x8e6201b4  lw          $v0, 0x1B4($s3)
    ctx->pc = 0x779740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 436)));
    // 0x779744: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x779744u;
    {
        const bool branch_taken_0x779744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x779748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779744u;
        // 0x779748: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779744) {
            ctx->pc = 0x779880u;
            goto label_779880;
        }
    }
    ctx->pc = 0x77974Cu;
    // 0x77974c: 0x26700730  addiu       $s0, $s3, 0x730
    ctx->pc = 0x77974cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1840));
    // 0x779750: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x779750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x779754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x779754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779758: 0xc205048  jal         func_814120
    ctx->pc = 0x779758u;
    SET_GPR_U32(ctx, 31, 0x779760u);
    ctx->pc = 0x77975Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779758u;
    // 0x77975c: 0x267106e4  addiu       $s1, $s3, 0x6E4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x779758u, 0x779760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779760u;
label_779760:
    // 0x779760: 0x26720110  addiu       $s2, $s3, 0x110
    ctx->pc = 0x779760u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 272));
    // 0x779764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x779764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779768: 0xc205128  jal         func_8144A0
    ctx->pc = 0x779768u;
    SET_GPR_U32(ctx, 31, 0x779770u);
    ctx->pc = 0x77976Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779768u;
    // 0x77976c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x779768u, 0x779770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779770u;
label_779770:
    // 0x779770: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x779770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779774: 0xc205128  jal         func_8144A0
    ctx->pc = 0x779774u;
    SET_GPR_U32(ctx, 31, 0x77977Cu);
    ctx->pc = 0x779778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779774u;
    // 0x779778: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x779774u, 0x77977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77977Cu;
label_77977c:
    // 0x77977c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77977cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779780: 0xc205128  jal         func_8144A0
    ctx->pc = 0x779780u;
    SET_GPR_U32(ctx, 31, 0x779788u);
    ctx->pc = 0x779784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779780u;
    // 0x779784: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x779780u, 0x779788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779788u;
label_779788:
    // 0x779788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x779788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77978c: 0xc205128  jal         func_8144A0
    ctx->pc = 0x77978Cu;
    SET_GPR_U32(ctx, 31, 0x779794u);
    ctx->pc = 0x779790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77978Cu;
    // 0x779790: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8144A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8144A0u, 0x77978Cu, 0x779794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779794u;
label_779794:
    // 0x779794: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x779794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779798: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x779798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77979c: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x77979cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7797a0: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x7797a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7797a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7797a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7797a8: 0xc205090  jal         func_814240
    ctx->pc = 0x7797A8u;
    SET_GPR_U32(ctx, 31, 0x7797B0u);
    ctx->pc = 0x7797ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7797A8u;
    // 0x7797ac: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x7797A8u, 0x7797B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7797B0u;
label_7797b0:
    // 0x7797b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7797b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7797b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7797b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7797b8: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x7797b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7797bc: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x7797bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7797c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7797c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7797c4: 0xc205090  jal         func_814240
    ctx->pc = 0x7797C4u;
    SET_GPR_U32(ctx, 31, 0x7797CCu);
    ctx->pc = 0x7797C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7797C4u;
    // 0x7797c8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x7797C4u, 0x7797CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7797CCu;
label_7797cc:
    // 0x7797cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7797ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7797d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7797d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7797d4: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x7797d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7797d8: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x7797d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7797dc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7797dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7797e0: 0xc205090  jal         func_814240
    ctx->pc = 0x7797E0u;
    SET_GPR_U32(ctx, 31, 0x7797E8u);
    ctx->pc = 0x7797E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7797E0u;
    // 0x7797e4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x7797E0u, 0x7797E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7797E8u;
label_7797e8:
    // 0x7797e8: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x7797e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7797ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7797ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7797f0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7797f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7797f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7797f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7797f8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7797f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7797fc: 0xc205090  jal         func_814240
    ctx->pc = 0x7797FCu;
    SET_GPR_U32(ctx, 31, 0x779804u);
    ctx->pc = 0x779800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7797FCu;
    // 0x779800: 0x24061000  addiu       $a2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x7797FCu, 0x779804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779804u;
label_779804:
    // 0x779804: 0x92a5000c  lbu         $a1, 0xC($s5)
    ctx->pc = 0x779804u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x779808: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x779808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77980c: 0xc204472  jal         func_8111C8
    ctx->pc = 0x77980Cu;
    SET_GPR_U32(ctx, 31, 0x779814u);
    ctx->pc = 0x779810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77980Cu;
    // 0x779810: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8111C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8111C8u, 0x77980Cu, 0x779814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779814u;
label_779814:
    // 0x779814: 0x8e650064  lw          $a1, 0x64($s3)
    ctx->pc = 0x779814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x779818: 0xc2044bc  jal         func_8112F0
    ctx->pc = 0x779818u;
    SET_GPR_U32(ctx, 31, 0x779820u);
    ctx->pc = 0x77981Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779818u;
    // 0x77981c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F0u, 0x779818u, 0x779820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779820u;
label_779820:
    // 0x779820: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x779820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779824: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x779824u;
    SET_GPR_U32(ctx, 31, 0x77982Cu);
    ctx->pc = 0x779828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779824u;
    // 0x779828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x779824u, 0x77982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77982Cu;
label_77982c:
    // 0x77982c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77982cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779830: 0xc205686  jal         func_815A18
    ctx->pc = 0x779830u;
    SET_GPR_U32(ctx, 31, 0x779838u);
    ctx->pc = 0x779834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779830u;
    // 0x779834: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x779830u, 0x779838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779838u;
label_779838:
    // 0x779838: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x779838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77983c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x77983cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779840: 0xc20569a  jal         func_815A68
    ctx->pc = 0x779840u;
    SET_GPR_U32(ctx, 31, 0x779848u);
    ctx->pc = 0x779844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779840u;
    // 0x779844: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x779840u, 0x779848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779848u;
label_779848:
    // 0x779848: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x779848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x77984c: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x77984Cu;
    SET_GPR_U32(ctx, 31, 0x779854u);
    ctx->pc = 0x779850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77984Cu;
    // 0x779850: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x77984Cu, 0x779854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779854u;
label_779854:
    // 0x779854: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x779854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779858: 0xc205376  jal         func_814DD8
    ctx->pc = 0x779858u;
    SET_GPR_U32(ctx, 31, 0x779860u);
    ctx->pc = 0x77985Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779858u;
    // 0x77985c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814DD8u, 0x779858u, 0x779860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779860u;
label_779860:
    // 0x779860: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x779860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779864: 0xc205688  jal         func_815A20
    ctx->pc = 0x779864u;
    SET_GPR_U32(ctx, 31, 0x77986Cu);
    ctx->pc = 0x779868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779864u;
    // 0x779868: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A20u, 0x779864u, 0x77986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77986Cu;
label_77986c:
    // 0x77986c: 0x96a50008  lhu         $a1, 0x8($s5)
    ctx->pc = 0x77986cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x779870: 0xc205398  jal         func_814E60
    ctx->pc = 0x779870u;
    SET_GPR_U32(ctx, 31, 0x779878u);
    ctx->pc = 0x779874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779870u;
    // 0x779874: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814E60u, 0x779870u, 0x779878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779878u;
label_779878:
    // 0x779878: 0x96a2000a  lhu         $v0, 0xA($s5)
    ctx->pc = 0x779878u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x77987c: 0xa662011e  sh          $v0, 0x11E($s3)
    ctx->pc = 0x77987cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 286), (uint16_t)GPR_U32(ctx, 2));
label_779880:
    // 0x779880: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x779880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x779884: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x779884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x779888: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x779888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77988c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x77988cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x779890: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x779890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x779894: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x779894u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x779898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x779898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77989c: 0x3e00008  jr          $ra
    ctx->pc = 0x77989Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7798A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77989Cu;
        // 0x7798a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77989Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7798A4u;
    // 0x7798a4: 0x0  nop
    ctx->pc = 0x7798a4u;
    // NOP
}

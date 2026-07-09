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

// Function: FUN_00679700
// Address: 0x679700 - 0x679908
void FUN_00679700_0x679700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00679700_0x679700");
#endif

    switch (ctx->pc) {
        case 0x67977cu: goto label_67977c;
        case 0x679790u: goto label_679790;
        case 0x6797acu: goto label_6797ac;
        case 0x6797bcu: goto label_6797bc;
        case 0x6797d0u: goto label_6797d0;
        case 0x6797e0u: goto label_6797e0;
        case 0x6797f4u: goto label_6797f4;
        case 0x679808u: goto label_679808;
        case 0x679814u: goto label_679814;
        case 0x679824u: goto label_679824;
        case 0x679834u: goto label_679834;
        case 0x679844u: goto label_679844;
        case 0x679854u: goto label_679854;
        case 0x679864u: goto label_679864;
        case 0x679874u: goto label_679874;
        case 0x679884u: goto label_679884;
        case 0x679894u: goto label_679894;
        case 0x6798a4u: goto label_6798a4;
        case 0x6798bcu: goto label_6798bc;
        case 0x6798d0u: goto label_6798d0;
        case 0x6798e0u: goto label_6798e0;
        case 0x6798f0u: goto label_6798f0;
        default: break;
    }

    ctx->pc = 0x679700u;

label_679700:
    // 0x679700: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x679700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x679704: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x679704u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679708: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x679708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x67970c: 0x2d82003f  sltiu       $v0, $t4, 0x3F
    ctx->pc = 0x67970cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0);
    // 0x679710: 0xffa50078  sd          $a1, 0x78($sp)
    ctx->pc = 0x679710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 5));
    // 0x679714: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x679714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679718: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x679718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67971c: 0x27a50078  addiu       $a1, $sp, 0x78
    ctx->pc = 0x67971cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x679720: 0xffa60080  sd          $a2, 0x80($sp)
    ctx->pc = 0x679720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 6));
    // 0x679724: 0xffa70088  sd          $a3, 0x88($sp)
    ctx->pc = 0x679724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 7));
    // 0x679728: 0xffa80090  sd          $t0, 0x90($sp)
    ctx->pc = 0x679728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 8));
    // 0x67972c: 0xffa90098  sd          $t1, 0x98($sp)
    ctx->pc = 0x67972cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 9));
    // 0x679730: 0xffaa00a0  sd          $t2, 0xA0($sp)
    ctx->pc = 0x679730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 10));
    // 0x679734: 0xffab00a8  sd          $t3, 0xA8($sp)
    ctx->pc = 0x679734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 11));
    // 0x679738: 0xe7ac0068  swc1        $f12, 0x68($sp)
    ctx->pc = 0x679738u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x67973c: 0xe7ae006c  swc1        $f14, 0x6C($sp)
    ctx->pc = 0x67973cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x679740: 0xe7b00070  swc1        $f16, 0x70($sp)
    ctx->pc = 0x679740u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x679744: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x679744u;
    {
        const bool branch_taken_0x679744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x679748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679744u;
        // 0x679748: 0xe7b20074  swc1        $f18, 0x74($sp) (Delay Slot)
        { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x679744) {
            ctx->pc = 0x6798F4u;
            goto label_6798f4;
        }
    }
    ctx->pc = 0x67974Cu;
    // 0x67974c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x67974cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x679750: 0xc1880  sll         $v1, $t4, 2
    ctx->pc = 0x679750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x679754: 0x24427d50  addiu       $v0, $v0, 0x7D50
    ctx->pc = 0x679754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32080));
    // 0x679758: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x679758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67975c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x67975cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x679760: 0x800008  jr          $a0
    ctx->pc = 0x679760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x679768u: goto label_679768;
            case 0x6797D8u: goto label_6797d8;
            case 0x67981Cu: goto label_67981c;
            case 0x67982Cu: goto label_67982c;
            case 0x67983Cu: goto label_67983c;
            case 0x67984Cu: goto label_67984c;
            case 0x67985Cu: goto label_67985c;
            case 0x67986Cu: goto label_67986c;
            case 0x67987Cu: goto label_67987c;
            case 0x67988Cu: goto label_67988c;
            case 0x67989Cu: goto label_67989c;
            case 0x6798ACu: goto label_6798ac;
            case 0x6798C4u: goto label_6798c4;
            case 0x6798D8u: goto label_6798d8;
            case 0x6798E8u: goto label_6798e8;
            case 0x6798F4u: goto label_6798f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x679760u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x679768u;
label_679768:
    // 0x679768: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x679768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x67976c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67976cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679770: 0x24a57b18  addiu       $a1, $a1, 0x7B18
    ctx->pc = 0x679770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31512));
    // 0x679774: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679774u;
    SET_GPR_U32(ctx, 31, 0x67977Cu);
    ctx->pc = 0x679778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679774u;
    // 0x679778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679774u, 0x67977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67977Cu;
label_67977c:
    // 0x67977c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67977cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x679780: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679784: 0x24a57d20  addiu       $a1, $a1, 0x7D20
    ctx->pc = 0x679784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32032));
    // 0x679788: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679788u;
    SET_GPR_U32(ctx, 31, 0x679790u);
    ctx->pc = 0x67978Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679788u;
    // 0x67978c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679788u, 0x679790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679790u;
label_679790:
    // 0x679790: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x679790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x679794: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679798: 0x24707c38  addiu       $s0, $v1, 0x7C38
    ctx->pc = 0x679798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 31800));
    // 0x67979c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x67979cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6797a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6797a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6797a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6797A4u;
    SET_GPR_U32(ctx, 31, 0x6797ACu);
    ctx->pc = 0x6797A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6797A4u;
    // 0x6797a8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6797A4u, 0x6797ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6797ACu;
label_6797ac:
    // 0x6797ac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6797ACu;
    {
        const bool branch_taken_0x6797ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6797B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6797ACu;
        // 0x6797b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6797ac) {
            ctx->pc = 0x6797C0u;
            goto label_6797c0;
        }
    }
    ctx->pc = 0x6797B4u;
    // 0x6797b4: 0xc19e5c0  jal         func_679700
    ctx->pc = 0x6797B4u;
    SET_GPR_U32(ctx, 31, 0x6797BCu);
    ctx->pc = 0x6797B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6797B4u;
    // 0x6797b8: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679700u;
    goto label_679700;
    ctx->pc = 0x6797BCu;
label_6797bc:
    // 0x6797bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6797bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6797c0:
    // 0x6797c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6797c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6797c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6797c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6797c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6797C8u;
    SET_GPR_U32(ctx, 31, 0x6797D0u);
    ctx->pc = 0x6797CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6797C8u;
    // 0x6797cc: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6797C8u, 0x6797D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6797D0u;
label_6797d0:
    // 0x6797d0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x6797D0u;
    {
        const bool branch_taken_0x6797d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6797D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6797D0u;
        // 0x6797d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6797d0) {
            ctx->pc = 0x6798F4u;
            goto label_6798f4;
        }
    }
    ctx->pc = 0x6797D8u;
label_6797d8:
    // 0x6797d8: 0xc08a47e  jal         func_2291F8
    ctx->pc = 0x6797D8u;
    SET_GPR_U32(ctx, 31, 0x6797E0u);
    ctx->pc = 0x2291F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2291F8u, 0x6797D8u, 0x6797E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6797E0u;
label_6797e0:
    // 0x6797e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6797e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6797e4: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6797E4u;
    {
        const bool branch_taken_0x6797e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6797E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6797E4u;
        // 0x6797e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6797e4) {
            ctx->pc = 0x67980Cu;
            goto label_67980c;
        }
    }
    ctx->pc = 0x6797ECu;
    // 0x6797ec: 0xc0890de  jal         func_224378
    ctx->pc = 0x6797ECu;
    SET_GPR_U32(ctx, 31, 0x6797F4u);
    ctx->pc = 0x6797F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6797ECu;
    // 0x6797f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224378u, 0x6797ECu, 0x6797F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6797F4u;
label_6797f4:
    // 0x6797f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6797f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6797f8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6797F8u;
    {
        const bool branch_taken_0x6797f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6797f8) {
            ctx->pc = 0x67980Cu;
            goto label_67980c;
        }
    }
    ctx->pc = 0x679800u;
    // 0x679800: 0xc089138  jal         func_2244E0
    ctx->pc = 0x679800u;
    SET_GPR_U32(ctx, 31, 0x679808u);
    ctx->pc = 0x2244E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2244E0u, 0x679800u, 0x679808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679808u;
label_679808:
    // 0x679808: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x679808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67980c:
    // 0x67980c: 0xc08964e  jal         func_225938
    ctx->pc = 0x67980Cu;
    SET_GPR_U32(ctx, 31, 0x679814u);
    ctx->pc = 0x225938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225938u, 0x67980Cu, 0x679814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679814u;
label_679814:
    // 0x679814: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x679814u;
    {
        const bool branch_taken_0x679814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679814u;
        // 0x679818: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679814) {
            ctx->pc = 0x6798F8u;
            goto label_6798f8;
        }
    }
    ctx->pc = 0x67981Cu;
label_67981c:
    // 0x67981c: 0xc0890ae  jal         func_2242B8
    ctx->pc = 0x67981Cu;
    SET_GPR_U32(ctx, 31, 0x679824u);
    ctx->pc = 0x2242B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2242B8u, 0x67981Cu, 0x679824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679824u;
label_679824:
    // 0x679824: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x679824u;
    {
        const bool branch_taken_0x679824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679824u;
        // 0x679828: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679824) {
            ctx->pc = 0x6798F4u;
            goto label_6798f4;
        }
    }
    ctx->pc = 0x67982Cu;
label_67982c:
    // 0x67982c: 0xc08a2c8  jal         func_228B20
    ctx->pc = 0x67982Cu;
    SET_GPR_U32(ctx, 31, 0x679834u);
    ctx->pc = 0x228B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228B20u, 0x67982Cu, 0x679834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679834u;
label_679834:
    // 0x679834: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x679834u;
    {
        const bool branch_taken_0x679834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679834u;
        // 0x679838: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679834) {
            ctx->pc = 0x6798F4u;
            goto label_6798f4;
        }
    }
    ctx->pc = 0x67983Cu;
label_67983c:
    // 0x67983c: 0xc19e43e  jal         func_6790F8
    ctx->pc = 0x67983Cu;
    SET_GPR_U32(ctx, 31, 0x679844u);
    ctx->pc = 0x679840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67983Cu;
    // 0x679840: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6790F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790F8u, 0x67983Cu, 0x679844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679844u;
label_679844:
    // 0x679844: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x679844u;
    {
        const bool branch_taken_0x679844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679844u;
        // 0x679848: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679844) {
            ctx->pc = 0x6798F4u;
            goto label_6798f4;
        }
    }
    ctx->pc = 0x67984Cu;
label_67984c:
    // 0x67984c: 0xc08a01a  jal         func_228068
    ctx->pc = 0x67984Cu;
    SET_GPR_U32(ctx, 31, 0x679854u);
    ctx->pc = 0x228068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228068u, 0x67984Cu, 0x679854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679854u;
label_679854:
    // 0x679854: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x679854u;
    {
        const bool branch_taken_0x679854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679854u;
        // 0x679858: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679854) {
            ctx->pc = 0x6798F4u;
            goto label_6798f4;
        }
    }
    ctx->pc = 0x67985Cu;
label_67985c:
    // 0x67985c: 0xc087f64  jal         func_21FD90
    ctx->pc = 0x67985Cu;
    SET_GPR_U32(ctx, 31, 0x679864u);
    ctx->pc = 0x21FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FD90u, 0x67985Cu, 0x679864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679864u;
label_679864:
    // 0x679864: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x679864u;
    {
        const bool branch_taken_0x679864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679864u;
        // 0x679868: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679864) {
            ctx->pc = 0x6798F8u;
            goto label_6798f8;
        }
    }
    ctx->pc = 0x67986Cu;
label_67986c:
    // 0x67986c: 0xc087ee2  jal         func_21FB88
    ctx->pc = 0x67986Cu;
    SET_GPR_U32(ctx, 31, 0x679874u);
    ctx->pc = 0x21FB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FB88u, 0x67986Cu, 0x679874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679874u;
label_679874:
    // 0x679874: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x679874u;
    {
        const bool branch_taken_0x679874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679874u;
        // 0x679878: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679874) {
            ctx->pc = 0x6798F4u;
            goto label_6798f4;
        }
    }
    ctx->pc = 0x67987Cu;
label_67987c:
    // 0x67987c: 0xc089c5c  jal         func_227170
    ctx->pc = 0x67987Cu;
    SET_GPR_U32(ctx, 31, 0x679884u);
    ctx->pc = 0x679880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67987Cu;
    // 0x679880: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227170u, 0x67987Cu, 0x679884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679884u;
label_679884:
    // 0x679884: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x679884u;
    {
        const bool branch_taken_0x679884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679884u;
        // 0x679888: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679884) {
            ctx->pc = 0x6798F4u;
            goto label_6798f4;
        }
    }
    ctx->pc = 0x67988Cu;
label_67988c:
    // 0x67988c: 0xc08a3ea  jal         func_228FA8
    ctx->pc = 0x67988Cu;
    SET_GPR_U32(ctx, 31, 0x679894u);
    ctx->pc = 0x228FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228FA8u, 0x67988Cu, 0x679894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679894u;
label_679894:
    // 0x679894: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x679894u;
    {
        const bool branch_taken_0x679894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679894u;
        // 0x679898: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679894) {
            ctx->pc = 0x6798F4u;
            goto label_6798f4;
        }
    }
    ctx->pc = 0x67989Cu;
label_67989c:
    // 0x67989c: 0xc19e926  jal         func_67A498
    ctx->pc = 0x67989Cu;
    SET_GPR_U32(ctx, 31, 0x6798A4u);
    ctx->pc = 0x6798A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67989Cu;
    // 0x6798a0: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A498u, 0x67989Cu, 0x6798A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6798A4u;
label_6798a4:
    // 0x6798a4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6798A4u;
    {
        const bool branch_taken_0x6798a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6798A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6798A4u;
        // 0x6798a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6798a4) {
            ctx->pc = 0x6798F4u;
            goto label_6798f4;
        }
    }
    ctx->pc = 0x6798ACu;
label_6798ac:
    // 0x6798ac: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x6798acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x6798b0: 0x8ca4fff8  lw          $a0, -0x8($a1)
    ctx->pc = 0x6798b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967288)));
    // 0x6798b4: 0xc087eec  jal         func_21FBB0
    ctx->pc = 0x6798B4u;
    SET_GPR_U32(ctx, 31, 0x6798BCu);
    ctx->pc = 0x6798B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6798B4u;
    // 0x6798b8: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21FBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FBB0u, 0x6798B4u, 0x6798BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6798BCu;
label_6798bc:
    // 0x6798bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6798BCu;
    {
        const bool branch_taken_0x6798bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6798C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6798BCu;
        // 0x6798c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6798bc) {
            ctx->pc = 0x6798F4u;
            goto label_6798f4;
        }
    }
    ctx->pc = 0x6798C4u;
label_6798c4:
    // 0x6798c4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6798c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6798c8: 0xc08941c  jal         func_225070
    ctx->pc = 0x6798C8u;
    SET_GPR_U32(ctx, 31, 0x6798D0u);
    ctx->pc = 0x6798CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6798C8u;
    // 0x6798cc: 0x180282d  daddu       $a1, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225070u, 0x6798C8u, 0x6798D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6798D0u;
label_6798d0:
    // 0x6798d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6798D0u;
    {
        const bool branch_taken_0x6798d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6798D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6798D0u;
        // 0x6798d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6798d0) {
            ctx->pc = 0x6798F4u;
            goto label_6798f4;
        }
    }
    ctx->pc = 0x6798D8u;
label_6798d8:
    // 0x6798d8: 0xc089f3e  jal         func_227CF8
    ctx->pc = 0x6798D8u;
    SET_GPR_U32(ctx, 31, 0x6798E0u);
    ctx->pc = 0x227CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227CF8u, 0x6798D8u, 0x6798E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6798E0u;
label_6798e0:
    // 0x6798e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6798E0u;
    {
        const bool branch_taken_0x6798e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6798E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6798E0u;
        // 0x6798e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6798e0) {
            ctx->pc = 0x6798F4u;
            goto label_6798f4;
        }
    }
    ctx->pc = 0x6798E8u;
label_6798e8:
    // 0x6798e8: 0xc08a068  jal         func_2281A0
    ctx->pc = 0x6798E8u;
    SET_GPR_U32(ctx, 31, 0x6798F0u);
    ctx->pc = 0x2281A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2281A0u, 0x6798E8u, 0x6798F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6798F0u;
label_6798f0:
    // 0x6798f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6798f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6798f4:
    // 0x6798f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6798f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6798f8:
    // 0x6798f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6798f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6798fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6798fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x679900: 0x3e00008  jr          $ra
    ctx->pc = 0x679900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x679904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679900u;
        // 0x679904: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x679900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x679908u;
}

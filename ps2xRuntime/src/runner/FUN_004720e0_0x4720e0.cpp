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

// Function: FUN_004720e0
// Address: 0x4720e0 - 0x472260
void FUN_004720e0_0x4720e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004720e0_0x4720e0");
#endif

    switch (ctx->pc) {
        case 0x47215cu: goto label_47215c;
        case 0x472180u: goto label_472180;
        case 0x472198u: goto label_472198;
        case 0x4721b0u: goto label_4721b0;
        case 0x4721c4u: goto label_4721c4;
        case 0x4721dcu: goto label_4721dc;
        case 0x4721f8u: goto label_4721f8;
        case 0x472210u: goto label_472210;
        case 0x472228u: goto label_472228;
        case 0x472230u: goto label_472230;
        case 0x472238u: goto label_472238;
        case 0x472244u: goto label_472244;
        default: break;
    }

    ctx->pc = 0x4720e0u;

    // 0x4720e0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x4720e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x4720e4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x4720e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x4720e8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x4720e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4720ec: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x4720ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x4720f0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x4720f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x4720f4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x4720f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x4720f8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x4720f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x4720fc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4720fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x472100: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x472100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x472104: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x472104u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x472108: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x472108u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x47210c: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x47210cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x472110: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x472110u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x472114: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x472114u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x472118: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x472118u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x47211c: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x47211cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x472120: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x472120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x472124: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x472124u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472128: 0xa7a000b0  sh          $zero, 0xB0($sp)
    ctx->pc = 0x472128u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 0));
    // 0x47212c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x47212cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x472130: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x472130u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x472134: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x472134u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472138: 0xffa60018  sd          $a2, 0x18($sp)
    ctx->pc = 0x472138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 6));
    // 0x47213c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x47213cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x472140: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x472140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x472144: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x472144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x472148: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x472148u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x47214c: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x47214cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x472150: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x472150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472154: 0xc19ac7c  jal         func_66B1F0
    ctx->pc = 0x472154u;
    SET_GPR_U32(ctx, 31, 0x47215Cu);
    ctx->pc = 0x472158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472154u;
    // 0x472158: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B1F0u, 0x472154u, 0x47215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47215Cu;
label_47215c:
    // 0x47215c: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x47215Cu;
    {
        const bool branch_taken_0x47215c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47215Cu;
        // 0x472160: 0x8fb00008  lw          $s0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47215c) {
            ctx->pc = 0x472228u;
            goto label_472228;
        }
    }
    ctx->pc = 0x472164u;
    // 0x472164: 0x27b100b0  addiu       $s1, $sp, 0xB0
    ctx->pc = 0x472164u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x472168: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x472168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x47216c: 0x24a56500  addiu       $a1, $a1, 0x6500
    ctx->pc = 0x47216cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25856));
    // 0x472170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x472170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472174: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x472174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472178: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x472178u;
    SET_GPR_U32(ctx, 31, 0x472180u);
    ctx->pc = 0x47217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472178u;
    // 0x47217c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x472178u, 0x472180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472180u;
label_472180:
    // 0x472180: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x472180u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x472184: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x472184u;
    {
        const bool branch_taken_0x472184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x472188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472184u;
        // 0x472188: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472184) {
            ctx->pc = 0x472198u;
            goto label_472198;
        }
    }
    ctx->pc = 0x47218Cu;
    // 0x47218c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47218cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472190: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472190u;
    SET_GPR_U32(ctx, 31, 0x472198u);
    ctx->pc = 0x472194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472190u;
    // 0x472194: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472190u, 0x472198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472198u;
label_472198:
    // 0x472198: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x472198u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x47219c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47219cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4721a0: 0x24a56548  addiu       $a1, $a1, 0x6548
    ctx->pc = 0x4721a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25928));
    // 0x4721a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4721a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4721a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4721A8u;
    SET_GPR_U32(ctx, 31, 0x4721B0u);
    ctx->pc = 0x4721ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4721A8u;
    // 0x4721ac: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4721A8u, 0x4721B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4721B0u;
label_4721b0:
    // 0x4721b0: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x4721b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4721b4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4721B4u;
    {
        const bool branch_taken_0x4721b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4721B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4721B4u;
        // 0x4721b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4721b4) {
            ctx->pc = 0x4721C4u;
            goto label_4721c4;
        }
    }
    ctx->pc = 0x4721BCu;
    // 0x4721bc: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4721BCu;
    SET_GPR_U32(ctx, 31, 0x4721C4u);
    ctx->pc = 0x4721C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4721BCu;
    // 0x4721c0: 0x24050059  addiu       $a1, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4721BCu, 0x4721C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4721C4u;
label_4721c4:
    // 0x4721c4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4721c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4721c8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4721c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4721cc: 0x24a56590  addiu       $a1, $a1, 0x6590
    ctx->pc = 0x4721ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26000));
    // 0x4721d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4721d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4721d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4721D4u;
    SET_GPR_U32(ctx, 31, 0x4721DCu);
    ctx->pc = 0x4721D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4721D4u;
    // 0x4721d8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4721D4u, 0x4721DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4721DCu;
label_4721dc:
    // 0x4721dc: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x4721dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4721e0: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x4721e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4721e4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4721E4u;
    {
        const bool branch_taken_0x4721e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4721E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4721E4u;
        // 0x4721e8: 0x3c05008a  lui         $a1, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4721e4) {
            ctx->pc = 0x4721FCu;
            goto label_4721fc;
        }
    }
    ctx->pc = 0x4721ECu;
    // 0x4721ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4721ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4721f0: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4721F0u;
    SET_GPR_U32(ctx, 31, 0x4721F8u);
    ctx->pc = 0x4721F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4721F0u;
    // 0x4721f4: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4721F0u, 0x4721F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4721F8u;
label_4721f8:
    // 0x4721f8: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4721f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_4721fc:
    // 0x4721fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4721fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472200: 0x24a565c8  addiu       $a1, $a1, 0x65C8
    ctx->pc = 0x472200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26056));
    // 0x472204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x472204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472208: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x472208u;
    SET_GPR_U32(ctx, 31, 0x472210u);
    ctx->pc = 0x47220Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472208u;
    // 0x47220c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x472208u, 0x472210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472210u;
label_472210:
    // 0x472210: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x472210u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x472214: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x472214u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x472218: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x472218u;
    {
        const bool branch_taken_0x472218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x47221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472218u;
        // 0x47221c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472218) {
            ctx->pc = 0x472228u;
            goto label_472228;
        }
    }
    ctx->pc = 0x472220u;
    // 0x472220: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472220u;
    SET_GPR_U32(ctx, 31, 0x472228u);
    ctx->pc = 0x472224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472220u;
    // 0x472224: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472220u, 0x472228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472228u;
label_472228:
    // 0x472228: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x472228u;
    SET_GPR_U32(ctx, 31, 0x472230u);
    ctx->pc = 0x47222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472228u;
    // 0x47222c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x472228u, 0x472230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472230u;
label_472230:
    // 0x472230: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x472230u;
    SET_GPR_U32(ctx, 31, 0x472238u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x472230u, 0x472238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472238u;
label_472238:
    // 0x472238: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x472238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47223c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x47223Cu;
    SET_GPR_U32(ctx, 31, 0x472244u);
    ctx->pc = 0x472240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47223Cu;
    // 0x472240: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x47223Cu, 0x472244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472244u;
label_472244:
    // 0x472244: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x472244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x472248: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x472248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x47224c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x47224cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x472250: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x472250u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x472254: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x472254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x472258: 0x3e00008  jr          $ra
    ctx->pc = 0x472258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472258u;
        // 0x47225c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x472258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x472260u;
}

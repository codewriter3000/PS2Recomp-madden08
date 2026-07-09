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

// Function: sub_00214848
// Address: 0x214848 - 0x214998
void sub_00214848_0x214848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214848_0x214848");
#endif

    switch (ctx->pc) {
        case 0x214848u: goto label_214848;
        case 0x21484cu: goto label_21484c;
        case 0x214850u: goto label_214850;
        case 0x214854u: goto label_214854;
        case 0x214858u: goto label_214858;
        case 0x21485cu: goto label_21485c;
        case 0x214860u: goto label_214860;
        case 0x214864u: goto label_214864;
        case 0x214868u: goto label_214868;
        case 0x21486cu: goto label_21486c;
        case 0x214870u: goto label_214870;
        case 0x214874u: goto label_214874;
        case 0x214878u: goto label_214878;
        case 0x21487cu: goto label_21487c;
        case 0x214880u: goto label_214880;
        case 0x214884u: goto label_214884;
        case 0x214888u: goto label_214888;
        case 0x21488cu: goto label_21488c;
        case 0x214890u: goto label_214890;
        case 0x214894u: goto label_214894;
        case 0x214898u: goto label_214898;
        case 0x21489cu: goto label_21489c;
        case 0x2148a0u: goto label_2148a0;
        case 0x2148a4u: goto label_2148a4;
        case 0x2148a8u: goto label_2148a8;
        case 0x2148acu: goto label_2148ac;
        case 0x2148b0u: goto label_2148b0;
        case 0x2148b4u: goto label_2148b4;
        case 0x2148b8u: goto label_2148b8;
        case 0x2148bcu: goto label_2148bc;
        case 0x2148c0u: goto label_2148c0;
        case 0x2148c4u: goto label_2148c4;
        case 0x2148c8u: goto label_2148c8;
        case 0x2148ccu: goto label_2148cc;
        case 0x2148d0u: goto label_2148d0;
        case 0x2148d4u: goto label_2148d4;
        case 0x2148d8u: goto label_2148d8;
        case 0x2148dcu: goto label_2148dc;
        case 0x2148e0u: goto label_2148e0;
        case 0x2148e4u: goto label_2148e4;
        case 0x2148e8u: goto label_2148e8;
        case 0x2148ecu: goto label_2148ec;
        case 0x2148f0u: goto label_2148f0;
        case 0x2148f4u: goto label_2148f4;
        case 0x2148f8u: goto label_2148f8;
        case 0x2148fcu: goto label_2148fc;
        case 0x214900u: goto label_214900;
        case 0x214904u: goto label_214904;
        case 0x214908u: goto label_214908;
        case 0x21490cu: goto label_21490c;
        case 0x214910u: goto label_214910;
        case 0x214914u: goto label_214914;
        case 0x214918u: goto label_214918;
        case 0x21491cu: goto label_21491c;
        case 0x214920u: goto label_214920;
        case 0x214924u: goto label_214924;
        case 0x214928u: goto label_214928;
        case 0x21492cu: goto label_21492c;
        case 0x214930u: goto label_214930;
        case 0x214934u: goto label_214934;
        case 0x214938u: goto label_214938;
        case 0x21493cu: goto label_21493c;
        case 0x214940u: goto label_214940;
        case 0x214944u: goto label_214944;
        case 0x214948u: goto label_214948;
        case 0x21494cu: goto label_21494c;
        case 0x214950u: goto label_214950;
        case 0x214954u: goto label_214954;
        case 0x214958u: goto label_214958;
        case 0x21495cu: goto label_21495c;
        case 0x214960u: goto label_214960;
        case 0x214964u: goto label_214964;
        case 0x214968u: goto label_214968;
        case 0x21496cu: goto label_21496c;
        case 0x214970u: goto label_214970;
        case 0x214974u: goto label_214974;
        case 0x214978u: goto label_214978;
        case 0x21497cu: goto label_21497c;
        case 0x214980u: goto label_214980;
        case 0x214984u: goto label_214984;
        case 0x214988u: goto label_214988;
        case 0x21498cu: goto label_21498c;
        case 0x214990u: goto label_214990;
        case 0x214994u: goto label_214994;
        default: break;
    }

    ctx->pc = 0x214848u;

label_214848:
    // 0x214848: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x214848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_21484c:
    // 0x21484c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x21484cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_214850:
    // 0x214850: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x214850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_214854:
    // 0x214854: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x214854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_214858:
    // 0x214858: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x214858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_21485c:
    // 0x21485c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21485cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_214860:
    // 0x214860: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x214860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_214864:
    // 0x214864: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x214864u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_214868:
    // 0x214868: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x214868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_21486c:
    // 0x21486c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x21486cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_214870:
    // 0x214870: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x214870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_214874:
    // 0x214874: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x214874u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_214878:
    // 0x214878: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x214878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_21487c:
    // 0x21487c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x21487cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_214880:
    // 0x214880: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x214880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_214884:
    // 0x214884: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x214884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_214888:
    // 0x214888: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x214888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_21488c:
    // 0x21488c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x21488cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_214890:
    // 0x214890: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x214890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_214894:
    // 0x214894: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x214894u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_214898:
    // 0x214898: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x214898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_21489c:
    // 0x21489c: 0x24a599b8  addiu       $a1, $a1, -0x6648
    ctx->pc = 0x21489cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941112));
label_2148a0:
    // 0x2148a0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2148a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_2148a4:
    // 0x2148a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2148a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2148a8:
    // 0x2148a8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2148a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_2148ac:
    // 0x2148ac: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2148acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2148b0:
    // 0x2148b0: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x2148b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_2148b4:
    // 0x2148b4: 0xc1ff91c  jal         func_7FE470
label_2148b8:
    if (ctx->pc == 0x2148B8u) {
        ctx->pc = 0x2148B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148B4u;
        // 0x2148b8: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2148BCu;
        goto label_2148bc;
    }
    ctx->pc = 0x2148B4u;
    SET_GPR_U32(ctx, 31, 0x2148BCu);
    ctx->pc = 0x2148B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2148B4u;
    // 0x2148b8: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2148B4u, 0x2148BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2148BCu;
label_2148bc:
    // 0x2148bc: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_2148c0:
    if (ctx->pc == 0x2148C0u) {
        ctx->pc = 0x2148C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148BCu;
        // 0x2148c0: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2148C4u;
        goto label_2148c4;
    }
    ctx->pc = 0x2148BCu;
    {
        const bool branch_taken_0x2148bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2148C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148BCu;
        // 0x2148c0: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2148bc) {
            ctx->pc = 0x214960u;
            goto label_214960;
        }
    }
    ctx->pc = 0x2148C4u;
label_2148c4:
    // 0x2148c4: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
label_2148c8:
    if (ctx->pc == 0x2148C8u) {
        ctx->pc = 0x2148C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148C4u;
        // 0x2148c8: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2148CCu;
        goto label_2148cc;
    }
    ctx->pc = 0x2148C4u;
    {
        const bool branch_taken_0x2148c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2148C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148C4u;
        // 0x2148c8: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2148c4) {
            ctx->pc = 0x214904u;
            goto label_214904;
        }
    }
    ctx->pc = 0x2148CCu;
label_2148cc:
    // 0x2148cc: 0xc19471a  jal         func_651C68
label_2148d0:
    if (ctx->pc == 0x2148D0u) {
        ctx->pc = 0x2148D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148CCu;
        // 0x2148d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2148D4u;
        goto label_2148d4;
    }
    ctx->pc = 0x2148CCu;
    SET_GPR_U32(ctx, 31, 0x2148D4u);
    ctx->pc = 0x2148D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2148CCu;
    // 0x2148d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x2148CCu, 0x2148D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2148D4u;
label_2148d4:
    // 0x2148d4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2148d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_2148d8:
    // 0x2148d8: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x2148d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_2148dc:
    // 0x2148dc: 0x246345c0  addiu       $v1, $v1, 0x45C0
    ctx->pc = 0x2148dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17856));
label_2148e0:
    // 0x2148e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2148e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2148e4:
    // 0x2148e4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x2148e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2148e8:
    // 0x2148e8: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x2148e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2148ec:
    // 0x2148ec: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2148ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2148f0:
    // 0x2148f0: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x2148f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_2148f4:
    // 0x2148f4: 0x40f809  jalr        $v0
label_2148f8:
    if (ctx->pc == 0x2148F8u) {
        ctx->pc = 0x2148F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148F4u;
        // 0x2148f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2148FCu;
        goto label_2148fc;
    }
    ctx->pc = 0x2148F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2148FCu);
        ctx->pc = 0x2148F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148F4u;
        // 0x2148f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2148F4u, 0x2148FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2148FCu;
label_2148fc:
    // 0x2148fc: 0x10000019  b           . + 4 + (0x19 << 2)
label_214900:
    if (ctx->pc == 0x214900u) {
        ctx->pc = 0x214900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148FCu;
        // 0x214900: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214904u;
        goto label_214904;
    }
    ctx->pc = 0x2148FCu;
    {
        const bool branch_taken_0x2148fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2148FCu;
        // 0x214900: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2148fc) {
            ctx->pc = 0x214964u;
            goto label_214964;
        }
    }
    ctx->pc = 0x214904u;
label_214904:
    // 0x214904: 0x16230003  bne         $s1, $v1, . + 4 + (0x3 << 2)
label_214908:
    if (ctx->pc == 0x214908u) {
        ctx->pc = 0x214908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214904u;
        // 0x214908: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        ctx->pc = 0x21490Cu;
        goto label_21490c;
    }
    ctx->pc = 0x214904u;
    {
        const bool branch_taken_0x214904 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x214908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214904u;
        // 0x214908: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214904) {
            ctx->pc = 0x214914u;
            goto label_214914;
        }
    }
    ctx->pc = 0x21490Cu;
label_21490c:
    // 0x21490c: 0x10000007  b           . + 4 + (0x7 << 2)
label_214910:
    if (ctx->pc == 0x214910u) {
        ctx->pc = 0x214910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21490Cu;
        // 0x214910: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214914u;
        goto label_214914;
    }
    ctx->pc = 0x21490Cu;
    {
        const bool branch_taken_0x21490c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21490Cu;
        // 0x214910: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21490c) {
            ctx->pc = 0x21492Cu;
            goto label_21492c;
        }
    }
    ctx->pc = 0x214914u;
label_214914:
    // 0x214914: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_214918:
    if (ctx->pc == 0x214918u) {
        ctx->pc = 0x214918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214914u;
        // 0x214918: 0x386303f1  xori        $v1, $v1, 0x3F1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1009);
        ctx->in_delay_slot = false;
        ctx->pc = 0x21491Cu;
        goto label_21491c;
    }
    ctx->pc = 0x214914u;
    {
        const bool branch_taken_0x214914 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x214918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214914u;
        // 0x214918: 0x386303f1  xori        $v1, $v1, 0x3F1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1009);
        ctx->in_delay_slot = false;
        if (branch_taken_0x214914) {
            ctx->pc = 0x214924u;
            goto label_214924;
        }
    }
    ctx->pc = 0x21491Cu;
label_21491c:
    // 0x21491c: 0x10000003  b           . + 4 + (0x3 << 2)
label_214920:
    if (ctx->pc == 0x214920u) {
        ctx->pc = 0x214920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21491Cu;
        // 0x214920: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214924u;
        goto label_214924;
    }
    ctx->pc = 0x21491Cu;
    {
        const bool branch_taken_0x21491c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21491Cu;
        // 0x214920: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21491c) {
            ctx->pc = 0x21492Cu;
            goto label_21492c;
        }
    }
    ctx->pc = 0x214924u;
label_214924:
    // 0x214924: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x214924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_214928:
    // 0x214928: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x214928u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_21492c:
    // 0x21492c: 0x27a30018  addiu       $v1, $sp, 0x18
    ctx->pc = 0x21492cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_214930:
    // 0x214930: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x214930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_214934:
    // 0x214934: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x214934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_214938:
    // 0x214938: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x214938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_21493c:
    // 0x21493c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x21493cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_214940:
    // 0x214940: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x214940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_214944:
    // 0x214944: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x214944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_214948:
    // 0x214948: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x214948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_21494c:
    // 0x21494c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x21494cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_214950:
    // 0x214950: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x214950u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_214954:
    // 0x214954: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x214954u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_214958:
    // 0x214958: 0xc084684  jal         func_211A10
label_21495c:
    if (ctx->pc == 0x21495Cu) {
        ctx->pc = 0x21495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214958u;
        // 0x21495c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214960u;
        goto label_214960;
    }
    ctx->pc = 0x214958u;
    SET_GPR_U32(ctx, 31, 0x214960u);
    ctx->pc = 0x21495Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214958u;
    // 0x21495c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x211A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211A10u, 0x214958u, 0x214960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214960u;
label_214960:
    // 0x214960: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x214960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_214964:
    // 0x214964: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x214964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_214968:
    // 0x214968: 0xaee30000  sw          $v1, 0x0($s7)
    ctx->pc = 0x214968u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
label_21496c:
    // 0x21496c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x21496cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_214970:
    // 0x214970: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x214970u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_214974:
    // 0x214974: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x214974u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_214978:
    // 0x214978: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x214978u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_21497c:
    // 0x21497c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x21497cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_214980:
    // 0x214980: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x214980u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_214984:
    // 0x214984: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x214984u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_214988:
    // 0x214988: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x214988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_21498c:
    // 0x21498c: 0x3e00008  jr          $ra
label_214990:
    if (ctx->pc == 0x214990u) {
        ctx->pc = 0x214990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21498Cu;
        // 0x214990: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x214994u;
        goto label_214994;
    }
    ctx->pc = 0x21498Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21498Cu;
        // 0x214990: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21498Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214994u;
label_214994:
    // 0x214994: 0x0  nop
    ctx->pc = 0x214994u;
    // NOP
}

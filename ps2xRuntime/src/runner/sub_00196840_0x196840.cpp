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

// Function: sub_00196840
// Address: 0x196840 - 0x196a78
void sub_00196840_0x196840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196840_0x196840");
#endif

    switch (ctx->pc) {
        case 0x196894u: goto label_196894;
        case 0x1968b0u: goto label_1968b0;
        case 0x1968d8u: goto label_1968d8;
        case 0x1968f4u: goto label_1968f4;
        case 0x196914u: goto label_196914;
        case 0x196948u: goto label_196948;
        case 0x196970u: goto label_196970;
        case 0x196988u: goto label_196988;
        case 0x1969bcu: goto label_1969bc;
        case 0x1969fcu: goto label_1969fc;
        case 0x196a24u: goto label_196a24;
        case 0x196a3cu: goto label_196a3c;
        default: break;
    }

    ctx->pc = 0x196840u;

    // 0x196840: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x196840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x196844: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x196844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x196848: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x196848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x19684c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19684cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196850: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x196850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x196854: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x196854u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196858: 0x30de00ff  andi        $fp, $a2, 0xFF
    ctx->pc = 0x196858u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x19685c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x19685cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x196860: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x196860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x196864: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x196864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196868: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x196868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x19686c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19686cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196870: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x196870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x196874: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x196874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x196878: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x196878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x19687c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x19687cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x196880: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x196880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x196884: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x196884u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x196888: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x196888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19688c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x19688Cu;
    SET_GPR_U32(ctx, 31, 0x196894u);
    ctx->pc = 0x196890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19688Cu;
    // 0x196890: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19688Cu, 0x196894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196894u;
label_196894:
    // 0x196894: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x196894u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196898: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x196898u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19689c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19689cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1968a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1968a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1968a4: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1968a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1968a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1968A8u;
    SET_GPR_U32(ctx, 31, 0x1968B0u);
    ctx->pc = 0x1968ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1968A8u;
    // 0x1968ac: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1968A8u, 0x1968B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1968B0u;
label_1968b0:
    // 0x1968b0: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1968b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1968b4: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1968b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x1968b8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1968b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1968bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1968bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1968c0: 0xafb00028  sw          $s0, 0x28($sp)
    ctx->pc = 0x1968c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    // 0x1968c4: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x1968c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x1968c8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1968c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1968cc: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1968ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1968d0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1968D0u;
    SET_GPR_U32(ctx, 31, 0x1968D8u);
    ctx->pc = 0x1968D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1968D0u;
    // 0x1968d4: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1968D0u, 0x1968D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1968D8u;
label_1968d8:
    // 0x1968d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1968D8u;
    {
        const bool branch_taken_0x1968d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1968DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968D8u;
        // 0x1968dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1968d8) {
            ctx->pc = 0x1968F8u;
            goto label_1968f8;
        }
    }
    ctx->pc = 0x1968E0u;
    // 0x1968e0: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1968e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x1968e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1968e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1968e8: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x1968e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x1968ec: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1968ECu;
    SET_GPR_U32(ctx, 31, 0x1968F4u);
    ctx->pc = 0x1968F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1968ECu;
    // 0x1968f0: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1968ECu, 0x1968F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1968F4u;
label_1968f4:
    // 0x1968f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1968f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1968f8:
    // 0x1968f8: 0x16200016  bnez        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1968F8u;
    {
        const bool branch_taken_0x1968f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1968FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968F8u;
        // 0x1968fc: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1968f8) {
            ctx->pc = 0x196954u;
            goto label_196954;
        }
    }
    ctx->pc = 0x196900u;
    // 0x196900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196904: 0x24a562e0  addiu       $a1, $a1, 0x62E0
    ctx->pc = 0x196904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25312));
    // 0x196908: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x196908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19690c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19690Cu;
    SET_GPR_U32(ctx, 31, 0x196914u);
    ctx->pc = 0x196910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19690Cu;
    // 0x196910: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19690Cu, 0x196914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196914u;
label_196914:
    // 0x196914: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x196914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196918: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x196918u;
    {
        const bool branch_taken_0x196918 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196918u;
        // 0x19691c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196918) {
            ctx->pc = 0x196954u;
            goto label_196954;
        }
    }
    ctx->pc = 0x196920u;
    // 0x196920: 0x8faa0020  lw          $t2, 0x20($sp)
    ctx->pc = 0x196920u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x196924: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x196924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196928: 0x24a56318  addiu       $a1, $a1, 0x6318
    ctx->pc = 0x196928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25368));
    // 0x19692c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x19692cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196930: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x196930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196934: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x196934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x196938: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x196938u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x19693c: 0x240b001f  addiu       $t3, $zero, 0x1F
    ctx->pc = 0x19693cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x196940: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x196940u;
    SET_GPR_U32(ctx, 31, 0x196948u);
    ctx->pc = 0x196944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196940u;
    // 0x196944: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196940u, 0x196948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196948u;
label_196948:
    // 0x196948: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x196948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x19694c: 0x97b40010  lhu         $s4, 0x10($sp)
    ctx->pc = 0x19694cu;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196950: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x196950u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_196954:
    // 0x196954: 0x1280002e  beqz        $s4, . + 4 + (0x2E << 2)
    ctx->pc = 0x196954u;
    {
        const bool branch_taken_0x196954 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x196958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196954u;
        // 0x196958: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196954) {
            ctx->pc = 0x196A10u;
            goto label_196a10;
        }
    }
    ctx->pc = 0x19695Cu;
    // 0x19695c: 0x3c170011  lui         $s7, 0x11
    ctx->pc = 0x19695cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17 << 16));
    // 0x196960: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x196960u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x196964: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x196964u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x196968: 0x24130063  addiu       $s3, $zero, 0x63
    ctx->pc = 0x196968u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x19696c: 0x0  nop
    ctx->pc = 0x19696cu;
    // NOP
label_196970:
    // 0x196970: 0x56200024  bnel        $s1, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x196970u;
    {
        const bool branch_taken_0x196970 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x196970) {
            ctx->pc = 0x196974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196970u;
            // 0x196974: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196A04u;
            goto label_196a04;
        }
    }
    ctx->pc = 0x196978u;
    // 0x196978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19697c: 0x26e55d50  addiu       $a1, $s7, 0x5D50
    ctx->pc = 0x19697cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 23888));
    // 0x196980: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x196980u;
    SET_GPR_U32(ctx, 31, 0x196988u);
    ctx->pc = 0x196984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196980u;
    // 0x196984: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196980u, 0x196988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196988u;
label_196988:
    // 0x196988: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x196988u;
    {
        const bool branch_taken_0x196988 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x19698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196988u;
        // 0x19698c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196988) {
            ctx->pc = 0x19699Cu;
            goto label_19699c;
        }
    }
    ctx->pc = 0x196990u;
    // 0x196990: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x196990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x196994: 0x21023  negu        $v0, $v0
    ctx->pc = 0x196994u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x196998: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x196998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_19699c:
    // 0x19699c: 0x56200019  bnel        $s1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x19699Cu;
    {
        const bool branch_taken_0x19699c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x19699c) {
            ctx->pc = 0x1969A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19699Cu;
            // 0x1969a0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196A04u;
            goto label_196a04;
        }
    }
    ctx->pc = 0x1969A4u;
    // 0x1969a4: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1969a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1969a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1969a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1969ac: 0x26c56398  addiu       $a1, $s6, 0x6398
    ctx->pc = 0x1969acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 25496));
    // 0x1969b0: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x1969b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1969b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1969B4u;
    SET_GPR_U32(ctx, 31, 0x1969BCu);
    ctx->pc = 0x1969B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1969B4u;
    // 0x1969b8: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1969B4u, 0x1969BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1969BCu;
label_1969bc:
    // 0x1969bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1969bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1969c0: 0x56200010  bnel        $s1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1969C0u;
    {
        const bool branch_taken_0x1969c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1969c0) {
            ctx->pc = 0x1969C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1969C0u;
            // 0x1969c4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196A04u;
            goto label_196a04;
        }
    }
    ctx->pc = 0x1969C8u;
    // 0x1969c8: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x1969c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1969cc: 0x26a563c8  addiu       $a1, $s5, 0x63C8
    ctx->pc = 0x1969ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 25544));
    // 0x1969d0: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1969d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1969d4: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x1969d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1969d8: 0x4e00004  bltz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1969D8u;
    {
        const bool branch_taken_0x1969d8 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x1969DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969D8u;
        // 0x1969dc: 0x8fa60028  lw          $a2, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1969d8) {
            ctx->pc = 0x1969ECu;
            goto label_1969ec;
        }
    }
    ctx->pc = 0x1969E0u;
    // 0x1969e0: 0x28e20064  slti        $v0, $a3, 0x64
    ctx->pc = 0x1969e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1969e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1969E4u;
    {
        const bool branch_taken_0x1969e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1969E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969E4u;
        // 0x1969e8: 0x262380a  movz        $a3, $s3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1969e4) {
            ctx->pc = 0x1969F0u;
            goto label_1969f0;
        }
    }
    ctx->pc = 0x1969ECu;
label_1969ec:
    // 0x1969ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1969ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1969f0:
    // 0x1969f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1969f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1969f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1969F4u;
    SET_GPR_U32(ctx, 31, 0x1969FCu);
    ctx->pc = 0x1969F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1969F4u;
    // 0x1969f8: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1969F4u, 0x1969FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1969FCu;
label_1969fc:
    // 0x1969fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1969fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196a00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x196a00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_196a04:
    // 0x196a04: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x196a04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x196a08: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x196A08u;
    {
        const bool branch_taken_0x196a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x196a08) {
            ctx->pc = 0x196970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_196970;
        }
    }
    ctx->pc = 0x196A10u;
label_196a10:
    // 0x196a10: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x196a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196a14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x196A14u;
    {
        const bool branch_taken_0x196a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A14u;
        // 0x196a18: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196a14) {
            ctx->pc = 0x196A28u;
            goto label_196a28;
        }
    }
    ctx->pc = 0x196A1Cu;
    // 0x196a1c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x196A1Cu;
    SET_GPR_U32(ctx, 31, 0x196A24u);
    ctx->pc = 0x196A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196A1Cu;
    // 0x196a20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x196A1Cu, 0x196A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196A24u;
label_196a24:
    // 0x196a24: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x196a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_196a28:
    // 0x196a28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x196A28u;
    {
        const bool branch_taken_0x196a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A28u;
        // 0x196a2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196a28) {
            ctx->pc = 0x196A40u;
            goto label_196a40;
        }
    }
    ctx->pc = 0x196A30u;
    // 0x196a30: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x196a30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x196a34: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x196A34u;
    SET_GPR_U32(ctx, 31, 0x196A3Cu);
    ctx->pc = 0x196A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196A34u;
    // 0x196a38: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x196A34u, 0x196A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196A3Cu;
label_196a3c:
    // 0x196a3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x196a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196a40:
    // 0x196a40: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x196a40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196a44: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x196a44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x196a48: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x196a48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x196a4c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x196a4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x196a50: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x196a50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x196a54: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x196a54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x196a58: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x196a58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x196a5c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x196a5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x196a60: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x196a60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x196a64: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x196a64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x196a68: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x196a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x196a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x196A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196A6Cu;
        // 0x196a70: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196A74u;
    // 0x196a74: 0x0  nop
    ctx->pc = 0x196a74u;
    // NOP
}

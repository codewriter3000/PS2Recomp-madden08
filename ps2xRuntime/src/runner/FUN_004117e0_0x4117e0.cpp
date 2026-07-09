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

// Function: FUN_004117e0
// Address: 0x4117e0 - 0x4119b0
void FUN_004117e0_0x4117e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004117e0_0x4117e0");
#endif

    switch (ctx->pc) {
        case 0x411850u: goto label_411850;
        case 0x411864u: goto label_411864;
        case 0x411874u: goto label_411874;
        case 0x411884u: goto label_411884;
        case 0x4118acu: goto label_4118ac;
        case 0x4118d8u: goto label_4118d8;
        case 0x41190cu: goto label_41190c;
        case 0x41191cu: goto label_41191c;
        case 0x411924u: goto label_411924;
        case 0x411934u: goto label_411934;
        case 0x411948u: goto label_411948;
        case 0x411958u: goto label_411958;
        case 0x411960u: goto label_411960;
        case 0x411970u: goto label_411970;
        default: break;
    }

    ctx->pc = 0x4117e0u;

    // 0x4117e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4117e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4117e4: 0x8f820930  lw          $v0, 0x930($gp)
    ctx->pc = 0x4117e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x4117e8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4117e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4117ec: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4117ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4117f0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4117f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4117f4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4117f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4117f8: 0x16a080  sll         $s4, $s6, 2
    ctx->pc = 0x4117f8u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x4117fc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4117fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x411800: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x411800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x411804: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x411804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x411808: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x411808u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41180c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x41180cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x411810: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x411810u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411814: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x411814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x411818: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x411818u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41181c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x41181cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x411820: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x411820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x411824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x411824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x411828: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x411828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41182c: 0x10600053  beqz        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x41182Cu;
    {
        const bool branch_taken_0x41182c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x411830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41182Cu;
        // 0x411830: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41182c) {
            ctx->pc = 0x41197Cu;
            goto label_41197c;
        }
    }
    ctx->pc = 0x411834u;
    // 0x411834: 0x92e20000  lbu         $v0, 0x0($s7)
    ctx->pc = 0x411834u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x411838: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x411838u;
    {
        const bool branch_taken_0x411838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411838u;
        // 0x41183c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411838) {
            ctx->pc = 0x41188Cu;
            goto label_41188c;
        }
    }
    ctx->pc = 0x411840u;
    // 0x411840: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x411840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411844: 0x2610e0f8  addiu       $s0, $s0, -0x1F08
    ctx->pc = 0x411844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959352));
    // 0x411848: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x411848u;
    SET_GPR_U32(ctx, 31, 0x411850u);
    ctx->pc = 0x41184Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411848u;
    // 0x41184c: 0x3c110088  lui         $s1, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x411848u, 0x411850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411850u;
label_411850:
    // 0x411850: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x411850u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411854: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x411854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411858: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x411858u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x41185c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x41185Cu;
    SET_GPR_U32(ctx, 31, 0x411864u);
    ctx->pc = 0x411860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41185Cu;
    // 0x411860: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x41185Cu, 0x411864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411864u;
label_411864:
    // 0x411864: 0x263170d0  addiu       $s1, $s1, 0x70D0
    ctx->pc = 0x411864u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28880));
    // 0x411868: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x411868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41186c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x41186Cu;
    SET_GPR_U32(ctx, 31, 0x411874u);
    ctx->pc = 0x411870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41186Cu;
    // 0x411870: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x41186Cu, 0x411874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411874u;
label_411874:
    // 0x411874: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x411874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x411878: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x411878u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x41187c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x41187Cu;
    SET_GPR_U32(ctx, 31, 0x411884u);
    ctx->pc = 0x411880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41187Cu;
    // 0x411880: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x41187Cu, 0x411884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411884u;
label_411884:
    // 0x411884: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x411884u;
    {
        const bool branch_taken_0x411884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x411888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411884u;
        // 0x411888: 0x8f820930  lw          $v0, 0x930($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411884) {
            ctx->pc = 0x4118B0u;
            goto label_4118b0;
        }
    }
    ctx->pc = 0x41188Cu;
label_41188c:
    // 0x41188c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x41188cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x411890: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x411890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411894: 0x246270d0  addiu       $v0, $v1, 0x70D0
    ctx->pc = 0x411894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 28880));
    // 0x411898: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x411898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41189c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x41189cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4118a0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x4118a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4118a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4118A4u;
    SET_GPR_U32(ctx, 31, 0x4118ACu);
    ctx->pc = 0x4118A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4118A4u;
    // 0x4118a8: 0x60f02d  daddu       $fp, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4118A4u, 0x4118ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4118ACu;
label_4118ac:
    // 0x4118ac: 0x8f820930  lw          $v0, 0x930($gp)
    ctx->pc = 0x4118acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
label_4118b0:
    // 0x4118b0: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x4118b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x4118b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4118b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4118b8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x4118b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4118bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4118bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4118c0: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x4118c0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4118c4: 0x16c50006  bne         $s6, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4118C4u;
    {
        const bool branch_taken_0x4118c4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 5));
        ctx->pc = 0x4118C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4118C4u;
        // 0x4118c8: 0xa2e40000  sb          $a0, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4118c4) {
            ctx->pc = 0x4118E0u;
            goto label_4118e0;
        }
    }
    ctx->pc = 0x4118CCu;
    // 0x4118cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4118ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4118d0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x4118D0u;
    SET_GPR_U32(ctx, 31, 0x4118D8u);
    ctx->pc = 0x4118D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4118D0u;
    // 0x4118d4: 0x27d070d0  addiu       $s0, $fp, 0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 28880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4118D0u, 0x4118D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4118D8u;
label_4118d8:
    // 0x4118d8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4118D8u;
    {
        const bool branch_taken_0x4118d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4118DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4118D8u;
        // 0x4118dc: 0x8e050040  lw          $a1, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4118d8) {
            ctx->pc = 0x411964u;
            goto label_411964;
        }
    }
    ctx->pc = 0x4118E0u;
label_4118e0:
    // 0x4118e0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x4118e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4118e4: 0x16c20026  bne         $s6, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4118E4u;
    {
        const bool branch_taken_0x4118e4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x4118E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4118E4u;
        // 0x4118e8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4118e4) {
            ctx->pc = 0x411980u;
            goto label_411980;
        }
    }
    ctx->pc = 0x4118ECu;
    // 0x4118ec: 0x8f820930  lw          $v0, 0x930($gp)
    ctx->pc = 0x4118ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x4118f0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x4118f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x4118f4: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x4118F4u;
    {
        const bool branch_taken_0x4118f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4118F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4118F4u;
        // 0x4118f8: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4118f4) {
            ctx->pc = 0x41197Cu;
            goto label_41197c;
        }
    }
    ctx->pc = 0x4118FCu;
    // 0x4118fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4118fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411900: 0x2610e0f8  addiu       $s0, $s0, -0x1F08
    ctx->pc = 0x411900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959352));
    // 0x411904: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x411904u;
    SET_GPR_U32(ctx, 31, 0x41190Cu);
    ctx->pc = 0x411908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411904u;
    // 0x411908: 0x27d170d0  addiu       $s1, $fp, 0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 28880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x411904u, 0x41190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41190Cu;
label_41190c:
    // 0x41190c: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x41190cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x411910: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x411910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411914: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x411914u;
    SET_GPR_U32(ctx, 31, 0x41191Cu);
    ctx->pc = 0x411918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411914u;
    // 0x411918: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x411914u, 0x41191Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41191Cu;
label_41191c:
    // 0x41191c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x41191Cu;
    SET_GPR_U32(ctx, 31, 0x411924u);
    ctx->pc = 0x411920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41191Cu;
    // 0x411920: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x41191Cu, 0x411924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411924u;
label_411924:
    // 0x411924: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x411924u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x411928: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x411928u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x41192c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x41192Cu;
    SET_GPR_U32(ctx, 31, 0x411934u);
    ctx->pc = 0x411930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41192Cu;
    // 0x411930: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x41192Cu, 0x411934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411934u;
label_411934:
    // 0x411934: 0x8f830930  lw          $v1, 0x930($gp)
    ctx->pc = 0x411934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x411938: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x411938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41193c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x41193cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x411940: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x411940u;
    SET_GPR_U32(ctx, 31, 0x411948u);
    ctx->pc = 0x411944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411940u;
    // 0x411944: 0x2a2a821  addu        $s5, $s5, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x411940u, 0x411948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411948u;
label_411948:
    // 0x411948: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x411948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41194c: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x41194cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x411950: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x411950u;
    SET_GPR_U32(ctx, 31, 0x411958u);
    ctx->pc = 0x411954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411950u;
    // 0x411954: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x411950u, 0x411958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411958u;
label_411958:
    // 0x411958: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x411958u;
    SET_GPR_U32(ctx, 31, 0x411960u);
    ctx->pc = 0x41195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411958u;
    // 0x41195c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x411958u, 0x411960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411960u;
label_411960:
    // 0x411960: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x411960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_411964:
    // 0x411964: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x411964u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x411968: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x411968u;
    SET_GPR_U32(ctx, 31, 0x411970u);
    ctx->pc = 0x41196Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411968u;
    // 0x41196c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x411968u, 0x411970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411970u;
label_411970:
    // 0x411970: 0x8f830930  lw          $v1, 0x930($gp)
    ctx->pc = 0x411970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x411974: 0x8c620040  lw          $v0, 0x40($v1)
    ctx->pc = 0x411974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x411978: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x411978u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_41197c:
    // 0x41197c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x41197cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_411980:
    // 0x411980: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x411980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x411984: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x411984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x411988: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x411988u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x41198c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x41198cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x411990: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x411990u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x411994: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x411994u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x411998: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x411998u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41199c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x41199cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4119a0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4119a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4119a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4119a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4119a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4119A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4119ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4119A8u;
        // 0x4119ac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4119A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4119B0u;
}

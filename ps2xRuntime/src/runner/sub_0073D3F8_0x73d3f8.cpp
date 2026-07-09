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

// Function: sub_0073D3F8
// Address: 0x73d3f8 - 0x73d6d8
void sub_0073D3F8_0x73d3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073D3F8_0x73d3f8");
#endif

    switch (ctx->pc) {
        case 0x73d458u: goto label_73d458;
        case 0x73d46cu: goto label_73d46c;
        case 0x73d474u: goto label_73d474;
        case 0x73d47cu: goto label_73d47c;
        case 0x73d484u: goto label_73d484;
        case 0x73d4a8u: goto label_73d4a8;
        case 0x73d4e8u: goto label_73d4e8;
        case 0x73d4f0u: goto label_73d4f0;
        case 0x73d544u: goto label_73d544;
        case 0x73d554u: goto label_73d554;
        case 0x73d568u: goto label_73d568;
        case 0x73d580u: goto label_73d580;
        case 0x73d5a0u: goto label_73d5a0;
        case 0x73d5a8u: goto label_73d5a8;
        case 0x73d5d8u: goto label_73d5d8;
        case 0x73d5ecu: goto label_73d5ec;
        case 0x73d604u: goto label_73d604;
        case 0x73d678u: goto label_73d678;
        case 0x73d684u: goto label_73d684;
        case 0x73d6a4u: goto label_73d6a4;
        default: break;
    }

    ctx->pc = 0x73d3f8u;

    // 0x73d3f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x73d3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x73d3fc: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x73d3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x73d400: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x73d400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x73d404: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x73d404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x73d408: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x73d408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d40c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x73d40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x73d410: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x73d410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d414: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x73d414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x73d418: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x73d418u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d41c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x73d41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x73d420: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x73d420u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d424: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x73d424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x73d428: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x73d428u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d42c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x73d42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x73d430: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x73d430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x73d434: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x73d434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x73d438: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x73d438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x73d43c: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x73d43cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x73d440: 0xafaa001c  sw          $t2, 0x1C($sp)
    ctx->pc = 0x73d440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 10));
    // 0x73d444: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x73d444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x73d448: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x73d448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x73d44c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x73d44cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x73d450: 0xc1c8b02  jal         func_722C08
    ctx->pc = 0x73D450u;
    SET_GPR_U32(ctx, 31, 0x73D458u);
    ctx->pc = 0x73D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D450u;
    // 0x73d454: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C08u, 0x73D450u, 0x73D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D458u;
label_73d458:
    // 0x73d458: 0x50400093  beql        $v0, $zero, . + 4 + (0x93 << 2)
    ctx->pc = 0x73D458u;
    {
        const bool branch_taken_0x73d458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73d458) {
            ctx->pc = 0x73D45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D458u;
            // 0x73d45c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D6A8u;
            goto label_73d6a8;
        }
    }
    ctx->pc = 0x73D460u;
    // 0x73d460: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x73d460u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x73d464: 0xc1cad00  jal         func_72B400
    ctx->pc = 0x73D464u;
    SET_GPR_U32(ctx, 31, 0x73D46Cu);
    ctx->pc = 0x73D468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D464u;
    // 0x73d468: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x73D464u, 0x73D46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D46Cu;
label_73d46c:
    // 0x73d46c: 0xc1cab5e  jal         func_72AD78
    ctx->pc = 0x73D46Cu;
    SET_GPR_U32(ctx, 31, 0x73D474u);
    ctx->pc = 0x73D470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D46Cu;
    // 0x73d470: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x73D46Cu, 0x73D474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D474u;
label_73d474:
    // 0x73d474: 0xc1caace  jal         func_72AB38
    ctx->pc = 0x73D474u;
    SET_GPR_U32(ctx, 31, 0x73D47Cu);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x73D474u, 0x73D47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D47Cu;
label_73d47c:
    // 0x73d47c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x73D47Cu;
    SET_GPR_U32(ctx, 31, 0x73D484u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x73D47Cu, 0x73D484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D484u;
label_73d484:
    // 0x73d484: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x73d484u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d488: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x73d488u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x73d48c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73D48Cu;
    {
        const bool branch_taken_0x73d48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73d48c) {
            ctx->pc = 0x73D4A0u;
            goto label_73d4a0;
        }
    }
    ctx->pc = 0x73D494u;
    // 0x73d494: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x73d494u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x73d498: 0x50400083  beql        $v0, $zero, . + 4 + (0x83 << 2)
    ctx->pc = 0x73D498u;
    {
        const bool branch_taken_0x73d498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73d498) {
            ctx->pc = 0x73D49Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D498u;
            // 0x73d49c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D6A8u;
            goto label_73d6a8;
        }
    }
    ctx->pc = 0x73D4A0u;
label_73d4a0:
    // 0x73d4a0: 0xc1760f6  jal         func_5D83D8
    ctx->pc = 0x73D4A0u;
    SET_GPR_U32(ctx, 31, 0x73D4A8u);
    ctx->pc = 0x5D83D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D83D8u, 0x73D4A0u, 0x73D4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D4A8u;
label_73d4a8:
    // 0x73d4a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73d4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d4ac: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x73d4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x73d4b0: 0x2c8300f0  sltiu       $v1, $a0, 0xF0
    ctx->pc = 0x73d4b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)240) ? 1 : 0);
    // 0x73d4b4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x73d4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x73d4b8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x73D4B8u;
    {
        const bool branch_taken_0x73d4b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D4B8u;
        // 0x73d4bc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d4b8) {
            ctx->pc = 0x73D4DCu;
            goto label_73d4dc;
        }
    }
    ctx->pc = 0x73D4C0u;
    // 0x73d4c0: 0x2c82003c  sltiu       $v0, $a0, 0x3C
    ctx->pc = 0x73d4c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x73d4c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73D4C4u;
    {
        const bool branch_taken_0x73d4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D4C4u;
        // 0x73d4c8: 0x2c82002d  sltiu       $v0, $a0, 0x2D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)45) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d4c4) {
            ctx->pc = 0x73D4D4u;
            goto label_73d4d4;
        }
    }
    ctx->pc = 0x73D4CCu;
    // 0x73d4cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x73D4CCu;
    {
        const bool branch_taken_0x73d4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D4CCu;
        // 0x73d4d0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d4cc) {
            ctx->pc = 0x73D4DCu;
            goto label_73d4dc;
        }
    }
    ctx->pc = 0x73D4D4u;
label_73d4d4:
    // 0x73d4d4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x73D4D4u;
    {
        const bool branch_taken_0x73d4d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D4D4u;
        // 0x73d4d8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d4d4) {
            ctx->pc = 0x73D4E0u;
            goto label_73d4e0;
        }
    }
    ctx->pc = 0x73D4DCu;
label_73d4dc:
    // 0x73d4dc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x73d4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_73d4e0:
    // 0x73d4e0: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x73D4E0u;
    SET_GPR_U32(ctx, 31, 0x73D4E8u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x73D4E0u, 0x73D4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D4E8u;
label_73d4e8:
    // 0x73d4e8: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x73D4E8u;
    SET_GPR_U32(ctx, 31, 0x73D4F0u);
    ctx->pc = 0x73D4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D4E8u;
    // 0x73d4ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x73D4E8u, 0x73D4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D4F0u;
label_73d4f0:
    // 0x73d4f0: 0x8604003e  lh          $a0, 0x3E($s0)
    ctx->pc = 0x73d4f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 62)));
    // 0x73d4f4: 0x84430040  lh          $v1, 0x40($v0)
    ctx->pc = 0x73d4f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x73d4f8: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x73d4f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x73d4fc: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73D4FCu;
    {
        const bool branch_taken_0x73d4fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x73D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D4FCu;
        // 0x73d500: 0x9382cd25  lbu         $v0, -0x32DB($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954277)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d4fc) {
            ctx->pc = 0x73D510u;
            goto label_73d510;
        }
    }
    ctx->pc = 0x73D504u;
    // 0x73d504: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73d504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73d508: 0xa382cd25  sb          $v0, -0x32DB($gp)
    ctx->pc = 0x73d508u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954277), (uint8_t)GPR_U32(ctx, 2));
    // 0x73d50c: 0x9382cd25  lbu         $v0, -0x32DB($gp)
    ctx->pc = 0x73d50cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954277)));
label_73d510:
    // 0x73d510: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x73D510u;
    {
        const bool branch_taken_0x73d510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D510u;
        // 0x73d514: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d510) {
            ctx->pc = 0x73D534u;
            goto label_73d534;
        }
    }
    ctx->pc = 0x73D518u;
    // 0x73d518: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x73d518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x73d51c: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x73D51Cu;
    {
        const bool branch_taken_0x73d51c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x73D520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D51Cu;
        // 0x73d520: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d51c) {
            ctx->pc = 0x73D53Cu;
            goto label_73d53c;
        }
    }
    ctx->pc = 0x73D524u;
    // 0x73d524: 0x56020009  bnel        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x73D524u;
    {
        const bool branch_taken_0x73d524 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x73d524) {
            ctx->pc = 0x73D528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D524u;
            // 0x73d528: 0xa380cd25  sb          $zero, -0x32DB($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294954277), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D54Cu;
            goto label_73d54c;
        }
    }
    ctx->pc = 0x73D52Cu;
    // 0x73d52c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x73D52Cu;
    {
        const bool branch_taken_0x73d52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73d52c) {
            ctx->pc = 0x73D54Cu;
            goto label_73d54c;
        }
    }
    ctx->pc = 0x73D534u;
label_73d534:
    // 0x73d534: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73D534u;
    {
        const bool branch_taken_0x73d534 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x73d534) {
            ctx->pc = 0x73D54Cu;
            goto label_73d54c;
        }
    }
    ctx->pc = 0x73D53Cu;
label_73d53c:
    // 0x73d53c: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x73D53Cu;
    SET_GPR_U32(ctx, 31, 0x73D544u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x73D53Cu, 0x73D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D544u;
label_73d544:
    // 0x73d544: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x73D544u;
    {
        const bool branch_taken_0x73d544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73d544) {
            ctx->pc = 0x73D548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73D544u;
            // 0x73d548: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73D54Cu;
            goto label_73d54c;
        }
    }
    ctx->pc = 0x73D54Cu;
label_73d54c:
    // 0x73d54c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x73D54Cu;
    SET_GPR_U32(ctx, 31, 0x73D554u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x73D54Cu, 0x73D554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D554u;
label_73d554:
    // 0x73d554: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x73d554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x73d558: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x73D558u;
    {
        const bool branch_taken_0x73d558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x73d558) {
            ctx->pc = 0x73D578u;
            goto label_73d578;
        }
    }
    ctx->pc = 0x73D560u;
    // 0x73d560: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x73D560u;
    SET_GPR_U32(ctx, 31, 0x73D568u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x73D560u, 0x73D568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D568u;
label_73d568:
    // 0x73d568: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x73d568u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x73d56c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x73D56Cu;
    {
        const bool branch_taken_0x73d56c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D56Cu;
        // 0x73d570: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d56c) {
            ctx->pc = 0x73D578u;
            goto label_73d578;
        }
    }
    ctx->pc = 0x73D574u;
    // 0x73d574: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x73d574u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_73d578:
    // 0x73d578: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x73D578u;
    SET_GPR_U32(ctx, 31, 0x73D580u);
    ctx->pc = 0x73D57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D578u;
    // 0x73d57c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x73D578u, 0x73D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D580u;
label_73d580:
    // 0x73d580: 0x27b30008  addiu       $s3, $sp, 0x8
    ctx->pc = 0x73d580u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x73d584: 0x27b4000c  addiu       $s4, $sp, 0xC
    ctx->pc = 0x73d584u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x73d588: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x73d588u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x73d58c: 0x27b60014  addiu       $s6, $sp, 0x14
    ctx->pc = 0x73d58cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x73d590: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x73D590u;
    {
        const bool branch_taken_0x73d590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D590u;
        // 0x73d594: 0x2450ffff  addiu       $s0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d590) {
            ctx->pc = 0x73D61Cu;
            goto label_73d61c;
        }
    }
    ctx->pc = 0x73D598u;
    // 0x73d598: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73d598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d59c: 0x0  nop
    ctx->pc = 0x73d59cu;
    // NOP
label_73d5a0:
    // 0x73d5a0: 0xc176450  jal         func_5D9140
    ctx->pc = 0x73D5A0u;
    SET_GPR_U32(ctx, 31, 0x73D5A8u);
    ctx->pc = 0x73D5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D5A0u;
    // 0x73d5a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x73D5A0u, 0x73D5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D5A8u;
label_73d5a8:
    // 0x73d5a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x73d5a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d5ac: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x73d5acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x73d5b0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x73D5B0u;
    {
        const bool branch_taken_0x73d5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D5B0u;
        // 0x73d5b4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d5b0) {
            ctx->pc = 0x73D608u;
            goto label_73d608;
        }
    }
    ctx->pc = 0x73D5B8u;
    // 0x73d5b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x73d5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x73d5bc: 0x2442a440  addiu       $v0, $v0, -0x5BC0
    ctx->pc = 0x73d5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943808));
    // 0x73d5c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73d5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x73d5c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73d5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x73d5c8: 0x800008  jr          $a0
    ctx->pc = 0x73D5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73D5D0u: goto label_73d5d0;
            case 0x73D5F8u: goto label_73d5f8;
            case 0x73D608u: goto label_73d608;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D5C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73D5D0u;
label_73d5d0:
    // 0x73d5d0: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x73D5D0u;
    SET_GPR_U32(ctx, 31, 0x73D5D8u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x73D5D0u, 0x73D5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D5D8u;
label_73d5d8:
    // 0x73d5d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x73d5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x73d5dc: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x73D5DCu;
    {
        const bool branch_taken_0x73d5dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x73D5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D5DCu;
        // 0x73d5e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d5dc) {
            ctx->pc = 0x73D608u;
            goto label_73d608;
        }
    }
    ctx->pc = 0x73D5E4u;
    // 0x73d5e4: 0xc176450  jal         func_5D9140
    ctx->pc = 0x73D5E4u;
    SET_GPR_U32(ctx, 31, 0x73D5ECu);
    ctx->pc = 0x73D5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D5E4u;
    // 0x73d5e8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x73D5E4u, 0x73D5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D5ECu;
label_73d5ec:
    // 0x73d5ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x73d5ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d5f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x73D5F0u;
    {
        const bool branch_taken_0x73d5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D5F0u;
        // 0x73d5f4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d5f0) {
            ctx->pc = 0x73D608u;
            goto label_73d608;
        }
    }
    ctx->pc = 0x73D5F8u;
label_73d5f8:
    // 0x73d5f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73d5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d5fc: 0xc176450  jal         func_5D9140
    ctx->pc = 0x73D5FCu;
    SET_GPR_U32(ctx, 31, 0x73D604u);
    ctx->pc = 0x73D600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D5FCu;
    // 0x73d600: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x73D5FCu, 0x73D604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D604u;
label_73d604:
    // 0x73d604: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x73d604u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_73d608:
    // 0x73d608: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x73d608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x73d60c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x73d60cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x73d610: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x73d610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x73d614: 0x1602ffe2  bne         $s0, $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x73D614u;
    {
        const bool branch_taken_0x73d614 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x73D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D614u;
        // 0x73d618: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d614) {
            ctx->pc = 0x73D5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_73d5a0;
        }
    }
    ctx->pc = 0x73D61Cu;
label_73d61c:
    // 0x73d61c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x73d61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x73d620: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x73d620u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x73d624: 0x6200012  bltz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x73D624u;
    {
        const bool branch_taken_0x73d624 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x73D628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D624u;
        // 0x73d628: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d624) {
            ctx->pc = 0x73D670u;
            goto label_73d670;
        }
    }
    ctx->pc = 0x73D62Cu;
    // 0x73d62c: 0x2a22000a  slti        $v0, $s1, 0xA
    ctx->pc = 0x73d62cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x73d630: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x73D630u;
    {
        const bool branch_taken_0x73d630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D630u;
        // 0x73d634: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d630) {
            ctx->pc = 0x73D670u;
            goto label_73d670;
        }
    }
    ctx->pc = 0x73D638u;
    // 0x73d638: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x73d638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x73d63c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x73D63Cu;
    {
        const bool branch_taken_0x73d63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73D640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D63Cu;
        // 0x73d640: 0x24020088  addiu       $v0, $zero, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d63c) {
            ctx->pc = 0x73D670u;
            goto label_73d670;
        }
    }
    ctx->pc = 0x73D644u;
    // 0x73d644: 0x2a220028  slti        $v0, $s1, 0x28
    ctx->pc = 0x73d644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x73d648: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x73D648u;
    {
        const bool branch_taken_0x73d648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73D64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D648u;
        // 0x73d64c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d648) {
            ctx->pc = 0x73D670u;
            goto label_73d670;
        }
    }
    ctx->pc = 0x73D650u;
    // 0x73d650: 0x2a22005b  slti        $v0, $s1, 0x5B
    ctx->pc = 0x73d650u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x73d654: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73D654u;
    {
        const bool branch_taken_0x73d654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73D658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D654u;
        // 0x73d658: 0x2a220047  slti        $v0, $s1, 0x47 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)71) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d654) {
            ctx->pc = 0x73D664u;
            goto label_73d664;
        }
    }
    ctx->pc = 0x73D65Cu;
    // 0x73d65c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x73D65Cu;
    {
        const bool branch_taken_0x73d65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D65Cu;
        // 0x73d660: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d65c) {
            ctx->pc = 0x73D670u;
            goto label_73d670;
        }
    }
    ctx->pc = 0x73D664u;
label_73d664:
    // 0x73d664: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x73D664u;
    {
        const bool branch_taken_0x73d664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73D668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D664u;
        // 0x73d668: 0x24020048  addiu       $v0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73d664) {
            ctx->pc = 0x73D670u;
            goto label_73d670;
        }
    }
    ctx->pc = 0x73D66Cu;
    // 0x73d66c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x73d66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_73d670:
    // 0x73d670: 0xc1c6f40  jal         func_71BD00
    ctx->pc = 0x73D670u;
    SET_GPR_U32(ctx, 31, 0x73D678u);
    ctx->pc = 0x73D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D670u;
    // 0x73d674: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71BD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71BD00u, 0x73D670u, 0x73D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D678u;
label_73d678:
    // 0x73d678: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x73d678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x73d67c: 0xc1c6e80  jal         func_71BA00
    ctx->pc = 0x73D67Cu;
    SET_GPR_U32(ctx, 31, 0x73D684u);
    ctx->pc = 0x73D680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D67Cu;
    // 0x73d680: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71BA00u, 0x73D67Cu, 0x73D684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D684u;
label_73d684:
    // 0x73d684: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x73d684u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x73d688: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x73d688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d68c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x73d68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d690: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x73d690u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d694: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x73d694u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d698: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x73d698u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73d69c: 0xc1cc5ce  jal         func_731738
    ctx->pc = 0x73D69Cu;
    SET_GPR_U32(ctx, 31, 0x73D6A4u);
    ctx->pc = 0x73D6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73D69Cu;
    // 0x73d6a0: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731738u, 0x73D69Cu, 0x73D6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73D6A4u;
label_73d6a4:
    // 0x73d6a4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x73d6a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_73d6a8:
    // 0x73d6a8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x73d6a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x73d6ac: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x73d6acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x73d6b0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x73d6b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x73d6b4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x73d6b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x73d6b8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x73d6b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x73d6bc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x73d6bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73d6c0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x73d6c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x73d6c4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x73d6c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x73d6c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x73d6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x73d6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x73D6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73D6CCu;
        // 0x73d6d0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73D6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73D6D4u;
    // 0x73d6d4: 0x0  nop
    ctx->pc = 0x73d6d4u;
    // NOP
}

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

// Function: sub_0027D418
// Address: 0x27d418 - 0x27d608
void sub_0027D418_0x27d418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027D418_0x27d418");
#endif

    switch (ctx->pc) {
        case 0x27d4a4u: goto label_27d4a4;
        case 0x27d4e4u: goto label_27d4e4;
        case 0x27d4f4u: goto label_27d4f4;
        case 0x27d504u: goto label_27d504;
        case 0x27d514u: goto label_27d514;
        case 0x27d524u: goto label_27d524;
        case 0x27d534u: goto label_27d534;
        case 0x27d544u: goto label_27d544;
        case 0x27d554u: goto label_27d554;
        case 0x27d574u: goto label_27d574;
        case 0x27d584u: goto label_27d584;
        case 0x27d594u: goto label_27d594;
        case 0x27d5a4u: goto label_27d5a4;
        case 0x27d5b4u: goto label_27d5b4;
        case 0x27d5c4u: goto label_27d5c4;
        case 0x27d5d4u: goto label_27d5d4;
        default: break;
    }

    ctx->pc = 0x27d418u;

    // 0x27d418: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x27d418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x27d41c: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27d41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27d420: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x27d420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x27d424: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x27d424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x27d428: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x27d428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d42c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x27d42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x27d430: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x27d430u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d434: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x27d434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x27d438: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x27d438u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d43c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x27d43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x27d440: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x27d440u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d444: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x27d444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x27d448: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x27d448u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d44c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x27d44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x27d450: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x27d450u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d454: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x27d454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x27d458: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x27d458u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d45c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x27d45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x27d460: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x27d460u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d464: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x27d464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x27d468: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x27d468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x27d46c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x27d46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x27d470: 0x2c8203e1  sltiu       $v0, $a0, 0x3E1
    ctx->pc = 0x27d470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x27d474: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x27d474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x27d478: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x27d478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x27d47c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x27d47cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x27d480: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x27d480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x27d484: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x27d484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x27d488: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x27D488u;
    {
        const bool branch_taken_0x27d488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D488u;
        // 0x27d48c: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d488) {
            ctx->pc = 0x27D55Cu;
            goto label_27d55c;
        }
    }
    ctx->pc = 0x27D490u;
    // 0x27d490: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x27d490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x27d494: 0x18400032  blez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x27D494u;
    {
        const bool branch_taken_0x27d494 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x27D498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D494u;
        // 0x27d498: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d494) {
            ctx->pc = 0x27D560u;
            goto label_27d560;
        }
    }
    ctx->pc = 0x27D49Cu;
    // 0x27d49c: 0xc09f2ee  jal         func_27CBB8
    ctx->pc = 0x27D49Cu;
    SET_GPR_U32(ctx, 31, 0x27D4A4u);
    ctx->pc = 0x27CBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27CBB8u, 0x27D49Cu, 0x27D4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D4A4u;
label_27d4a4:
    // 0x27d4a4: 0x8f86f1a8  lw          $a2, -0xE58($gp)
    ctx->pc = 0x27d4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27d4a8: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x27d4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x27d4ac: 0x27a30024  addiu       $v1, $sp, 0x24
    ctx->pc = 0x27d4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x27d4b0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27d4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27d4b4: 0xa4c20018  sh          $v0, 0x18($a2)
    ctx->pc = 0x27d4b4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x27d4b8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x27d4b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27d4bc: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x27d4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x27d4c0: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x27d4c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x27d4c4: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x27d4c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x27d4c8: 0x27aa001c  addiu       $t2, $sp, 0x1C
    ctx->pc = 0x27d4c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x27d4cc: 0x27ab0020  addiu       $t3, $sp, 0x20
    ctx->pc = 0x27d4ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x27d4d0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x27d4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x27d4d4: 0x24a51208  addiu       $a1, $a1, 0x1208
    ctx->pc = 0x27d4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4616));
    // 0x27d4d8: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x27d4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x27d4dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27D4DCu;
    SET_GPR_U32(ctx, 31, 0x27D4E4u);
    ctx->pc = 0x27D4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D4DCu;
    // 0x27d4e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27D4DCu, 0x27D4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D4E4u;
label_27d4e4:
    // 0x27d4e4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x27d4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27d4e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x27d4e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d4ec: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x27D4ECu;
    SET_GPR_U32(ctx, 31, 0x27D4F4u);
    ctx->pc = 0x27D4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D4ECu;
    // 0x27d4f0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x27D4ECu, 0x27D4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D4F4u;
label_27d4f4:
    // 0x27d4f4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x27d4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x27d4f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x27d4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d4fc: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x27D4FCu;
    SET_GPR_U32(ctx, 31, 0x27D504u);
    ctx->pc = 0x27D500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D4FCu;
    // 0x27d500: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x27D4FCu, 0x27D504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D504u;
label_27d504:
    // 0x27d504: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x27d504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x27d508: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x27d508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d50c: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x27D50Cu;
    SET_GPR_U32(ctx, 31, 0x27D514u);
    ctx->pc = 0x27D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D50Cu;
    // 0x27d510: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x27D50Cu, 0x27D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D514u;
label_27d514:
    // 0x27d514: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x27d514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x27d518: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x27d518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d51c: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x27D51Cu;
    SET_GPR_U32(ctx, 31, 0x27D524u);
    ctx->pc = 0x27D520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D51Cu;
    // 0x27d520: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x27D51Cu, 0x27D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D524u;
label_27d524:
    // 0x27d524: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x27d524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27d528: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x27d528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x27d52c: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x27D52Cu;
    SET_GPR_U32(ctx, 31, 0x27D534u);
    ctx->pc = 0x27D530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D52Cu;
    // 0x27d530: 0x8fa600d8  lw          $a2, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x27D52Cu, 0x27D534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D534u;
label_27d534:
    // 0x27d534: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x27d534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x27d538: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x27d538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x27d53c: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x27D53Cu;
    SET_GPR_U32(ctx, 31, 0x27D544u);
    ctx->pc = 0x27D540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D53Cu;
    // 0x27d540: 0x8fa600e8  lw          $a2, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x27D53Cu, 0x27D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D544u;
label_27d544:
    // 0x27d544: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x27d544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x27d548: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x27d548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x27d54c: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x27D54Cu;
    SET_GPR_U32(ctx, 31, 0x27D554u);
    ctx->pc = 0x27D550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D54Cu;
    // 0x27d550: 0x8fa600f8  lw          $a2, 0xF8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x27D54Cu, 0x27D554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D554u;
label_27d554:
    // 0x27d554: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x27D554u;
    {
        const bool branch_taken_0x27d554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D554u;
        // 0x27d558: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d554) {
            ctx->pc = 0x27D5D8u;
            goto label_27d5d8;
        }
    }
    ctx->pc = 0x27D55Cu;
label_27d55c:
    // 0x27d55c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x27d55cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_27d560:
    // 0x27d560: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27d560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d564: 0x2610c920  addiu       $s0, $s0, -0x36E0
    ctx->pc = 0x27d564u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953248));
    // 0x27d568: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x27d568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d56c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27D56Cu;
    SET_GPR_U32(ctx, 31, 0x27D574u);
    ctx->pc = 0x27D570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D56Cu;
    // 0x27d570: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27D56Cu, 0x27D574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D574u;
label_27d574:
    // 0x27d574: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x27d574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d578: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x27d578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d57c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27D57Cu;
    SET_GPR_U32(ctx, 31, 0x27D584u);
    ctx->pc = 0x27D580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D57Cu;
    // 0x27d580: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27D57Cu, 0x27D584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D584u;
label_27d584:
    // 0x27d584: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x27d584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d588: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x27d588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d58c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27D58Cu;
    SET_GPR_U32(ctx, 31, 0x27D594u);
    ctx->pc = 0x27D590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D58Cu;
    // 0x27d590: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27D58Cu, 0x27D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D594u;
label_27d594:
    // 0x27d594: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x27d594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d598: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x27d598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d59c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27D59Cu;
    SET_GPR_U32(ctx, 31, 0x27D5A4u);
    ctx->pc = 0x27D5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D59Cu;
    // 0x27d5a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27D59Cu, 0x27D5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D5A4u;
label_27d5a4:
    // 0x27d5a4: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x27d5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x27d5a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27d5a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d5ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27D5ACu;
    SET_GPR_U32(ctx, 31, 0x27D5B4u);
    ctx->pc = 0x27D5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D5ACu;
    // 0x27d5b0: 0x8fa600d8  lw          $a2, 0xD8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27D5ACu, 0x27D5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D5B4u;
label_27d5b4:
    // 0x27d5b4: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x27d5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x27d5b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27d5b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d5bc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27D5BCu;
    SET_GPR_U32(ctx, 31, 0x27D5C4u);
    ctx->pc = 0x27D5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D5BCu;
    // 0x27d5c0: 0x8fa600e8  lw          $a2, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27D5BCu, 0x27D5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D5C4u;
label_27d5c4:
    // 0x27d5c4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x27d5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x27d5c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27d5c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d5cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x27D5CCu;
    SET_GPR_U32(ctx, 31, 0x27D5D4u);
    ctx->pc = 0x27D5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D5CCu;
    // 0x27d5d0: 0x8fa600f8  lw          $a2, 0xF8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x27D5CCu, 0x27D5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27D5D4u;
label_27d5d4:
    // 0x27d5d4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x27d5d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_27d5d8:
    // 0x27d5d8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x27d5d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x27d5dc: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x27d5dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x27d5e0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x27d5e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x27d5e4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x27d5e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27d5e8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x27d5e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27d5ec: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x27d5ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27d5f0: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x27d5f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27d5f4: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x27d5f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27d5f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x27d5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27d5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x27D5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D5FCu;
        // 0x27d600: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27D5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27D604u;
    // 0x27d604: 0x0  nop
    ctx->pc = 0x27d604u;
    // NOP
}

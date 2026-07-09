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

// Function: FUN_001c8360
// Address: 0x1c8360 - 0x1c87d8
void FUN_001c8360_0x1c8360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c8360_0x1c8360");
#endif

    switch (ctx->pc) {
        case 0x1c83d4u: goto label_1c83d4;
        case 0x1c83fcu: goto label_1c83fc;
        case 0x1c8434u: goto label_1c8434;
        case 0x1c8458u: goto label_1c8458;
        case 0x1c84acu: goto label_1c84ac;
        case 0x1c84bcu: goto label_1c84bc;
        case 0x1c8574u: goto label_1c8574;
        case 0x1c8590u: goto label_1c8590;
        case 0x1c85b0u: goto label_1c85b0;
        case 0x1c8608u: goto label_1c8608;
        case 0x1c8654u: goto label_1c8654;
        case 0x1c869cu: goto label_1c869c;
        case 0x1c86c0u: goto label_1c86c0;
        case 0x1c86fcu: goto label_1c86fc;
        case 0x1c8748u: goto label_1c8748;
        case 0x1c87a0u: goto label_1c87a0;
        default: break;
    }

    ctx->pc = 0x1c8360u;

    // 0x1c8360: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x1c8360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x1c8364: 0xafa50128  sw          $a1, 0x128($sp)
    ctx->pc = 0x1c8364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 5));
    // 0x1c8368: 0x27aa0100  addiu       $t2, $sp, 0x100
    ctx->pc = 0x1c8368u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c836c: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x1c836cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x1c8370: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c8370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c8374: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x1c8374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x1c8378: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1c8378u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c837c: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x1c837cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x1c8380: 0x27b2010c  addiu       $s2, $sp, 0x10C
    ctx->pc = 0x1c8380u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x1c8384: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x1c8384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x1c8388: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x1c8388u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c838c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1c838cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8390: 0xafa6012c  sw          $a2, 0x12C($sp)
    ctx->pc = 0x1c8390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 6));
    // 0x1c8394: 0xafa90130  sw          $t1, 0x130($sp)
    ctx->pc = 0x1c8394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 9));
    // 0x1c8398: 0x24a52cd8  addiu       $a1, $a1, 0x2CD8
    ctx->pc = 0x1c8398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11480));
    // 0x1c839c: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x1c839cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x1c83a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c83a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c83a4: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x1c83a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x1c83a8: 0x27a60104  addiu       $a2, $sp, 0x104
    ctx->pc = 0x1c83a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x1c83ac: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x1c83acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x1c83b0: 0x27a70108  addiu       $a3, $sp, 0x108
    ctx->pc = 0x1c83b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1c83b4: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x1c83b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x1c83b8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1c83b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c83bc: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x1c83bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x1c83c0: 0x27a90110  addiu       $t1, $sp, 0x110
    ctx->pc = 0x1c83c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c83c4: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x1c83c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x1c83c8: 0x27ab0114  addiu       $t3, $sp, 0x114
    ctx->pc = 0x1c83c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1c83cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C83CCu;
    SET_GPR_U32(ctx, 31, 0x1C83D4u);
    ctx->pc = 0x1C83D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C83CCu;
    // 0x1c83d0: 0xafbe0000  sw          $fp, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C83CCu, 0x1C83D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C83D4u;
label_1c83d4:
    // 0x1c83d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c83d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c83d8: 0xa3a00101  sb          $zero, 0x101($sp)
    ctx->pc = 0x1c83d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 257), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c83dc: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C83DCu;
    {
        const bool branch_taken_0x1c83dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C83E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C83DCu;
        // 0x1c83e0: 0xa3a00102  sb          $zero, 0x102($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 258), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c83dc) {
            ctx->pc = 0x1C8400u;
            goto label_1c8400;
        }
    }
    ctx->pc = 0x1C83E4u;
    // 0x1c83e4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c83e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c83e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c83e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c83ec: 0x24a52d68  addiu       $a1, $a1, 0x2D68
    ctx->pc = 0x1c83ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11624));
    // 0x1c83f0: 0x27a60101  addiu       $a2, $sp, 0x101
    ctx->pc = 0x1c83f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 257));
    // 0x1c83f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C83F4u;
    SET_GPR_U32(ctx, 31, 0x1C83FCu);
    ctx->pc = 0x1C83F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C83F4u;
    // 0x1c83f8: 0x27a70102  addiu       $a3, $sp, 0x102 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 258));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C83F4u, 0x1C83FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C83FCu;
label_1c83fc:
    // 0x1c83fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c83fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8400:
    // 0x1c8400: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x1c8400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x1c8404: 0xafa0011c  sw          $zero, 0x11C($sp)
    ctx->pc = 0x1c8404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 0));
    // 0x1c8408: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1C8408u;
    {
        const bool branch_taken_0x1c8408 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8408u;
        // 0x1c840c: 0xafa00120  sw          $zero, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8408) {
            ctx->pc = 0x1C84BCu;
            goto label_1c84bc;
        }
    }
    ctx->pc = 0x1C8410u;
    // 0x1c8410: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1c8410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8414: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x1c8414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1c8418: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1c8418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1c841c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1c841cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8420: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1c8420u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8424: 0x27a90118  addiu       $t1, $sp, 0x118
    ctx->pc = 0x1c8424u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1c8428: 0x27aa011c  addiu       $t2, $sp, 0x11C
    ctx->pc = 0x1c8428u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x1c842c: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x1C842Cu;
    SET_GPR_U32(ctx, 31, 0x1C8434u);
    ctx->pc = 0x1C8430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C842Cu;
    // 0x1c8430: 0x27ab0120  addiu       $t3, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x1C842Cu, 0x1C8434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8434u;
label_1c8434:
    // 0x1c8434: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8438: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C8438u;
    {
        const bool branch_taken_0x1c8438 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8438u;
        // 0x1c843c: 0x8fb900c0  lw          $t9, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8438) {
            ctx->pc = 0x1C84C0u;
            goto label_1c84c0;
        }
    }
    ctx->pc = 0x1C8440u;
    // 0x1c8440: 0x8fa50114  lw          $a1, 0x114($sp)
    ctx->pc = 0x1c8440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1c8444: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1c8444u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8448: 0x8fa60108  lw          $a2, 0x108($sp)
    ctx->pc = 0x1c8448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1c844c: 0x8fa40128  lw          $a0, 0x128($sp)
    ctx->pc = 0x1c844cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1c8450: 0xc0688e6  jal         func_1A2398
    ctx->pc = 0x1C8450u;
    SET_GPR_U32(ctx, 31, 0x1C8458u);
    ctx->pc = 0x1C8454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8450u;
    // 0x1c8454: 0x8fa7010c  lw          $a3, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2398u, 0x1C8450u, 0x1C8458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8458u;
label_1c8458:
    // 0x1c8458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c845c: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C845Cu;
    {
        const bool branch_taken_0x1c845c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C845Cu;
        // 0x1c8460: 0x8fb900c0  lw          $t9, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c845c) {
            ctx->pc = 0x1C84C0u;
            goto label_1c84c0;
        }
    }
    ctx->pc = 0x1C8464u;
    // 0x1c8464: 0x8fa2012c  lw          $v0, 0x12C($sp)
    ctx->pc = 0x1c8464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1c8468: 0x3ae3000f  xori        $v1, $s7, 0xF
    ctx->pc = 0x1c8468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)15);
    // 0x1c846c: 0x8fa70118  lw          $a3, 0x118($sp)
    ctx->pc = 0x1c846cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1c8470: 0x27a800c0  addiu       $t0, $sp, 0xC0
    ctx->pc = 0x1c8470u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c8474: 0x8fa9012c  lw          $t1, 0x12C($sp)
    ctx->pc = 0x1c8474u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1c8478: 0x3846ffff  xori        $a2, $v0, 0xFFFF
    ctx->pc = 0x1c8478u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x1c847c: 0x8fa4011c  lw          $a0, 0x11C($sp)
    ctx->pc = 0x1c847cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1c8480: 0x3a221fff  xori        $v0, $s1, 0x1FFF
    ctx->pc = 0x1c8480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)8191);
    // 0x1c8484: 0x8fa50120  lw          $a1, 0x120($sp)
    ctx->pc = 0x1c8484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c8488: 0xe6480a  movz        $t1, $a3, $a2
    ctx->pc = 0x1c8488u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 7));
    // 0x1c848c: 0x82880a  movz        $s1, $a0, $v0
    ctx->pc = 0x1c848cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
    // 0x1c8490: 0x8fa70110  lw          $a3, 0x110($sp)
    ctx->pc = 0x1c8490u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c8494: 0xa3b80a  movz        $s7, $a1, $v1
    ctx->pc = 0x1c8494u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 5));
    // 0x1c8498: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x1c8498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c849c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c849cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84a0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1c84a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84a4: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x1C84A4u;
    SET_GPR_U32(ctx, 31, 0x1C84ACu);
    ctx->pc = 0x1C84A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C84A4u;
    // 0x1c84a8: 0xafa9012c  sw          $t1, 0x12C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1C84A4u, 0x1C84ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C84ACu;
label_1c84ac:
    // 0x1c84ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c84acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84b0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1c84b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84b4: 0xc067ff8  jal         func_19FFE0
    ctx->pc = 0x1C84B4u;
    SET_GPR_U32(ctx, 31, 0x1C84BCu);
    ctx->pc = 0x1C84B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C84B4u;
    // 0x1c84b8: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1C84B4u, 0x1C84BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C84BCu;
label_1c84bc:
    // 0x1c84bc: 0x8fb900c0  lw          $t9, 0xC0($sp)
    ctx->pc = 0x1c84bcu;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_1c84c0:
    // 0x1c84c0: 0x8fb800e0  lw          $t8, 0xE0($sp)
    ctx->pc = 0x1c84c0u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c84c4: 0x16000046  bnez        $s0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1C84C4u;
    {
        const bool branch_taken_0x1c84c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C84C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C84C4u;
        // 0x1c84c8: 0x3385821  addu        $t3, $t9, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c84c4) {
            ctx->pc = 0x1C85E0u;
            goto label_1c85e0;
        }
    }
    ctx->pc = 0x1C84CCu;
    // 0x1c84cc: 0xafb90000  sw          $t9, 0x0($sp)
    ctx->pc = 0x1c84ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 25));
    // 0x1c84d0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1c84d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84d4: 0x8fb900c4  lw          $t9, 0xC4($sp)
    ctx->pc = 0x1c84d4u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1c84d8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c84d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c84dc: 0x8fb600cc  lw          $s6, 0xCC($sp)
    ctx->pc = 0x1c84dcu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1c84e0: 0x24a52da0  addiu       $a1, $a1, 0x2DA0
    ctx->pc = 0x1c84e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11680));
    // 0x1c84e4: 0xafb90008  sw          $t9, 0x8($sp)
    ctx->pc = 0x1c84e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 25));
    // 0x1c84e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c84e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84ec: 0x8fb500d0  lw          $s5, 0xD0($sp)
    ctx->pc = 0x1c84ecu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c84f0: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1c84f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84f4: 0x8fb400d4  lw          $s4, 0xD4($sp)
    ctx->pc = 0x1c84f4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1c84f8: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x1c84f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c84fc: 0x8fb200d8  lw          $s2, 0xD8($sp)
    ctx->pc = 0x1c84fcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1c8500: 0x8fb300e4  lw          $s3, 0xE4($sp)
    ctx->pc = 0x1c8500u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1c8504: 0x8fb100e8  lw          $s1, 0xE8($sp)
    ctx->pc = 0x1c8504u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1c8508: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x1c8508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1c850c: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x1c850cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c8510: 0x8fac00f4  lw          $t4, 0xF4($sp)
    ctx->pc = 0x1c8510u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1c8514: 0x8fad00f8  lw          $t5, 0xF8($sp)
    ctx->pc = 0x1c8514u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1c8518: 0x8fae0118  lw          $t6, 0x118($sp)
    ctx->pc = 0x1c8518u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1c851c: 0x8faf011c  lw          $t7, 0x11C($sp)
    ctx->pc = 0x1c851cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1c8520: 0x8fb900c8  lw          $t9, 0xC8($sp)
    ctx->pc = 0x1c8520u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1c8524: 0x8fb00120  lw          $s0, 0x120($sp)
    ctx->pc = 0x1c8524u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c8528: 0x8fa6010c  lw          $a2, 0x10C($sp)
    ctx->pc = 0x1c8528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1c852c: 0xafb90010  sw          $t9, 0x10($sp)
    ctx->pc = 0x1c852cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 25));
    // 0x1c8530: 0xafb60018  sw          $s6, 0x18($sp)
    ctx->pc = 0x1c8530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 22));
    // 0x1c8534: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x1c8534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x1c8538: 0xafb40028  sw          $s4, 0x28($sp)
    ctx->pc = 0x1c8538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 20));
    // 0x1c853c: 0xafb20030  sw          $s2, 0x30($sp)
    ctx->pc = 0x1c853cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 18));
    // 0x1c8540: 0xafb80038  sw          $t8, 0x38($sp)
    ctx->pc = 0x1c8540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 24));
    // 0x1c8544: 0xafb30040  sw          $s3, 0x40($sp)
    ctx->pc = 0x1c8544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 19));
    // 0x1c8548: 0xafb10048  sw          $s1, 0x48($sp)
    ctx->pc = 0x1c8548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 17));
    // 0x1c854c: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1c854cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1c8550: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x1c8550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x1c8554: 0xafac0060  sw          $t4, 0x60($sp)
    ctx->pc = 0x1c8554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 12));
    // 0x1c8558: 0xafad0068  sw          $t5, 0x68($sp)
    ctx->pc = 0x1c8558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 13));
    // 0x1c855c: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x1c855cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
    // 0x1c8560: 0xafaf0078  sw          $t7, 0x78($sp)
    ctx->pc = 0x1c8560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 15));
    // 0x1c8564: 0x8fa7012c  lw          $a3, 0x12C($sp)
    ctx->pc = 0x1c8564u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1c8568: 0xafb00080  sw          $s0, 0x80($sp)
    ctx->pc = 0x1c8568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 16));
    // 0x1c856c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C856Cu;
    SET_GPR_U32(ctx, 31, 0x1C8574u);
    ctx->pc = 0x1C8570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C856Cu;
    // 0x1c8570: 0xafbe0088  sw          $fp, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C856Cu, 0x1C8574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8574u;
label_1c8574:
    // 0x1c8574: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8578: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C8578u;
    {
        const bool branch_taken_0x1c8578 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8578u;
        // 0x1c857c: 0x93a20101  lbu         $v0, 0x101($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 257)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8578) {
            ctx->pc = 0x1C85E4u;
            goto label_1c85e4;
        }
    }
    ctx->pc = 0x1C8580u;
    // 0x1c8580: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1c8580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x1c8584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8588: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1C8588u;
    SET_GPR_U32(ctx, 31, 0x1C8590u);
    ctx->pc = 0x1C858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8588u;
    // 0x1c858c: 0x34a54146  ori         $a1, $a1, 0x4146 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16710);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1C8588u, 0x1C8590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8590u;
label_1c8590:
    // 0x1c8590: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C8590u;
    {
        const bool branch_taken_0x1c8590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8590u;
        // 0x1c8594: 0x93a20101  lbu         $v0, 0x101($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 257)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8590) {
            ctx->pc = 0x1C85E4u;
            goto label_1c85e4;
        }
    }
    ctx->pc = 0x1C8598u;
    // 0x1c8598: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c8598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c859c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c859cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c85a0: 0x24a52f20  addiu       $a1, $a1, 0x2F20
    ctx->pc = 0x1c85a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12064));
    // 0x1c85a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c85a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c85a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C85A8u;
    SET_GPR_U32(ctx, 31, 0x1C85B0u);
    ctx->pc = 0x1C85ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C85A8u;
    // 0x1c85ac: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C85A8u, 0x1C85B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C85B0u;
label_1c85b0:
    // 0x1c85b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c85b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c85b4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C85B4u;
    {
        const bool branch_taken_0x1c85b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C85B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C85B4u;
        // 0x1c85b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c85b4) {
            ctx->pc = 0x1C85D8u;
            goto label_1c85d8;
        }
    }
    ctx->pc = 0x1C85BCu;
    // 0x1c85bc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c85bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c85c0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C85C0u;
    {
        const bool branch_taken_0x1c85c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C85C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C85C0u;
        // 0x1c85c4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c85c0) {
            ctx->pc = 0x1C85D8u;
            goto label_1c85d8;
        }
    }
    ctx->pc = 0x1C85C8u;
    // 0x1c85c8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C85C8u;
    {
        const bool branch_taken_0x1c85c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C85CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C85C8u;
        // 0x1c85cc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c85c8) {
            ctx->pc = 0x1C85D8u;
            goto label_1c85d8;
        }
    }
    ctx->pc = 0x1C85D0u;
    // 0x1c85d0: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C85D0u;
    {
        const bool branch_taken_0x1c85d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c85d0) {
            ctx->pc = 0x1C85D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C85D0u;
            // 0x1c85d4: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C85E0u;
            goto label_1c85e0;
        }
    }
    ctx->pc = 0x1C85D8u;
label_1c85d8:
    // 0x1c85d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c85d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c85dc: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x1c85dcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1c85e0:
    // 0x1c85e0: 0x93a20101  lbu         $v0, 0x101($sp)
    ctx->pc = 0x1c85e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 257)));
label_1c85e4:
    // 0x1c85e4: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1C85E4u;
    {
        const bool branch_taken_0x1c85e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c85e4) {
            ctx->pc = 0x1C8684u;
            goto label_1c8684;
        }
    }
    ctx->pc = 0x1C85ECu;
    // 0x1c85ec: 0x1600006e  bnez        $s0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1C85ECu;
    {
        const bool branch_taken_0x1c85ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C85F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C85ECu;
        // 0x1c85f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c85ec) {
            ctx->pc = 0x1C87A8u;
            goto label_1c87a8;
        }
    }
    ctx->pc = 0x1C85F4u;
    // 0x1c85f4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c85f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c85f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c85f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c85fc: 0x24a52f58  addiu       $a1, $a1, 0x2F58
    ctx->pc = 0x1c85fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12120));
    // 0x1c8600: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C8600u;
    SET_GPR_U32(ctx, 31, 0x1C8608u);
    ctx->pc = 0x1C8604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8600u;
    // 0x1c8604: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8600u, 0x1C8608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8608u;
label_1c8608:
    // 0x1c8608: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c860c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C860Cu;
    {
        const bool branch_taken_0x1c860c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C860Cu;
        // 0x1c8610: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c860c) {
            ctx->pc = 0x1C8630u;
            goto label_1c8630;
        }
    }
    ctx->pc = 0x1C8614u;
    // 0x1c8614: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c8614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c8618: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8618u;
    {
        const bool branch_taken_0x1c8618 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8618u;
        // 0x1c861c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8618) {
            ctx->pc = 0x1C8630u;
            goto label_1c8630;
        }
    }
    ctx->pc = 0x1C8620u;
    // 0x1c8620: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8620u;
    {
        const bool branch_taken_0x1c8620 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C8624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8620u;
        // 0x1c8624: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8620) {
            ctx->pc = 0x1C8630u;
            goto label_1c8630;
        }
    }
    ctx->pc = 0x1C8628u;
    // 0x1c8628: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8628u;
    {
        const bool branch_taken_0x1c8628 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8628) {
            ctx->pc = 0x1C862Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8628u;
            // 0x1c862c: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8638u;
            goto label_1c8638;
        }
    }
    ctx->pc = 0x1C8630u;
label_1c8630:
    // 0x1c8630: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8634: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x1c8634u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1c8638:
    // 0x1c8638: 0x1600005b  bnez        $s0, . + 4 + (0x5B << 2)
    ctx->pc = 0x1C8638u;
    {
        const bool branch_taken_0x1c8638 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8638u;
        // 0x1c863c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8638) {
            ctx->pc = 0x1C87A8u;
            goto label_1c87a8;
        }
    }
    ctx->pc = 0x1C8640u;
    // 0x1c8640: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c8640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c8644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8648: 0x24a52f80  addiu       $a1, $a1, 0x2F80
    ctx->pc = 0x1c8648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12160));
    // 0x1c864c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C864Cu;
    SET_GPR_U32(ctx, 31, 0x1C8654u);
    ctx->pc = 0x1C8650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C864Cu;
    // 0x1c8650: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C864Cu, 0x1C8654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8654u;
label_1c8654:
    // 0x1c8654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8658: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C8658u;
    {
        const bool branch_taken_0x1c8658 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8658u;
        // 0x1c865c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8658) {
            ctx->pc = 0x1C867Cu;
            goto label_1c867c;
        }
    }
    ctx->pc = 0x1C8660u;
    // 0x1c8660: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c8660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c8664: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8664u;
    {
        const bool branch_taken_0x1c8664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C8668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8664u;
        // 0x1c8668: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8664) {
            ctx->pc = 0x1C867Cu;
            goto label_1c867c;
        }
    }
    ctx->pc = 0x1C866Cu;
    // 0x1c866c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C866Cu;
    {
        const bool branch_taken_0x1c866c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C8670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C866Cu;
        // 0x1c8670: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c866c) {
            ctx->pc = 0x1C867Cu;
            goto label_1c867c;
        }
    }
    ctx->pc = 0x1C8674u;
    // 0x1c8674: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8674u;
    {
        const bool branch_taken_0x1c8674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8674) {
            ctx->pc = 0x1C8678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8674u;
            // 0x1c8678: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8684u;
            goto label_1c8684;
        }
    }
    ctx->pc = 0x1C867Cu;
label_1c867c:
    // 0x1c867c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c867cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8680: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x1c8680u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1c8684:
    // 0x1c8684: 0x16000048  bnez        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1C8684u;
    {
        const bool branch_taken_0x1c8684 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8684u;
        // 0x1c8688: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8684) {
            ctx->pc = 0x1C87A8u;
            goto label_1c87a8;
        }
    }
    ctx->pc = 0x1C868Cu;
    // 0x1c868c: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x1c868cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c8690: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1c8690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8694: 0xc06a7a4  jal         func_1A9E90
    ctx->pc = 0x1C8694u;
    SET_GPR_U32(ctx, 31, 0x1C869Cu);
    ctx->pc = 0x1C8698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8694u;
    // 0x1c8698: 0x8fa40128  lw          $a0, 0x128($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9E90u, 0x1C8694u, 0x1C869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C869Cu;
label_1c869c:
    // 0x1c869c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c869cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c86a0: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1C86A0u;
    {
        const bool branch_taken_0x1c86a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C86A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C86A0u;
        // 0x1c86a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c86a0) {
            ctx->pc = 0x1C87A8u;
            goto label_1c87a8;
        }
    }
    ctx->pc = 0x1C86A8u;
    // 0x1c86a8: 0x93a20101  lbu         $v0, 0x101($sp)
    ctx->pc = 0x1c86a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 257)));
    // 0x1c86ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C86ACu;
    {
        const bool branch_taken_0x1c86ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C86B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C86ACu;
        // 0x1c86b0: 0x8fa50128  lw          $a1, 0x128($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c86ac) {
            ctx->pc = 0x1C86C4u;
            goto label_1c86c4;
        }
    }
    ctx->pc = 0x1C86B4u;
    // 0x1c86b4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1c86b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c86b8: 0xc083be2  jal         func_20EF88
    ctx->pc = 0x1C86B8u;
    SET_GPR_U32(ctx, 31, 0x1C86C0u);
    ctx->pc = 0x1C86BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C86B8u;
    // 0x1c86bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF88u, 0x1C86B8u, 0x1C86C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C86C0u;
label_1c86c0:
    // 0x1c86c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c86c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c86c4:
    // 0x1c86c4: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1C86C4u;
    {
        const bool branch_taken_0x1c86c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C86C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C86C4u;
        // 0x1c86c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c86c4) {
            ctx->pc = 0x1C87A8u;
            goto label_1c87a8;
        }
    }
    ctx->pc = 0x1C86CCu;
    // 0x1c86cc: 0x93a30102  lbu         $v1, 0x102($sp)
    ctx->pc = 0x1c86ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 258)));
    // 0x1c86d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c86d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c86d4: 0x14620034  bne         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1C86D4u;
    {
        const bool branch_taken_0x1c86d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C86D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C86D4u;
        // 0x1c86d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c86d4) {
            ctx->pc = 0x1C87A8u;
            goto label_1c87a8;
        }
    }
    ctx->pc = 0x1C86DCu;
    // 0x1c86dc: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x1c86dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1c86e0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c86e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c86e4: 0x33c5ffff  andi        $a1, $fp, 0xFFFF
    ctx->pc = 0x1c86e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x1c86e8: 0x8fa40128  lw          $a0, 0x128($sp)
    ctx->pc = 0x1c86e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1c86ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1c86ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1c86f0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1c86f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1c86f4: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1C86F4u;
    SET_GPR_U32(ctx, 31, 0x1C86FCu);
    ctx->pc = 0x1C86F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C86F4u;
    // 0x1c86f8: 0xafa20124  sw          $v0, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1C86F4u, 0x1C86FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C86FCu;
label_1c86fc:
    // 0x1c86fc: 0x8fa50124  lw          $a1, 0x124($sp)
    ctx->pc = 0x1c86fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1c8700: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x1c8700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
    // 0x1c8704: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c8704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c8708: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1c8708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1c870c: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x1c870cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1c8710: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1c8710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1c8714: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1c8714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1c8718: 0x3c03ff1f  lui         $v1, 0xFF1F
    ctx->pc = 0x1c8718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65311 << 16));
    // 0x1c871c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c871cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c8720: 0x32e20007  andi        $v0, $s7, 0x7
    ctx->pc = 0x1c8720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)7);
    // 0x1c8724: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x1c8724u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1c8728: 0x21540  sll         $v0, $v0, 21
    ctx->pc = 0x1c8728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 21));
    // 0x1c872c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x1c872cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1c8730: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c8730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c8734: 0xafa50124  sw          $a1, 0x124($sp)
    ctx->pc = 0x1c8734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 5));
    // 0x1c8738: 0x27a60124  addiu       $a2, $sp, 0x124
    ctx->pc = 0x1c8738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1c873c: 0x8fa50128  lw          $a1, 0x128($sp)
    ctx->pc = 0x1c873cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1c8740: 0xc19a944  jal         func_66A510
    ctx->pc = 0x1C8740u;
    SET_GPR_U32(ctx, 31, 0x1C8748u);
    ctx->pc = 0x1C8744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8740u;
    // 0x1c8744: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A510u, 0x1C8740u, 0x1C8748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8748u;
label_1c8748:
    // 0x1c8748: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c8748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c874c: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C874Cu;
    {
        const bool branch_taken_0x1c874c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C874Cu;
        // 0x1c8750: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c874c) {
            ctx->pc = 0x1C87A8u;
            goto label_1c87a8;
        }
    }
    ctx->pc = 0x1C8754u;
    // 0x1c8754: 0x8fa70114  lw          $a3, 0x114($sp)
    ctx->pc = 0x1c8754u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1c8758: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x1c8758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1c875c: 0x8fa80104  lw          $t0, 0x104($sp)
    ctx->pc = 0x1c875cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x1c8760: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1c8760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c8764: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x1c8764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1c8768: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x1c8768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c876c: 0x93a60100  lbu         $a2, 0x100($sp)
    ctx->pc = 0x1c876cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c8770: 0x8fa90128  lw          $t1, 0x128($sp)
    ctx->pc = 0x1c8770u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1c8774: 0x8fb9012c  lw          $t9, 0x12C($sp)
    ctx->pc = 0x1c8774u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1c8778: 0xafa90090  sw          $t1, 0x90($sp)
    ctx->pc = 0x1c8778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 9));
    // 0x1c877c: 0xafa70094  sw          $a3, 0x94($sp)
    ctx->pc = 0x1c877cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 7));
    // 0x1c8780: 0xafbe0098  sw          $fp, 0x98($sp)
    ctx->pc = 0x1c8780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 30));
    // 0x1c8784: 0xafa8009c  sw          $t0, 0x9C($sp)
    ctx->pc = 0x1c8784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 8));
    // 0x1c8788: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1c8788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1c878c: 0xafa300a4  sw          $v1, 0xA4($sp)
    ctx->pc = 0x1c878cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
    // 0x1c8790: 0xa3a600a8  sb          $a2, 0xA8($sp)
    ctx->pc = 0x1c8790u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c8794: 0xafb700ac  sw          $s7, 0xAC($sp)
    ctx->pc = 0x1c8794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 23));
    // 0x1c8798: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1C8798u;
    SET_GPR_U32(ctx, 31, 0x1C87A0u);
    ctx->pc = 0x1C879Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8798u;
    // 0x1c879c: 0xafb900b0  sw          $t9, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1C8798u, 0x1C87A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C87A0u;
label_1c87a0:
    // 0x1c87a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c87a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c87a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c87a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c87a8:
    // 0x1c87a8: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x1c87a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1c87ac: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x1c87acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1c87b0: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x1c87b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1c87b4: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x1c87b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1c87b8: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x1c87b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1c87bc: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x1c87bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1c87c0: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x1c87c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c87c4: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x1c87c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1c87c8: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x1c87c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1c87cc: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x1c87ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1c87d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C87D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C87D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C87D0u;
        // 0x1c87d4: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C87D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C87D8u;
}

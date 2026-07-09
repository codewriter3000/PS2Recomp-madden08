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

// Function: FUN_001cb360
// Address: 0x1cb360 - 0x1cb610
void FUN_001cb360_0x1cb360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cb360_0x1cb360");
#endif

    switch (ctx->pc) {
        case 0x1cb39cu: goto label_1cb39c;
        case 0x1cb3c8u: goto label_1cb3c8;
        case 0x1cb3d0u: goto label_1cb3d0;
        case 0x1cb424u: goto label_1cb424;
        case 0x1cb43cu: goto label_1cb43c;
        case 0x1cb448u: goto label_1cb448;
        case 0x1cb464u: goto label_1cb464;
        case 0x1cb480u: goto label_1cb480;
        case 0x1cb4f8u: goto label_1cb4f8;
        case 0x1cb510u: goto label_1cb510;
        case 0x1cb534u: goto label_1cb534;
        case 0x1cb550u: goto label_1cb550;
        case 0x1cb5c8u: goto label_1cb5c8;
        default: break;
    }

    ctx->pc = 0x1cb360u;

    // 0x1cb360: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1cb360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x1cb364: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x1cb364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x1cb368: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x1cb368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x1cb36c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1cb36cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb370: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x1cb370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x1cb374: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x1cb374u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb378: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x1cb378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x1cb37c: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x1cb37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x1cb380: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x1cb380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x1cb384: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x1cb384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x1cb388: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x1cb388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x1cb38c: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x1cb38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x1cb390: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x1cb390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x1cb394: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1CB394u;
    SET_GPR_U32(ctx, 31, 0x1CB39Cu);
    ctx->pc = 0x1CB398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB394u;
    // 0x1cb398: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1CB394u, 0x1CB39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB39Cu;
label_1cb39c:
    // 0x1cb39c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1cb39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1cb3a0: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1cb3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cb3a4: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1cb3a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1cb3a8: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x1cb3a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cb3ac: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x1cb3acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1cb3b0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CB3B0u;
    {
        const bool branch_taken_0x1cb3b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb3b0) {
            ctx->pc = 0x1CB3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB3B0u;
            // 0x1cb3b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB3B8u;
            goto label_1cb3b8;
        }
    }
    ctx->pc = 0x1CB3B8u;
label_1cb3b8:
    // 0x1cb3b8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1cb3b8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1cb3bc: 0xb812  mflo        $s7
    ctx->pc = 0x1cb3bcu;
    SET_GPR_U64(ctx, 23, ctx->lo);
    // 0x1cb3c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1cb3c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb3c4: 0x0  nop
    ctx->pc = 0x1cb3c4u;
    // NOP
label_1cb3c8:
    // 0x1cb3c8: 0xc191352  jal         func_644D48
    ctx->pc = 0x1CB3C8u;
    SET_GPR_U32(ctx, 31, 0x1CB3D0u);
    ctx->pc = 0x1CB3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB3C8u;
    // 0x1cb3cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D48u, 0x1CB3C8u, 0x1CB3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB3D0u;
label_1cb3d0:
    // 0x1cb3d0: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x1cb3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1cb3d4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1cb3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1cb3d8: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x1cb3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x1cb3dc: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x1cb3dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1cb3e0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1cb3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1cb3e4: 0x2e220011  sltiu       $v0, $s1, 0x11
    ctx->pc = 0x1cb3e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1cb3e8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1CB3E8u;
    {
        const bool branch_taken_0x1cb3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB3E8u;
        // 0x1cb3ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb3e8) {
            ctx->pc = 0x1CB3C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cb3c8;
        }
    }
    ctx->pc = 0x1CB3F0u;
    // 0x1cb3f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1cb3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1cb3f4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cb3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cb3f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1cb3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1cb3fc: 0x24a53b28  addiu       $a1, $a1, 0x3B28
    ctx->pc = 0x1cb3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15144));
    // 0x1cb400: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cb400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cb404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb408: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1cb408u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb40c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1cb40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1cb410: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1cb410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1cb414: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1cb414u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb418: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1cb418u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cb41c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CB41Cu;
    SET_GPR_U32(ctx, 31, 0x1CB424u);
    ctx->pc = 0x1CB420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB41Cu;
    // 0x1cb420: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CB41Cu, 0x1CB424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB424u;
label_1cb424:
    // 0x1cb424: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb428: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1cb428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb42c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1cb42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1cb430: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1cb430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb434: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1CB434u;
    SET_GPR_U32(ctx, 31, 0x1CB43Cu);
    ctx->pc = 0x1CB438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB434u;
    // 0x1cb438: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1CB434u, 0x1CB43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB43Cu;
label_1cb43c:
    // 0x1cb43c: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1CB43Cu;
    {
        const bool branch_taken_0x1cb43c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB43Cu;
        // 0x1cb440: 0x3c160012  lui         $s6, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb43c) {
            ctx->pc = 0x1CB4B4u;
            goto label_1cb4b4;
        }
    }
    ctx->pc = 0x1CB444u;
    // 0x1cb444: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x1cb444u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
label_1cb448:
    // 0x1cb448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cb448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb44c: 0x26c53d98  addiu       $a1, $s6, 0x3D98
    ctx->pc = 0x1cb44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 15768));
    // 0x1cb450: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cb450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb454: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x1cb454u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1cb458: 0x27a800b4  addiu       $t0, $sp, 0xB4
    ctx->pc = 0x1cb458u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1cb45c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CB45Cu;
    SET_GPR_U32(ctx, 31, 0x1CB464u);
    ctx->pc = 0x1CB460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB45Cu;
    // 0x1cb460: 0x27a900b8  addiu       $t1, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CB45Cu, 0x1CB464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB464u;
label_1cb464:
    // 0x1cb464: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb468: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CB468u;
    {
        const bool branch_taken_0x1cb468 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB468u;
        // 0x1cb46c: 0x8fa700b0  lw          $a3, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb468) {
            ctx->pc = 0x1CB4B4u;
            goto label_1cb4b4;
        }
    }
    ctx->pc = 0x1CB470u;
    // 0x1cb470: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cb470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb474: 0x26253af0  addiu       $a1, $s1, 0x3AF0
    ctx->pc = 0x1cb474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 15088));
    // 0x1cb478: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CB478u;
    SET_GPR_U32(ctx, 31, 0x1CB480u);
    ctx->pc = 0x1CB47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB478u;
    // 0x1cb47c: 0x27a600bc  addiu       $a2, $sp, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CB478u, 0x1CB480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB480u;
label_1cb480:
    // 0x1cb480: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb484: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CB484u;
    {
        const bool branch_taken_0x1cb484 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB484u;
        // 0x1cb488: 0x8fa200bc  lw          $v0, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb484) {
            ctx->pc = 0x1CB4B4u;
            goto label_1cb4b4;
        }
    }
    ctx->pc = 0x1CB48Cu;
    // 0x1cb48c: 0x10530006  beq         $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CB48Cu;
    {
        const bool branch_taken_0x1cb48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1CB490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB48Cu;
        // 0x1cb490: 0x8fa300b4  lw          $v1, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb48c) {
            ctx->pc = 0x1CB4A8u;
            goto label_1cb4a8;
        }
    }
    ctx->pc = 0x1CB494u;
    // 0x1cb494: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cb494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cb498: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1cb498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1cb49c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1cb49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cb4a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cb4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cb4a4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1cb4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1cb4a8:
    // 0x1cb4a8: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x1cb4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1cb4ac: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1CB4ACu;
    {
        const bool branch_taken_0x1cb4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB4ACu;
        // 0x1cb4b0: 0x2a2a821  addu        $s5, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb4ac) {
            ctx->pc = 0x1CB448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cb448;
        }
    }
    ctx->pc = 0x1CB4B4u;
label_1cb4b4:
    // 0x1cb4b4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB4B4u;
    {
        const bool branch_taken_0x1cb4b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB4B4u;
        // 0x1cb4b8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb4b4) {
            ctx->pc = 0x1CB4D8u;
            goto label_1cb4d8;
        }
    }
    ctx->pc = 0x1CB4BCu;
    // 0x1cb4bc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cb4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cb4c0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB4C0u;
    {
        const bool branch_taken_0x1cb4c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CB4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB4C0u;
        // 0x1cb4c4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb4c0) {
            ctx->pc = 0x1CB4D8u;
            goto label_1cb4d8;
        }
    }
    ctx->pc = 0x1CB4C8u;
    // 0x1cb4c8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB4C8u;
    {
        const bool branch_taken_0x1cb4c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CB4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB4C8u;
        // 0x1cb4cc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb4c8) {
            ctx->pc = 0x1CB4D8u;
            goto label_1cb4d8;
        }
    }
    ctx->pc = 0x1CB4D0u;
    // 0x1cb4d0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB4D0u;
    {
        const bool branch_taken_0x1cb4d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CB4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB4D0u;
        // 0x1cb4d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb4d0) {
            ctx->pc = 0x1CB4E0u;
            goto label_1cb4e0;
        }
    }
    ctx->pc = 0x1CB4D8u;
label_1cb4d8:
    // 0x1cb4d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cb4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb4dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cb4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cb4e0:
    // 0x1cb4e0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CB4E0u;
    {
        const bool branch_taken_0x1cb4e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CB4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB4E0u;
        // 0x1cb4e4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb4e0) {
            ctx->pc = 0x1CB500u;
            goto label_1cb500;
        }
    }
    ctx->pc = 0x1CB4E8u;
    // 0x1cb4e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB4E8u;
    {
        const bool branch_taken_0x1cb4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB4E8u;
        // 0x1cb4ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb4e8) {
            ctx->pc = 0x1CB510u;
            goto label_1cb510;
        }
    }
    ctx->pc = 0x1CB4F0u;
    // 0x1cb4f0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CB4F0u;
    SET_GPR_U32(ctx, 31, 0x1CB4F8u);
    ctx->pc = 0x1CB4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB4F0u;
    // 0x1cb4f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CB4F0u, 0x1CB4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB4F8u;
label_1cb4f8:
    // 0x1cb4f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB4F8u;
    {
        const bool branch_taken_0x1cb4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB4F8u;
        // 0x1cb4fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb4f8) {
            ctx->pc = 0x1CB510u;
            goto label_1cb510;
        }
    }
    ctx->pc = 0x1CB500u;
label_1cb500:
    // 0x1cb500: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB500u;
    {
        const bool branch_taken_0x1cb500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb500) {
            ctx->pc = 0x1CB510u;
            goto label_1cb510;
        }
    }
    ctx->pc = 0x1CB508u;
    // 0x1cb508: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CB508u;
    SET_GPR_U32(ctx, 31, 0x1CB510u);
    ctx->pc = 0x1CB50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB508u;
    // 0x1cb50c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CB508u, 0x1CB510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB510u;
label_1cb510:
    // 0x1cb510: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1CB510u;
    {
        const bool branch_taken_0x1cb510 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB510u;
        // 0x1cb514: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb510) {
            ctx->pc = 0x1CB5A0u;
            goto label_1cb5a0;
        }
    }
    ctx->pc = 0x1CB518u;
    // 0x1cb518: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x1cb518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1cb51c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1cb51cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb520: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1cb520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb524: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1cb524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb528: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1cb528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb52c: 0xc074c34  jal         func_1D30D0
    ctx->pc = 0x1CB52Cu;
    SET_GPR_U32(ctx, 31, 0x1CB534u);
    ctx->pc = 0x1CB530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB52Cu;
    // 0x1cb530: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D30D0u, 0x1CB52Cu, 0x1CB534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB534u;
label_1cb534:
    // 0x1cb534: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1cb534u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb538: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1cb538u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb53c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1cb53cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb540: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1cb540u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb544: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb548: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1cb548u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1cb54c: 0x0  nop
    ctx->pc = 0x1cb54cu;
    // NOP
label_1cb550:
    // 0x1cb550: 0xc22821  addu        $a1, $a2, $v0
    ctx->pc = 0x1cb550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1cb554: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1cb554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1cb558: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1cb558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1cb55c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1cb55cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cb560: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1cb560u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1cb564: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1CB564u;
    {
        const bool branch_taken_0x1cb564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB564u;
        // 0x1cb568: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb564) {
            ctx->pc = 0x1CB590u;
            goto label_1cb590;
        }
    }
    ctx->pc = 0x1CB56Cu;
    // 0x1cb56c: 0x1120c2  srl         $a0, $s1, 3
    ctx->pc = 0x1cb56cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 17), 3));
    // 0x1cb570: 0x32230007  andi        $v1, $s1, 0x7
    ctx->pc = 0x1cb570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)7);
    // 0x1cb574: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x1cb574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x1cb578: 0x681804  sllv        $v1, $t0, $v1
    ctx->pc = 0x1cb578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), GPR_U32(ctx, 3) & 0x1F));
    // 0x1cb57c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1cb57cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cb580: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x1cb580u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x1cb584: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1cb584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1cb588: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1cb588u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cb58c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1cb58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1cb590:
    // 0x1cb590: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1cb590u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cb594: 0x2e230011  sltiu       $v1, $s1, 0x11
    ctx->pc = 0x1cb594u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1cb598: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1CB598u;
    {
        const bool branch_taken_0x1cb598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB598u;
        // 0x1cb59c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb598) {
            ctx->pc = 0x1CB550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cb550;
        }
    }
    ctx->pc = 0x1CB5A0u;
label_1cb5a0:
    // 0x1cb5a0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1cb5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1cb5a4: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1CB5A4u;
    {
        const bool branch_taken_0x1cb5a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB5A4u;
        // 0x1cb5a8: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb5a4) {
            ctx->pc = 0x1CB5D8u;
            goto label_1cb5d8;
        }
    }
    ctx->pc = 0x1CB5ACu;
    // 0x1cb5ac: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1cb5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1cb5b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CB5B0u;
    {
        const bool branch_taken_0x1cb5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB5B0u;
        // 0x1cb5b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb5b0) {
            ctx->pc = 0x1CB5CCu;
            goto label_1cb5cc;
        }
    }
    ctx->pc = 0x1CB5B8u;
    // 0x1cb5b8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1cb5b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb5bc: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x1cb5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1cb5c0: 0xc072b78  jal         func_1CADE0
    ctx->pc = 0x1CB5C0u;
    SET_GPR_U32(ctx, 31, 0x1CB5C8u);
    ctx->pc = 0x1CB5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB5C0u;
    // 0x1cb5c4: 0x27a700b0  addiu       $a3, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CADE0u, 0x1CB5C0u, 0x1CB5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB5C8u;
label_1cb5c8:
    // 0x1cb5c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cb5c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cb5cc:
    // 0x1cb5cc: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB5CCu;
    {
        const bool branch_taken_0x1cb5cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB5CCu;
        // 0x1cb5d0: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb5cc) {
            ctx->pc = 0x1CB5D8u;
            goto label_1cb5d8;
        }
    }
    ctx->pc = 0x1CB5D4u;
    // 0x1cb5d4: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1cb5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_1cb5d8:
    // 0x1cb5d8: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x1cb5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x1cb5dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cb5dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb5e0: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x1cb5e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1cb5e4: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x1cb5e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1cb5e8: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x1cb5e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1cb5ec: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x1cb5ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1cb5f0: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x1cb5f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1cb5f4: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x1cb5f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1cb5f8: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x1cb5f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1cb5fc: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x1cb5fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1cb600: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x1cb600u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1cb604: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x1cb604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1cb608: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB608u;
        // 0x1cb60c: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB610u;
}

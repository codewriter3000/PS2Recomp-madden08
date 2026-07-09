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

// Function: FUN_006568e8
// Address: 0x6568e8 - 0x656a90
void FUN_006568e8_0x6568e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006568e8_0x6568e8");
#endif

    switch (ctx->pc) {
        case 0x656928u: goto label_656928;
        case 0x656940u: goto label_656940;
        case 0x65695cu: goto label_65695c;
        case 0x656970u: goto label_656970;
        case 0x656978u: goto label_656978;
        case 0x65699cu: goto label_65699c;
        case 0x6569bcu: goto label_6569bc;
        case 0x6569d4u: goto label_6569d4;
        case 0x6569f8u: goto label_6569f8;
        case 0x656a50u: goto label_656a50;
        default: break;
    }

    ctx->pc = 0x6568e8u;

    // 0x6568e8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6568e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6568ec: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x6568ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6568f0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x6568f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x6568f4: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x6568f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6568f8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6568f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6568fc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x6568fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x656900: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x656900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x656904: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x656904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x656908: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x656908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x65690c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x65690cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x656910: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x656910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x656914: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x656914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x656918: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x656918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x65691c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x65691cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x656920: 0xc194ca4  jal         func_653290
    ctx->pc = 0x656920u;
    SET_GPR_U32(ctx, 31, 0x656928u);
    ctx->pc = 0x656924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656920u;
    // 0x656924: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x656920u, 0x656928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656928u;
label_656928:
    // 0x656928: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x656928u;
    {
        const bool branch_taken_0x656928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656928u;
        // 0x65692c: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656928) {
            ctx->pc = 0x656A60u;
            goto label_656a60;
        }
    }
    ctx->pc = 0x656930u;
    // 0x656930: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x656930u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x656934: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x656934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x656938: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x656938u;
    SET_GPR_U32(ctx, 31, 0x656940u);
    ctx->pc = 0x65693Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656938u;
    // 0x65693c: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x656938u, 0x656940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656940u;
label_656940:
    // 0x656940: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x656940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656944: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x656944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x656948: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x656948u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65694c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x65694cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x656950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656954: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x656954u;
    SET_GPR_U32(ctx, 31, 0x65695Cu);
    ctx->pc = 0x656958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656954u;
    // 0x656958: 0x260537f0  addiu       $a1, $s0, 0x37F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 14320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x656954u, 0x65695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65695Cu;
label_65695c:
    // 0x65695c: 0x12600040  beqz        $s3, . + 4 + (0x40 << 2)
    ctx->pc = 0x65695Cu;
    {
        const bool branch_taken_0x65695c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x656960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65695Cu;
        // 0x656960: 0x3c16008d  lui         $s6, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65695c) {
            ctx->pc = 0x656A60u;
            goto label_656a60;
        }
    }
    ctx->pc = 0x656964u;
    // 0x656964: 0x3c15008d  lui         $s5, 0x8D
    ctx->pc = 0x656964u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
    // 0x656968: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x656968u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x65696c: 0x0  nop
    ctx->pc = 0x65696cu;
    // NOP
label_656970:
    // 0x656970: 0xc194700  jal         func_651C00
    ctx->pc = 0x656970u;
    SET_GPR_U32(ctx, 31, 0x656978u);
    ctx->pc = 0x656974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656970u;
    // 0x656974: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x656970u, 0x656978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656978u;
label_656978:
    // 0x656978: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x656978u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65697c: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x65697cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x656980: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x656980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x656984: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x656984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656988: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x656988u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x65698c: 0x26c5a4e8  addiu       $a1, $s6, -0x5B18
    ctx->pc = 0x65698cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294943976));
    // 0x656990: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x656990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x656994: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x656994u;
    SET_GPR_U32(ctx, 31, 0x65699Cu);
    ctx->pc = 0x656998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656994u;
    // 0x656998: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x656994u, 0x65699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65699Cu;
label_65699c:
    // 0x65699c: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x65699Cu;
    {
        const bool branch_taken_0x65699c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65699c) {
            ctx->pc = 0x6569A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65699Cu;
            // 0x6569a0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x656A54u;
            goto label_656a54;
        }
    }
    ctx->pc = 0x6569A4u;
    // 0x6569a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6569a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6569a8: 0x26a5a040  addiu       $a1, $s5, -0x5FC0
    ctx->pc = 0x6569a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942784));
    // 0x6569ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6569acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6569b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6569b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6569b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6569B4u;
    SET_GPR_U32(ctx, 31, 0x6569BCu);
    ctx->pc = 0x6569B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6569B4u;
    // 0x6569b8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6569B4u, 0x6569BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6569BCu;
label_6569bc:
    // 0x6569bc: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x6569BCu;
    {
        const bool branch_taken_0x6569bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6569bc) {
            ctx->pc = 0x6569C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6569BCu;
            // 0x6569c0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x656A54u;
            goto label_656a54;
        }
    }
    ctx->pc = 0x6569C4u;
    // 0x6569c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6569c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6569c8: 0x27c537f0  addiu       $a1, $fp, 0x37F0
    ctx->pc = 0x6569c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 14320));
    // 0x6569cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6569CCu;
    SET_GPR_U32(ctx, 31, 0x6569D4u);
    ctx->pc = 0x6569D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6569CCu;
    // 0x6569d0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6569CCu, 0x6569D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6569D4u;
label_6569d4:
    // 0x6569d4: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x6569D4u;
    {
        const bool branch_taken_0x6569d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6569d4) {
            ctx->pc = 0x6569D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6569D4u;
            // 0x6569d8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x656A54u;
            goto label_656a54;
        }
    }
    ctx->pc = 0x6569DCu;
    // 0x6569dc: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x6569dcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6569e0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x6569e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6569e4: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x6569e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6569e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6569e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6569ec: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x6569ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6569f0: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x6569F0u;
    SET_GPR_U32(ctx, 31, 0x6569F8u);
    ctx->pc = 0x6569F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6569F0u;
    // 0x6569f4: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x6569F0u, 0x6569F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6569F8u;
label_6569f8:
    // 0x6569f8: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x6569F8u;
    {
        const bool branch_taken_0x6569f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6569f8) {
            ctx->pc = 0x6569FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6569F8u;
            // 0x6569fc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x656A54u;
            goto label_656a54;
        }
    }
    ctx->pc = 0x656A00u;
    // 0x656a00: 0x26869ed0  addiu       $a2, $s4, -0x6130
    ctx->pc = 0x656a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294942416));
    // 0x656a04: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x656a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x656a08: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x656a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x656a0c: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x656a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x656a10: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x656a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x656a14: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x656a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x656a18: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x656a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x656a1c: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x656a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656a20: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x656a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656a24: 0xb3a4001f  sdl         $a0, 0x1F($sp)
    ctx->pc = 0x656a24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656a28: 0xb7a40018  sdr         $a0, 0x18($sp)
    ctx->pc = 0x656a28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656a2c: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x656a2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656a30: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x656a30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656a34: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x656a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x656a38: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x656a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x656a3c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x656a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x656a40: 0xafb00014  sw          $s0, 0x14($sp)
    ctx->pc = 0x656a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 16));
    // 0x656a44: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x656a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x656a48: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x656A48u;
    SET_GPR_U32(ctx, 31, 0x656A50u);
    ctx->pc = 0x656A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656A48u;
    // 0x656a4c: 0xafb20010  sw          $s2, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x656A48u, 0x656A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656A50u;
label_656a50:
    // 0x656a50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x656a50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_656a54:
    // 0x656a54: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x656a54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x656a58: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x656A58u;
    {
        const bool branch_taken_0x656a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x656a58) {
            ctx->pc = 0x656970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_656970;
        }
    }
    ctx->pc = 0x656A60u;
label_656a60:
    // 0x656a60: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x656a60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x656a64: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x656a64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x656a68: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x656a68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x656a6c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x656a6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x656a70: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x656a70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x656a74: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x656a74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x656a78: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x656a78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x656a7c: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x656a7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x656a80: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x656a80u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x656a84: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x656a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x656a88: 0x3e00008  jr          $ra
    ctx->pc = 0x656A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x656A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656A88u;
        // 0x656a8c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x656A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x656A90u;
}

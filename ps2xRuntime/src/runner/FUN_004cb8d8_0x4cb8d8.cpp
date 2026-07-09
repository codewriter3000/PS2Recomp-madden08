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

// Function: FUN_004cb8d8
// Address: 0x4cb8d8 - 0x4cbc38
void FUN_004cb8d8_0x4cb8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cb8d8_0x4cb8d8");
#endif

    switch (ctx->pc) {
        case 0x4cb94cu: goto label_4cb94c;
        case 0x4cb954u: goto label_4cb954;
        case 0x4cb964u: goto label_4cb964;
        case 0x4cb9a8u: goto label_4cb9a8;
        case 0x4cb9d4u: goto label_4cb9d4;
        case 0x4cb9ecu: goto label_4cb9ec;
        case 0x4cba20u: goto label_4cba20;
        case 0x4cba30u: goto label_4cba30;
        case 0x4cbac8u: goto label_4cbac8;
        case 0x4cbae0u: goto label_4cbae0;
        case 0x4cbae8u: goto label_4cbae8;
        case 0x4cbaf8u: goto label_4cbaf8;
        case 0x4cbb24u: goto label_4cbb24;
        case 0x4cbb40u: goto label_4cbb40;
        case 0x4cbbccu: goto label_4cbbcc;
        case 0x4cbc18u: goto label_4cbc18;
        default: break;
    }

    ctx->pc = 0x4cb8d8u;

    // 0x4cb8d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4cb8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4cb8dc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4cb8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4cb8e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4cb8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4cb8e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4cb8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb8e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4cb8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4cb8ec: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x4cb8ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4cb8f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4cb8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4cb8f4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4cb8f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cb8f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4cb8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4cb8fc: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4cb8fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4cb900: 0x9643000e  lhu         $v1, 0xE($s2)
    ctx->pc = 0x4cb900u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x4cb904: 0x107300b4  beq         $v1, $s3, . + 4 + (0xB4 << 2)
    ctx->pc = 0x4CB904u;
    {
        const bool branch_taken_0x4cb904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        ctx->pc = 0x4CB908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB904u;
        // 0x4cb908: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb904) {
            ctx->pc = 0x4CBBD8u;
            goto label_4cbbd8;
        }
    }
    ctx->pc = 0x4CB90Cu;
    // 0x4cb90c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CB90Cu;
    {
        const bool branch_taken_0x4cb90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB90Cu;
        // 0x4cb910: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb90c) {
            ctx->pc = 0x4CB924u;
            goto label_4cb924;
        }
    }
    ctx->pc = 0x4CB914u;
    // 0x4cb914: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CB914u;
    {
        const bool branch_taken_0x4cb914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB914u;
        // 0x4cb918: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb914) {
            ctx->pc = 0x4CB93Cu;
            goto label_4cb93c;
        }
    }
    ctx->pc = 0x4CB91Cu;
    // 0x4cb91c: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x4CB91Cu;
    {
        const bool branch_taken_0x4cb91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cb91c) {
            ctx->pc = 0x4CBBF8u;
            goto label_4cbbf8;
        }
    }
    ctx->pc = 0x4CB924u;
label_4cb924:
    // 0x4cb924: 0x10620064  beq         $v1, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x4CB924u;
    {
        const bool branch_taken_0x4cb924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CB928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB924u;
        // 0x4cb928: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb924) {
            ctx->pc = 0x4CBAB8u;
            goto label_4cbab8;
        }
    }
    ctx->pc = 0x4CB92Cu;
    // 0x4cb92c: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4CB92Cu;
    {
        const bool branch_taken_0x4cb92c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4cb92c) {
            ctx->pc = 0x4CB9CCu;
            goto label_4cb9cc;
        }
    }
    ctx->pc = 0x4CB934u;
    // 0x4cb934: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x4CB934u;
    {
        const bool branch_taken_0x4cb934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB934u;
        // 0x4cb938: 0x9643000e  lhu         $v1, 0xE($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb934) {
            ctx->pc = 0x4CBBF4u;
            goto label_4cbbf4;
        }
    }
    ctx->pc = 0x4CB93Cu;
label_4cb93c:
    // 0x4cb93c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4cb93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb940: 0x26050164  addiu       $a1, $s0, 0x164
    ctx->pc = 0x4cb940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 356));
    // 0x4cb944: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CB944u;
    SET_GPR_U32(ctx, 31, 0x4CB94Cu);
    ctx->pc = 0x4CB948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB944u;
    // 0x4cb948: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CB944u, 0x4CB94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB94Cu;
label_4cb94c:
    // 0x4cb94c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4CB94Cu;
    SET_GPR_U32(ctx, 31, 0x4CB954u);
    ctx->pc = 0x4CB950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB94Cu;
    // 0x4cb950: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4CB94Cu, 0x4CB954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB954u;
label_4cb954:
    // 0x4cb954: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4cb954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4cb958: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4cb958u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4cb95c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4CB95Cu;
    SET_GPR_U32(ctx, 31, 0x4CB964u);
    ctx->pc = 0x4CB960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB95Cu;
    // 0x4cb960: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4CB95Cu, 0x4CB964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB964u;
label_4cb964:
    // 0x4cb964: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4cb964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4cb968: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb96c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4cb96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4cb970: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4cb970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cb974: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4cb974u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cb978: 0x0  nop
    ctx->pc = 0x4cb978u;
    // NOP
    // 0x4cb97c: 0x4500009c  bc1f        . + 4 + (0x9C << 2)
    ctx->pc = 0x4CB97Cu;
    {
        const bool branch_taken_0x4cb97c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CB980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB97Cu;
        // 0x4cb980: 0xa643000e  sh          $v1, 0xE($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb97c) {
            ctx->pc = 0x4CBBF0u;
            goto label_4cbbf0;
        }
    }
    ctx->pc = 0x4CB984u;
    // 0x4cb984: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4cb984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4cb988: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cb988u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cb98c: 0x0  nop
    ctx->pc = 0x4cb98cu;
    // NOP
    // 0x4cb990: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4cb990u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cb994: 0x0  nop
    ctx->pc = 0x4cb994u;
    // NOP
    // 0x4cb998: 0x45000095  bc1f        . + 4 + (0x95 << 2)
    ctx->pc = 0x4CB998u;
    {
        const bool branch_taken_0x4cb998 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CB99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB998u;
        // 0x4cb99c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb998) {
            ctx->pc = 0x4CBBF0u;
            goto label_4cbbf0;
        }
    }
    ctx->pc = 0x4CB9A0u;
    // 0x4cb9a0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CB9A0u;
    SET_GPR_U32(ctx, 31, 0x4CB9A8u);
    ctx->pc = 0x4CB9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB9A0u;
    // 0x4cb9a4: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CB9A0u, 0x4CB9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB9A8u;
label_4cb9a8:
    // 0x4cb9a8: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4cb9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4cb9ac: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4cb9acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4cb9b0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4cb9b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cb9b4: 0x5460008f  bnel        $v1, $zero, . + 4 + (0x8F << 2)
    ctx->pc = 0x4CB9B4u;
    {
        const bool branch_taken_0x4cb9b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cb9b4) {
            ctx->pc = 0x4CB9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CB9B4u;
            // 0x4cb9b8: 0x9643000e  lhu         $v1, 0xE($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CBBF4u;
            goto label_4cbbf4;
        }
    }
    ctx->pc = 0x4CB9BCu;
    // 0x4cb9bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4cb9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4cb9c0: 0xa642000e  sh          $v0, 0xE($s2)
    ctx->pc = 0x4cb9c0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x4cb9c4: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x4CB9C4u;
    {
        const bool branch_taken_0x4cb9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB9C4u;
        // 0x4cb9c8: 0xae1101c8  sw          $s1, 0x1C8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb9c4) {
            ctx->pc = 0x4CBBF0u;
            goto label_4cbbf0;
        }
    }
    ctx->pc = 0x4CB9CCu;
label_4cb9cc:
    // 0x4cb9cc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4CB9CCu;
    SET_GPR_U32(ctx, 31, 0x4CB9D4u);
    ctx->pc = 0x4CB9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB9CCu;
    // 0x4cb9d0: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4CB9CCu, 0x4CB9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB9D4u;
label_4cb9d4:
    // 0x4cb9d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4cb9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4cb9d8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x4cb9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4cb9dc: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CB9DCu;
    {
        const bool branch_taken_0x4cb9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CB9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB9DCu;
        // 0x4cb9e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb9dc) {
            ctx->pc = 0x4CB9F4u;
            goto label_4cb9f4;
        }
    }
    ctx->pc = 0x4CB9E4u;
    // 0x4cb9e4: 0xc132f48  jal         func_4CBD20
    ctx->pc = 0x4CB9E4u;
    SET_GPR_U32(ctx, 31, 0x4CB9ECu);
    ctx->pc = 0x4CB9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CB9E4u;
    // 0x4cb9e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CBD20u, 0x4CB9E4u, 0x4CB9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CB9ECu;
label_4cb9ec:
    // 0x4cb9ec: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x4CB9ECu;
    {
        const bool branch_taken_0x4cb9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CB9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB9ECu;
        // 0x4cb9f0: 0x9643000e  lhu         $v1, 0xE($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb9ec) {
            ctx->pc = 0x4CBBF4u;
            goto label_4cbbf4;
        }
    }
    ctx->pc = 0x4CB9F4u;
label_4cb9f4:
    // 0x4cb9f4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4cb9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4cb9f8: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4cb9f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4cb9fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CB9FCu;
    {
        const bool branch_taken_0x4cb9fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CBA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CB9FCu;
        // 0x4cba00: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cb9fc) {
            ctx->pc = 0x4CBA14u;
            goto label_4cba14;
        }
    }
    ctx->pc = 0x4CBA04u;
    // 0x4cba04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cba04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cba08: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4cba08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4cba0c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4CBA0Cu;
    {
        const bool branch_taken_0x4cba0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CBA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBA0Cu;
        // 0x4cba10: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cba0c) {
            ctx->pc = 0x4CBAA4u;
            goto label_4cbaa4;
        }
    }
    ctx->pc = 0x4CBA14u;
label_4cba14:
    // 0x4cba14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cba14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cba18: 0xc132f0e  jal         func_4CBC38
    ctx->pc = 0x4CBA18u;
    SET_GPR_U32(ctx, 31, 0x4CBA20u);
    ctx->pc = 0x4CBA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBA18u;
    // 0x4cba1c: 0x26050164  addiu       $a1, $s0, 0x164 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CBC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CBC38u, 0x4CBA18u, 0x4CBA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBA20u;
label_4cba20:
    // 0x4cba20: 0x14530020  bne         $v0, $s3, . + 4 + (0x20 << 2)
    ctx->pc = 0x4CBA20u;
    {
        const bool branch_taken_0x4cba20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4CBA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBA20u;
        // 0x4cba24: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cba20) {
            ctx->pc = 0x4CBAA4u;
            goto label_4cbaa4;
        }
    }
    ctx->pc = 0x4CBA28u;
    // 0x4cba28: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CBA28u;
    SET_GPR_U32(ctx, 31, 0x4CBA30u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CBA28u, 0x4CBA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBA30u;
label_4cba30:
    // 0x4cba30: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cba30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cba34: 0xc60301b4  lwc1        $f3, 0x1B4($s0)
    ctx->pc = 0x4cba34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4cba38: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cba38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cba3c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cba3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cba40: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4cba40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4cba44: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4cba44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4cba48: 0x3c013e20  lui         $at, 0x3E20
    ctx->pc = 0x4cba48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15904 << 16));
    // 0x4cba4c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cba4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cba50: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4cba50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cba54: 0xc7818c50  lwc1        $f1, -0x73B0($gp)
    ctx->pc = 0x4cba54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cba58: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4cba58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4cba5c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4cba5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4cba60: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4cba60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cba64: 0x0  nop
    ctx->pc = 0x4cba64u;
    // NOP
    // 0x4cba68: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4CBA68u;
    {
        const bool branch_taken_0x4cba68 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CBA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBA68u;
        // 0x4cba6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cba68) {
            ctx->pc = 0x4CBA74u;
            goto label_4cba74;
        }
    }
    ctx->pc = 0x4CBA70u;
    // 0x4cba70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4cba70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4cba74:
    // 0x4cba74: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x4cba74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cba78: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x4cba78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cba7c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4cba7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4cba80: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4cba80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4cba84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cba84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cba88: 0x0  nop
    ctx->pc = 0x4cba88u;
    // NOP
    // 0x4cba8c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4cba8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4cba90: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4cba90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cba94: 0x0  nop
    ctx->pc = 0x4cba94u;
    // NOP
    // 0x4cba98: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4CBA98u;
    {
        const bool branch_taken_0x4cba98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CBA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBA98u;
        // 0x4cba9c: 0x4180a  movz        $v1, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cba98) {
            ctx->pc = 0x4CBAA4u;
            goto label_4cbaa4;
        }
    }
    ctx->pc = 0x4CBAA0u;
    // 0x4cbaa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cbaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cbaa4:
    // 0x4cbaa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cbaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cbaa8: 0x54620053  bnel        $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4CBAA8u;
    {
        const bool branch_taken_0x4cbaa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4cbaa8) {
            ctx->pc = 0x4CBAACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CBAA8u;
            // 0x4cbaac: 0x9643000e  lhu         $v1, 0xE($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CBBF8u;
            goto label_4cbbf8;
        }
    }
    ctx->pc = 0x4CBAB0u;
    // 0x4cbab0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x4CBAB0u;
    {
        const bool branch_taken_0x4cbab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CBAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBAB0u;
        // 0x4cbab4: 0xa643000e  sh          $v1, 0xE($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbab0) {
            ctx->pc = 0x4CBBC0u;
            goto label_4cbbc0;
        }
    }
    ctx->pc = 0x4CBAB8u;
label_4cbab8:
    // 0x4cbab8: 0x26110164  addiu       $s1, $s0, 0x164
    ctx->pc = 0x4cbab8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 356));
    // 0x4cbabc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cbabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbac0: 0xc132f0e  jal         func_4CBC38
    ctx->pc = 0x4CBAC0u;
    SET_GPR_U32(ctx, 31, 0x4CBAC8u);
    ctx->pc = 0x4CBAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBAC0u;
    // 0x4cbac4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CBC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CBC38u, 0x4CBAC0u, 0x4CBAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBAC8u;
label_4cbac8:
    // 0x4cbac8: 0x5453003d  bnel        $v0, $s3, . + 4 + (0x3D << 2)
    ctx->pc = 0x4CBAC8u;
    {
        const bool branch_taken_0x4cbac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x4cbac8) {
            ctx->pc = 0x4CBACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CBAC8u;
            // 0x4cbacc: 0xa653000e  sh          $s3, 0xE($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CBBC0u;
            goto label_4cbbc0;
        }
    }
    ctx->pc = 0x4CBAD0u;
    // 0x4cbad0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4cbad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbad4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4cbad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbad8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CBAD8u;
    SET_GPR_U32(ctx, 31, 0x4CBAE0u);
    ctx->pc = 0x4CBADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBAD8u;
    // 0x4cbadc: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CBAD8u, 0x4CBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBAE0u;
label_4cbae0:
    // 0x4cbae0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4CBAE0u;
    SET_GPR_U32(ctx, 31, 0x4CBAE8u);
    ctx->pc = 0x4CBAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBAE0u;
    // 0x4cbae4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4CBAE0u, 0x4CBAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBAE8u;
label_4cbae8:
    // 0x4cbae8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4cbae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4cbaec: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4cbaecu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4cbaf0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4CBAF0u;
    SET_GPR_U32(ctx, 31, 0x4CBAF8u);
    ctx->pc = 0x4CBAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBAF0u;
    // 0x4cbaf4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4CBAF0u, 0x4CBAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBAF8u;
label_4cbaf8:
    // 0x4cbaf8: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4cbaf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4cbafc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4cbafcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4cbb00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cbb00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cbb04: 0x0  nop
    ctx->pc = 0x4cbb04u;
    // NOP
    // 0x4cbb08: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4cbb08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cbb0c: 0x0  nop
    ctx->pc = 0x4cbb0cu;
    // NOP
    // 0x4cbb10: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x4CBB10u;
    {
        const bool branch_taken_0x4cbb10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CBB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBB10u;
        // 0x4cbb14: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbb10) {
            ctx->pc = 0x4CBBB0u;
            goto label_4cbbb0;
        }
    }
    ctx->pc = 0x4CBB18u;
    // 0x4cbb18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cbb18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbb1c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CBB1Cu;
    SET_GPR_U32(ctx, 31, 0x4CBB24u);
    ctx->pc = 0x4CBB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBB1Cu;
    // 0x4cbb20: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CBB1Cu, 0x4CBB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBB24u;
label_4cbb24:
    // 0x4cbb24: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x4cbb24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x4cbb28: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4cbb28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4cbb2c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4cbb2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cbb30: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4CBB30u;
    {
        const bool branch_taken_0x4cbb30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CBB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBB30u;
        // 0x4cbb34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbb30) {
            ctx->pc = 0x4CBBB4u;
            goto label_4cbbb4;
        }
    }
    ctx->pc = 0x4CBB38u;
    // 0x4cbb38: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CBB38u;
    SET_GPR_U32(ctx, 31, 0x4CBB40u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CBB38u, 0x4CBB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBB40u;
label_4cbb40:
    // 0x4cbb40: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cbb40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cbb44: 0x3c013e20  lui         $at, 0x3E20
    ctx->pc = 0x4cbb44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15904 << 16));
    // 0x4cbb48: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4cbb48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4cbb4c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cbb4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cbb50: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cbb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cbb54: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4cbb54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4cbb58: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4cbb58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4cbb5c: 0xc7828c50  lwc1        $f2, -0x73B0($gp)
    ctx->pc = 0x4cbb5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4cbb60: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4cbb60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cbb64: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4cbb64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cbb68: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4cbb68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4cbb6c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4cbb6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4cbb70: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cbb70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cbb74: 0x0  nop
    ctx->pc = 0x4cbb74u;
    // NOP
    // 0x4cbb78: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4CBB78u;
    {
        const bool branch_taken_0x4cbb78 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CBB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBB78u;
        // 0x4cbb7c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbb78) {
            ctx->pc = 0x4CBB84u;
            goto label_4cbb84;
        }
    }
    ctx->pc = 0x4CBB80u;
    // 0x4cbb80: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4cbb80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4cbb84:
    // 0x4cbb84: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4CBB84u;
    {
        const bool branch_taken_0x4cbb84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cbb84) {
            ctx->pc = 0x4CBB88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CBB84u;
            // 0x4cbb88: 0xa653000e  sh          $s3, 0xE($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CBBC0u;
            goto label_4cbbc0;
        }
    }
    ctx->pc = 0x4CBB8Cu;
    // 0x4cbb8c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4cbb8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4cbb90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cbb90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cbb94: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4cbb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4cbb98: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x4cbb98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x4cbb9c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4cbb9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4cbba0: 0xae11020c  sw          $s1, 0x20C($s0)
    ctx->pc = 0x4cbba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 17));
    // 0x4cbba4: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4cbba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x4cbba8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4CBBA8u;
    {
        const bool branch_taken_0x4cbba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CBBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBBA8u;
        // 0x4cbbac: 0xe6000208  swc1        $f0, 0x208($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbba8) {
            ctx->pc = 0x4CBBF0u;
            goto label_4cbbf0;
        }
    }
    ctx->pc = 0x4CBBB0u;
label_4cbbb0:
    // 0x4cbbb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cbbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cbbb4:
    // 0x4cbbb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cbbb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbbb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4CBBB8u;
    {
        const bool branch_taken_0x4cbbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CBBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBBB8u;
        // 0x4cbbbc: 0xa642000e  sh          $v0, 0xE($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 14), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbbb8) {
            ctx->pc = 0x4CBBC4u;
            goto label_4cbbc4;
        }
    }
    ctx->pc = 0x4CBBC0u;
label_4cbbc0:
    // 0x4cbbc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cbbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4cbbc4:
    // 0x4cbbc4: 0xc132f48  jal         func_4CBD20
    ctx->pc = 0x4CBBC4u;
    SET_GPR_U32(ctx, 31, 0x4CBBCCu);
    ctx->pc = 0x4CBBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBBC4u;
    // 0x4cbbc8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CBD20u, 0x4CBBC4u, 0x4CBBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBBCCu;
label_4cbbcc:
    // 0x4cbbcc: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4cbbccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x4cbbd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CBBD0u;
    {
        const bool branch_taken_0x4cbbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CBBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBBD0u;
        // 0x4cbbd4: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbbd0) {
            ctx->pc = 0x4CBBF0u;
            goto label_4cbbf0;
        }
    }
    ctx->pc = 0x4CBBD8u;
label_4cbbd8:
    // 0x4cbbd8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4cbbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4cbbdc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4cbbdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4cbbe0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CBBE0u;
    {
        const bool branch_taken_0x4cbbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CBBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBBE0u;
        // 0x4cbbe4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbbe0) {
            ctx->pc = 0x4CBBF0u;
            goto label_4cbbf0;
        }
    }
    ctx->pc = 0x4CBBE8u;
    // 0x4cbbe8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4cbbe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4cbbec: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4cbbecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_4cbbf0:
    // 0x4cbbf0: 0x9643000e  lhu         $v1, 0xE($s2)
    ctx->pc = 0x4cbbf0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
label_4cbbf4:
    // 0x4cbbf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cbbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cbbf8:
    // 0x4cbbf8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CBBF8u;
    {
        const bool branch_taken_0x4cbbf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CBBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBBF8u;
        // 0x4cbbfc: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbbf8) {
            ctx->pc = 0x4CBC18u;
            goto label_4cbc18;
        }
    }
    ctx->pc = 0x4CBC00u;
    // 0x4cbc00: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x4cbc00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4cbc04: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4cbc04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4cbc08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4cbc08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbc0c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4cbc0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbc10: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x4CBC10u;
    SET_GPR_U32(ctx, 31, 0x4CBC18u);
    ctx->pc = 0x4CBC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBC10u;
    // 0x4cbc14: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x4CBC10u, 0x4CBC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBC18u;
label_4cbc18:
    // 0x4cbc18: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4cbc18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4cbc1c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4cbc1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cbc20: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4cbc20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cbc24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4cbc24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cbc28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4cbc28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cbc2c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4cbc2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4cbc30: 0x3e00008  jr          $ra
    ctx->pc = 0x4CBC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CBC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBC30u;
        // 0x4cbc34: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CBC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CBC38u;
}

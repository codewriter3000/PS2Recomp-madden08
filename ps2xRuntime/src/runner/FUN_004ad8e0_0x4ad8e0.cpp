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

// Function: FUN_004ad8e0
// Address: 0x4ad8e0 - 0x4adb58
void FUN_004ad8e0_0x4ad8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ad8e0_0x4ad8e0");
#endif

    switch (ctx->pc) {
        case 0x4ad92cu: goto label_4ad92c;
        case 0x4ad96cu: goto label_4ad96c;
        case 0x4ad978u: goto label_4ad978;
        case 0x4ad9a4u: goto label_4ad9a4;
        case 0x4ad9b8u: goto label_4ad9b8;
        case 0x4ad9d4u: goto label_4ad9d4;
        case 0x4ad9e0u: goto label_4ad9e0;
        case 0x4ad9f0u: goto label_4ad9f0;
        case 0x4ada20u: goto label_4ada20;
        case 0x4ada64u: goto label_4ada64;
        case 0x4ada70u: goto label_4ada70;
        case 0x4ada80u: goto label_4ada80;
        case 0x4ada98u: goto label_4ada98;
        case 0x4adb10u: goto label_4adb10;
        default: break;
    }

    ctx->pc = 0x4ad8e0u;

    // 0x4ad8e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4ad8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4ad8e4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4ad8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4ad8e8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4ad8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4ad8ec: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4ad8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad8f0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4ad8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4ad8f4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4ad8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4ad8f8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4ad8f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad8fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4ad8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4ad900: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4ad900u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ad904: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4ad904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4ad908: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4ad908u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad90c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4ad90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4ad910: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4ad910u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad914: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ad914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ad918: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4ad918u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad91c: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4ad91cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4ad920: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4ad920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad924: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AD924u;
    SET_GPR_U32(ctx, 31, 0x4AD92Cu);
    ctx->pc = 0x4AD928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD924u;
    // 0x4ad928: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AD924u, 0x4AD92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD92Cu;
label_4ad92c:
    // 0x4ad92c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ad92cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ad930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ad934: 0x5202007d  beql        $s0, $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x4AD934u;
    {
        const bool branch_taken_0x4ad934 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ad934) {
            ctx->pc = 0x4AD938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AD934u;
            // 0x4ad938: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ADB2Cu;
            goto label_4adb2c;
        }
    }
    ctx->pc = 0x4AD93Cu;
    // 0x4ad93c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD93Cu;
    {
        const bool branch_taken_0x4ad93c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD93Cu;
        // 0x4ad940: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad93c) {
            ctx->pc = 0x4AD954u;
            goto label_4ad954;
        }
    }
    ctx->pc = 0x4AD944u;
    // 0x4ad944: 0x1202004c  beq         $s0, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x4AD944u;
    {
        const bool branch_taken_0x4ad944 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AD948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD944u;
        // 0x4ad948: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad944) {
            ctx->pc = 0x4ADA78u;
            goto label_4ada78;
        }
    }
    ctx->pc = 0x4AD94Cu;
    // 0x4ad94c: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x4AD94Cu;
    {
        const bool branch_taken_0x4ad94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD94Cu;
        // 0x4ad950: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad94c) {
            ctx->pc = 0x4ADB30u;
            goto label_4adb30;
        }
    }
    ctx->pc = 0x4AD954u;
label_4ad954:
    // 0x4ad954: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4ad954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4ad958: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ad958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ad95c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ad95cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ad960: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ad960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ad964: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4AD964u;
    SET_GPR_U32(ctx, 31, 0x4AD96Cu);
    ctx->pc = 0x4AD968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD964u;
    // 0x4ad968: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4AD964u, 0x4AD96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD96Cu;
label_4ad96c:
    // 0x4ad96c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ad96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad970: 0xc12b5e4  jal         func_4AD790
    ctx->pc = 0x4AD970u;
    SET_GPR_U32(ctx, 31, 0x4AD978u);
    ctx->pc = 0x4AD974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD970u;
    // 0x4ad974: 0x264503fc  addiu       $a1, $s2, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AD790u, 0x4AD970u, 0x4AD978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD978u;
label_4ad978:
    // 0x4ad978: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4ad978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4ad97c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4ad97cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad980: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x4ad980u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x4ad984: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x4ad984u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad988: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4ad988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4ad98c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ad98cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ad990: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4ad990u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4ad994: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4ad994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad998: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4ad998u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ad99c: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4AD99Cu;
    SET_GPR_U32(ctx, 31, 0x4AD9A4u);
    ctx->pc = 0x4AD9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD99Cu;
    // 0x4ad9a0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4AD99Cu, 0x4AD9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD9A4u;
label_4ad9a4:
    // 0x4ad9a4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x4ad9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x4ad9a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ad9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad9ac: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x4ad9acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4ad9b0: 0xc12b570  jal         func_4AD5C0
    ctx->pc = 0x4AD9B0u;
    SET_GPR_U32(ctx, 31, 0x4AD9B8u);
    ctx->pc = 0x4AD9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD9B0u;
    // 0x4ad9b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AD5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AD5C0u, 0x4AD9B0u, 0x4AD9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD9B8u;
label_4ad9b8:
    // 0x4ad9b8: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x4ad9b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4ad9bc: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4ad9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ad9c0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4ad9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ad9c4: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x4ad9c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4ad9c8: 0x768021  addu        $s0, $v1, $s6
    ctx->pc = 0x4ad9c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x4ad9cc: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x4AD9CCu;
    SET_GPR_U32(ctx, 31, 0x4AD9D4u);
    ctx->pc = 0x4AD9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD9CCu;
    // 0x4ad9d0: 0x2610004c  addiu       $s0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x4AD9CCu, 0x4AD9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD9D4u;
label_4ad9d4:
    // 0x4ad9d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ad9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad9d8: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x4AD9D8u;
    SET_GPR_U32(ctx, 31, 0x4AD9E0u);
    ctx->pc = 0x4AD9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD9D8u;
    // 0x4ad9dc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x4AD9D8u, 0x4AD9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD9E0u;
label_4ad9e0:
    // 0x4ad9e0: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4ad9e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4ad9e4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x4ad9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4ad9e8: 0xc11d91a  jal         func_476468
    ctx->pc = 0x4AD9E8u;
    SET_GPR_U32(ctx, 31, 0x4AD9F0u);
    ctx->pc = 0x4AD9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD9E8u;
    // 0x4ad9ec: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4AD9E8u, 0x4AD9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD9F0u;
label_4ad9f0:
    // 0x4ad9f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AD9F0u;
    {
        const bool branch_taken_0x4ad9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD9F0u;
        // 0x4ad9f4: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad9f0) {
            ctx->pc = 0x4ADA08u;
            goto label_4ada08;
        }
    }
    ctx->pc = 0x4AD9F8u;
    // 0x4ad9f8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4ad9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ad9fc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4ad9fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4ada00: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4ada00u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4ada04: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4ada04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_4ada08:
    // 0x4ada08: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4ada08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ada0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ada0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ada10: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x4ada10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x4ada14: 0x2626000e  addiu       $a2, $s1, 0xE
    ctx->pc = 0x4ada14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x4ada18: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x4ada18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x4ada1c: 0x0  nop
    ctx->pc = 0x4ada1cu;
    // NOP
label_4ada20:
    // 0x4ada20: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x4ada20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x4ada24: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4ada24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4ada28: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x4ada28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4ada2c: 0x0  nop
    ctx->pc = 0x4ada2cu;
    // NOP
    // 0x4ada30: 0x0  nop
    ctx->pc = 0x4ada30u;
    // NOP
    // 0x4ada34: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4ADA34u;
    {
        const bool branch_taken_0x4ada34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4ADA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADA34u;
        // 0x4ada38: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ada34) {
            ctx->pc = 0x4ADA20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ada20;
        }
    }
    ctx->pc = 0x4ADA3Cu;
    // 0x4ada3c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4ada3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4ada40: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ada40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ada44: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4ada44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4ada48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ada48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ada4c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4ada4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4ada50: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4ada50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ada54: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4ada54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4ada58: 0xe440002c  swc1        $f0, 0x2C($v0)
    ctx->pc = 0x4ada58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x4ada5c: 0xc12bad2  jal         func_4AEB48
    ctx->pc = 0x4ADA5Cu;
    SET_GPR_U32(ctx, 31, 0x4ADA64u);
    ctx->pc = 0x4ADA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADA5Cu;
    // 0x4ada60: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEB48u, 0x4ADA5Cu, 0x4ADA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADA64u;
label_4ada64:
    // 0x4ada64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ada64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ada68: 0xc12b4fa  jal         func_4AD3E8
    ctx->pc = 0x4ADA68u;
    SET_GPR_U32(ctx, 31, 0x4ADA70u);
    ctx->pc = 0x4ADA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADA68u;
    // 0x4ada6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AD3E8u, 0x4ADA68u, 0x4ADA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADA70u;
label_4ada70:
    // 0x4ada70: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x4ADA70u;
    {
        const bool branch_taken_0x4ada70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADA70u;
        // 0x4ada74: 0xa2200019  sb          $zero, 0x19($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ada70) {
            ctx->pc = 0x4ADB28u;
            goto label_4adb28;
        }
    }
    ctx->pc = 0x4ADA78u;
label_4ada78:
    // 0x4ada78: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ADA78u;
    SET_GPR_U32(ctx, 31, 0x4ADA80u);
    ctx->pc = 0x4ADA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADA78u;
    // 0x4ada7c: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ADA78u, 0x4ADA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADA80u;
label_4ada80:
    // 0x4ada80: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4ada80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ada84: 0x14530029  bne         $v0, $s3, . + 4 + (0x29 << 2)
    ctx->pc = 0x4ADA84u;
    {
        const bool branch_taken_0x4ada84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4ADA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADA84u;
        // 0x4ada88: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ada84) {
            ctx->pc = 0x4ADB2Cu;
            goto label_4adb2c;
        }
    }
    ctx->pc = 0x4ADA8Cu;
    // 0x4ada8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4ada8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ada90: 0xc12b534  jal         func_4AD4D0
    ctx->pc = 0x4ADA90u;
    SET_GPR_U32(ctx, 31, 0x4ADA98u);
    ctx->pc = 0x4ADA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADA90u;
    // 0x4ada94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AD4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AD4D0u, 0x4ADA90u, 0x4ADA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADA98u;
label_4ada98:
    // 0x4ada98: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4ada98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4ada9c: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4ADA9Cu;
    {
        const bool branch_taken_0x4ada9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADA9Cu;
        // 0x4adaa0: 0x2624001c  addiu       $a0, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ada9c) {
            ctx->pc = 0x4ADB08u;
            goto label_4adb08;
        }
    }
    ctx->pc = 0x4ADAA4u;
    // 0x4adaa4: 0x9622000c  lhu         $v0, 0xC($s1)
    ctx->pc = 0x4adaa4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4adaa8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4adaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4adaac: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x4adaacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4adab0: 0x18600012  blez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4ADAB0u;
    {
        const bool branch_taken_0x4adab0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x4ADAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADAB0u;
        // 0x4adab4: 0xa622000c  sh          $v0, 0xC($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adab0) {
            ctx->pc = 0x4ADAFCu;
            goto label_4adafc;
        }
    }
    ctx->pc = 0x4ADAB8u;
    // 0x4adab8: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4adab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4adabc: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4adabcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4adac0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4adac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4adac4: 0x2407007c  addiu       $a3, $zero, 0x7C
    ctx->pc = 0x4adac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4adac8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4adac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4adacc: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4adaccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4adad0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4adad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4adad4: 0xae4201c8  sw          $v0, 0x1C8($s2)
    ctx->pc = 0x4adad4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 456), GPR_U32(ctx, 2));
    // 0x4adad8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4adad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4adadc: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4adadcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4adae0: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x4adae0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4adae4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x4adae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x4adae8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4adae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4adaec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4adaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4adaf0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4adaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4adaf4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4ADAF4u;
    {
        const bool branch_taken_0x4adaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADAF4u;
        // 0x4adaf8: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adaf4) {
            ctx->pc = 0x4ADB04u;
            goto label_4adb04;
        }
    }
    ctx->pc = 0x4ADAFCu;
label_4adafc:
    // 0x4adafc: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x4adafcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x4adb00: 0xa620000c  sh          $zero, 0xC($s1)
    ctx->pc = 0x4adb00u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
label_4adb04:
    // 0x4adb04: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x4adb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_4adb08:
    // 0x4adb08: 0xc12bb1e  jal         func_4AEC78
    ctx->pc = 0x4ADB08u;
    SET_GPR_U32(ctx, 31, 0x4ADB10u);
    ctx->pc = 0x4ADB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ADB08u;
    // 0x4adb0c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEC78u, 0x4ADB08u, 0x4ADB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ADB10u;
label_4adb10:
    // 0x4adb10: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4adb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4adb14: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x4adb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x4adb18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4ADB18u;
    {
        const bool branch_taken_0x4adb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ADB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADB18u;
        // 0x4adb1c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4adb18) {
            ctx->pc = 0x4ADB28u;
            goto label_4adb28;
        }
    }
    ctx->pc = 0x4ADB20u;
    // 0x4adb20: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4adb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4adb24: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4adb24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_4adb28:
    // 0x4adb28: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4adb28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4adb2c:
    // 0x4adb2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4adb2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4adb30:
    // 0x4adb30: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4adb30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4adb34: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4adb34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4adb38: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4adb38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4adb3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4adb3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4adb40: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4adb40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4adb44: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4adb44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4adb48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4adb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4adb4c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4adb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4adb50: 0x3e00008  jr          $ra
    ctx->pc = 0x4ADB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ADB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ADB50u;
        // 0x4adb54: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ADB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ADB58u;
}

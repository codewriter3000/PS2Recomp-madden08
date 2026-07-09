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

// Function: FUN_0049bfe0
// Address: 0x49bfe0 - 0x49c4d8
void FUN_0049bfe0_0x49bfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049bfe0_0x49bfe0");
#endif

    switch (ctx->pc) {
        case 0x49c038u: goto label_49c038;
        case 0x49c0e4u: goto label_49c0e4;
        case 0x49c108u: goto label_49c108;
        case 0x49c140u: goto label_49c140;
        case 0x49c144u: goto label_49c144;
        case 0x49c1bcu: goto label_49c1bc;
        case 0x49c1e4u: goto label_49c1e4;
        case 0x49c20cu: goto label_49c20c;
        case 0x49c24cu: goto label_49c24c;
        case 0x49c32cu: goto label_49c32c;
        case 0x49c38cu: goto label_49c38c;
        case 0x49c3b8u: goto label_49c3b8;
        case 0x49c3c8u: goto label_49c3c8;
        case 0x49c3d8u: goto label_49c3d8;
        default: break;
    }

    ctx->pc = 0x49bfe0u;

    // 0x49bfe0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x49bfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x49bfe4: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x49bfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x49bfe8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x49bfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x49bfec: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x49bfecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bff0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x49bff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x49bff4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x49bff4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bff8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x49bff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x49bffc: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x49bffcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x49c000: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x49c000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x49c004: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x49c004u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c008: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x49c008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x49c00c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x49c00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c010: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x49c010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x49c014: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x49c014u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c018: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x49c018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x49c01c: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x49c01cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c020: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x49c020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x49c024: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x49c024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x49c028: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x49c028u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x49c02c: 0x8e840324  lw          $a0, 0x324($s4)
    ctx->pc = 0x49c02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    // 0x49c030: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x49C030u;
    SET_GPR_U32(ctx, 31, 0x49C038u);
    ctx->pc = 0x49C034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C030u;
    // 0x49c034: 0xafa60040  sw          $a2, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x49C030u, 0x49C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C038u;
label_49c038:
    // 0x49c038: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x49c038u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c03c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49c03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49c040: 0x52220007  beql        $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49C040u;
    {
        const bool branch_taken_0x49c040 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x49c040) {
            ctx->pc = 0x49C044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C040u;
            // 0x49c044: 0xa2910214  sb          $s1, 0x214($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 532), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49C060u;
            goto label_49c060;
        }
    }
    ctx->pc = 0x49C048u;
    // 0x49c048: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x49C048u;
    {
        const bool branch_taken_0x49c048 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C048u;
        // 0x49c04c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c048) {
            ctx->pc = 0x49C0ACu;
            goto label_49c0ac;
        }
    }
    ctx->pc = 0x49C050u;
    // 0x49c050: 0x1222007c  beq         $s1, $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x49C050u;
    {
        const bool branch_taken_0x49c050 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x49C054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C050u;
        // 0x49c054: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c050) {
            ctx->pc = 0x49C244u;
            goto label_49c244;
        }
    }
    ctx->pc = 0x49C058u;
    // 0x49c058: 0x10000113  b           . + 4 + (0x113 << 2)
    ctx->pc = 0x49C058u;
    {
        const bool branch_taken_0x49c058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C058u;
        // 0x49c05c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c058) {
            ctx->pc = 0x49C4A8u;
            goto label_49c4a8;
        }
    }
    ctx->pc = 0x49C060u;
label_49c060:
    // 0x49c060: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x49c060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x49c064: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x49c064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x49c068: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x49c068u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x49c06c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x49c06cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x49c070: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x49c070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x49c074: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x49c074u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49c078: 0xc68101cc  lwc1        $f1, 0x1CC($s4)
    ctx->pc = 0x49c078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49c07c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x49c07cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x49c080: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x49c080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x49c084: 0x8e8301d0  lw          $v1, 0x1D0($s4)
    ctx->pc = 0x49c084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x49c088: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x49c088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x49c08c: 0x0  nop
    ctx->pc = 0x49c08cu;
    // NOP
    // 0x49c090: 0x0  nop
    ctx->pc = 0x49c090u;
    // NOP
    // 0x49c094: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x49c094u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x49c098: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x49c098u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    // 0x49c09c: 0xae83020c  sw          $v1, 0x20C($s4)
    ctx->pc = 0x49c09cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 524), GPR_U32(ctx, 3));
    // 0x49c0a0: 0xae830210  sw          $v1, 0x210($s4)
    ctx->pc = 0x49c0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 528), GPR_U32(ctx, 3));
    // 0x49c0a4: 0x100000fe  b           . + 4 + (0xFE << 2)
    ctx->pc = 0x49C0A4u;
    {
        const bool branch_taken_0x49c0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C0A4u;
        // 0x49c0a8: 0xe6810208  swc1        $f1, 0x208($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c0a4) {
            ctx->pc = 0x49C4A0u;
            goto label_49c4a0;
        }
    }
    ctx->pc = 0x49C0ACu;
label_49c0ac:
    // 0x49c0ac: 0x928303fd  lbu         $v1, 0x3FD($s4)
    ctx->pc = 0x49c0acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1021)));
    // 0x49c0b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x49c0b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c0b4: 0x928203ff  lbu         $v0, 0x3FF($s4)
    ctx->pc = 0x49c0b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1023)));
    // 0x49c0b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x49c0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49c0bc: 0x929003fc  lbu         $s0, 0x3FC($s4)
    ctx->pc = 0x49c0bcu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1020)));
    // 0x49c0c0: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x49c0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x49c0c4: 0x929103fe  lbu         $s1, 0x3FE($s4)
    ctx->pc = 0x49c0c4u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1022)));
    // 0x49c0c8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x49c0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x49c0cc: 0x8e840324  lw          $a0, 0x324($s4)
    ctx->pc = 0x49c0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    // 0x49c0d0: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x49c0d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x49c0d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49c0d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49c0d8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x49c0d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x49c0dc: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x49C0DCu;
    SET_GPR_U32(ctx, 31, 0x49C0E4u);
    ctx->pc = 0x49C0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C0DCu;
    // 0x49c0e0: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x49C0DCu, 0x49C0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C0E4u;
label_49c0e4:
    // 0x49c0e4: 0x26570008  addiu       $s7, $s2, 0x8
    ctx->pc = 0x49c0e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x49c0e8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x49c0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49c0ec: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x49c0ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c0f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x49c0f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c0f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x49c0f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c0f8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x49c0f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x49c0fc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x49c0fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c100: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x49C100u;
    SET_GPR_U32(ctx, 31, 0x49C108u);
    ctx->pc = 0x49C104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C100u;
    // 0x49c104: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x49C100u, 0x49C108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C108u;
label_49c108:
    // 0x49c108: 0xaea2000c  sw          $v0, 0xC($s5)
    ctx->pc = 0x49c108u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
    // 0x49c10c: 0x2665ff74  addiu       $a1, $s3, -0x8C
    ctx->pc = 0x49c10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967156));
    // 0x49c110: 0xe6b4002c  swc1        $f20, 0x2C($s5)
    ctx->pc = 0x49c110u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 44), bits); }
    // 0x49c114: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x49c114u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x49c118: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x49C118u;
    {
        const bool branch_taken_0x49c118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C118u;
        // 0x49c11c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c118) {
            ctx->pc = 0x49C174u;
            goto label_49c174;
        }
    }
    ctx->pc = 0x49C120u;
    // 0x49c120: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x49c120u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x49c124: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49C124u;
    {
        const bool branch_taken_0x49c124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x49C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C124u;
        // 0x49c128: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c124) {
            ctx->pc = 0x49C140u;
            goto label_49c140;
        }
    }
    ctx->pc = 0x49C12Cu;
    // 0x49c12c: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x49c12cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x49c130: 0x10510011  beq         $v0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x49C130u;
    {
        const bool branch_taken_0x49c130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x49C134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C130u;
        // 0x49c134: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c130) {
            ctx->pc = 0x49C178u;
            goto label_49c178;
        }
    }
    ctx->pc = 0x49C138u;
    // 0x49c138: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x49c138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x49c13c: 0x0  nop
    ctx->pc = 0x49c13cu;
    // NOP
label_49c140:
    // 0x49c140: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x49c140u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_49c144:
    // 0x49c144: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x49c144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x49c148: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x49c148u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49c14c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x49C14Cu;
    {
        const bool branch_taken_0x49c14c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C14Cu;
        // 0x49c150: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c14c) {
            ctx->pc = 0x49C174u;
            goto label_49c174;
        }
    }
    ctx->pc = 0x49C154u;
    // 0x49c154: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x49c154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x49c158: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x49c158u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x49c15c: 0x1470fff8  bne         $v1, $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x49C15Cu;
    {
        const bool branch_taken_0x49c15c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x49C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C15Cu;
        // 0x49c160: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c15c) {
            ctx->pc = 0x49C140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49c140;
        }
    }
    ctx->pc = 0x49C164u;
    // 0x49c164: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x49c164u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x49c168: 0x5451fff6  bnel        $v0, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x49C168u;
    {
        const bool branch_taken_0x49c168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x49c168) {
            ctx->pc = 0x49C16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C168u;
            // 0x49c16c: 0x96420000  lhu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49C144u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49c144;
        }
    }
    ctx->pc = 0x49C170u;
    // 0x49c170: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x49c170u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_49c174:
    // 0x49c174: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x49c174u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_49c178:
    // 0x49c178: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x49C178u;
    {
        const bool branch_taken_0x49c178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C178u;
        // 0x49c17c: 0x1680c0  sll         $s0, $s6, 3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c178) {
            ctx->pc = 0x49C234u;
            goto label_49c234;
        }
    }
    ctx->pc = 0x49C180u;
    // 0x49c180: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x49c180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x49c184: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x49c184u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x49c188: 0x2442e2d0  addiu       $v0, $v0, -0x1D30
    ctx->pc = 0x49c188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959824));
    // 0x49c18c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x49c18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49c190: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x49c190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49c194: 0x800008  jr          $a0
    ctx->pc = 0x49C194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x49C19Cu: goto label_49c19c;
            case 0x49C1C4u: goto label_49c1c4;
            case 0x49C1ECu: goto label_49c1ec;
            case 0x49C214u: goto label_49c214;
            case 0x49C234u: goto label_49c234;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C194u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x49C19Cu;
label_49c19c:
    // 0x49c19c: 0x1680c0  sll         $s0, $s6, 3
    ctx->pc = 0x49c19cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x49c1a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x49c1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c1a4: 0x2f01021  addu        $v0, $s7, $s0
    ctx->pc = 0x49c1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x49c1a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x49c1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c1ac: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x49c1acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49c1b0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x49c1b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c1b4: 0xc126c54  jal         func_49B150
    ctx->pc = 0x49C1B4u;
    SET_GPR_U32(ctx, 31, 0x49C1BCu);
    ctx->pc = 0x49C1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C1B4u;
    // 0x49c1b8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B150u, 0x49C1B4u, 0x49C1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C1BCu;
label_49c1bc:
    // 0x49c1bc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x49C1BCu;
    {
        const bool branch_taken_0x49c1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C1BCu;
        // 0x49c1c0: 0x2f01021  addu        $v0, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c1bc) {
            ctx->pc = 0x49C238u;
            goto label_49c238;
        }
    }
    ctx->pc = 0x49C1C4u;
label_49c1c4:
    // 0x49c1c4: 0x1680c0  sll         $s0, $s6, 3
    ctx->pc = 0x49c1c4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x49c1c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x49c1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c1cc: 0x2f01021  addu        $v0, $s7, $s0
    ctx->pc = 0x49c1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x49c1d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x49c1d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c1d4: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x49c1d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49c1d8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x49c1d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c1dc: 0xc126be4  jal         func_49AF90
    ctx->pc = 0x49C1DCu;
    SET_GPR_U32(ctx, 31, 0x49C1E4u);
    ctx->pc = 0x49C1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C1DCu;
    // 0x49c1e0: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49AF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49AF90u, 0x49C1DCu, 0x49C1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C1E4u;
label_49c1e4:
    // 0x49c1e4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x49C1E4u;
    {
        const bool branch_taken_0x49c1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C1E4u;
        // 0x49c1e8: 0x2f01021  addu        $v0, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c1e4) {
            ctx->pc = 0x49C238u;
            goto label_49c238;
        }
    }
    ctx->pc = 0x49C1ECu;
label_49c1ec:
    // 0x49c1ec: 0x1680c0  sll         $s0, $s6, 3
    ctx->pc = 0x49c1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x49c1f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x49c1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c1f4: 0x2f01021  addu        $v0, $s7, $s0
    ctx->pc = 0x49c1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x49c1f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x49c1f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c1fc: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x49c1fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49c200: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x49c200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c204: 0xc126b8a  jal         func_49AE28
    ctx->pc = 0x49C204u;
    SET_GPR_U32(ctx, 31, 0x49C20Cu);
    ctx->pc = 0x49C208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C204u;
    // 0x49c208: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49AE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49AE28u, 0x49C204u, 0x49C20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C20Cu;
label_49c20c:
    // 0x49c20c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x49C20Cu;
    {
        const bool branch_taken_0x49c20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C20Cu;
        // 0x49c210: 0x2f01021  addu        $v0, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c20c) {
            ctx->pc = 0x49C238u;
            goto label_49c238;
        }
    }
    ctx->pc = 0x49C214u;
label_49c214:
    // 0x49c214: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x49c214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x49c218: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x49c218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x49c21c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x49c21cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x49c220: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49c220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49c224: 0x1680c0  sll         $s0, $s6, 3
    ctx->pc = 0x49c224u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x49c228: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x49c228u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x49c22c: 0x9e1021  addu        $v0, $a0, $fp
    ctx->pc = 0x49c22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x49c230: 0xe440002c  swc1        $f0, 0x2C($v0)
    ctx->pc = 0x49c230u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
label_49c234:
    // 0x49c234: 0x2f01021  addu        $v0, $s7, $s0
    ctx->pc = 0x49c234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
label_49c238:
    // 0x49c238: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x49c238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49c23c: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x49C23Cu;
    {
        const bool branch_taken_0x49c23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C23Cu;
        // 0x49c240: 0xaea30030  sw          $v1, 0x30($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 48), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c23c) {
            ctx->pc = 0x49C4A0u;
            goto label_49c4a0;
        }
    }
    ctx->pc = 0x49C244u;
label_49c244:
    // 0x49c244: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x49C244u;
    SET_GPR_U32(ctx, 31, 0x49C24Cu);
    ctx->pc = 0x49C248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C244u;
    // 0x49c248: 0x8e840324  lw          $a0, 0x324($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x49C244u, 0x49C24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C24Cu;
label_49c24c:
    // 0x49c24c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x49c24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x49c250: 0x14530094  bne         $v0, $s3, . + 4 + (0x94 << 2)
    ctx->pc = 0x49C250u;
    {
        const bool branch_taken_0x49c250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x49C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C250u;
        // 0x49c254: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c250) {
            ctx->pc = 0x49C4A4u;
            goto label_49c4a4;
        }
    }
    ctx->pc = 0x49C258u;
    // 0x49c258: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x49c258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x49c25c: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x49c25cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x49c260: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x49C260u;
    {
        const bool branch_taken_0x49c260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C260u;
        // 0x49c264: 0x2a62008e  slti        $v0, $s3, 0x8E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)142) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c260) {
            ctx->pc = 0x49C284u;
            goto label_49c284;
        }
    }
    ctx->pc = 0x49C268u;
    // 0x49c268: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49C268u;
    {
        const bool branch_taken_0x49c268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C268u;
        // 0x49c26c: 0x2a62008c  slti        $v0, $s3, 0x8C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)140) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c268) {
            ctx->pc = 0x49C284u;
            goto label_49c284;
        }
    }
    ctx->pc = 0x49C270u;
    // 0x49c270: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x49C270u;
    {
        const bool branch_taken_0x49c270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49c270) {
            ctx->pc = 0x49C274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C270u;
            // 0x49c274: 0x86a20008  lh          $v0, 0x8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49C288u;
            goto label_49c288;
        }
    }
    ctx->pc = 0x49C278u;
    // 0x49c278: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x49c278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x49c27c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x49c27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x49c280: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x49c280u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
label_49c284:
    // 0x49c284: 0x86a20008  lh          $v0, 0x8($s5)
    ctx->pc = 0x49c284u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
label_49c288:
    // 0x49c288: 0x18400019  blez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x49C288u;
    {
        const bool branch_taken_0x49c288 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x49C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C288u;
        // 0x49c28c: 0x3c0400ff  lui         $a0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c288) {
            ctx->pc = 0x49C2F0u;
            goto label_49c2f0;
        }
    }
    ctx->pc = 0x49C290u;
    // 0x49c290: 0x8e8201c8  lw          $v0, 0x1C8($s4)
    ctx->pc = 0x49c290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x49c294: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x49c294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x49c298: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x49c298u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x49c29c: 0x2406007c  addiu       $a2, $zero, 0x7C
    ctx->pc = 0x49c29cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x49c2a0: 0x8e87032c  lw          $a3, 0x32C($s4)
    ctx->pc = 0x49c2a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 812)));
    // 0x49c2a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x49c2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x49c2a8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x49c2a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x49c2ac: 0xae8201c8  sw          $v0, 0x1C8($s4)
    ctx->pc = 0x49c2acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 456), GPR_U32(ctx, 2));
    // 0x49c2b0: 0x8ea3000c  lw          $v1, 0xC($s5)
    ctx->pc = 0x49c2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x49c2b4: 0x8ea50004  lw          $a1, 0x4($s5)
    ctx->pc = 0x49c2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x49c2b8: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x49c2b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x49c2bc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x49c2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x49c2c0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x49c2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x49c2c4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x49c2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x49c2c8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x49c2c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x49c2cc: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x49c2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x49c2d0: 0x96a40008  lhu         $a0, 0x8($s5)
    ctx->pc = 0x49c2d0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x49c2d4: 0x8ea20034  lw          $v0, 0x34($s5)
    ctx->pc = 0x49c2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x49c2d8: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x49c2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x49c2dc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x49c2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x49c2e0: 0xa6a40008  sh          $a0, 0x8($s5)
    ctx->pc = 0x49c2e0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x49c2e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x49c2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x49c2e8: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x49C2E8u;
    {
        const bool branch_taken_0x49c2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C2E8u;
        // 0x49c2ec: 0xaea20034  sw          $v0, 0x34($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c2e8) {
            ctx->pc = 0x49C4A0u;
            goto label_49c4a0;
        }
    }
    ctx->pc = 0x49C2F0u;
label_49c2f0:
    // 0x49c2f0: 0x54400057  bnel        $v0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x49C2F0u;
    {
        const bool branch_taken_0x49c2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49c2f0) {
            ctx->pc = 0x49C2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C2F0u;
            // 0x49c2f4: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49C450u;
            goto label_49c450;
        }
    }
    ctx->pc = 0x49C2F8u;
    // 0x49c2f8: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x49c2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x49c2fc: 0x56620005  bnel        $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49C2FCu;
    {
        const bool branch_taken_0x49c2fc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x49c2fc) {
            ctx->pc = 0x49C300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C2FCu;
            // 0x49c300: 0x8eb0000c  lw          $s0, 0xC($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49C314u;
            goto label_49c314;
        }
    }
    ctx->pc = 0x49C304u;
    // 0x49c304: 0xaea0001c  sw          $zero, 0x1C($s5)
    ctx->pc = 0x49c304u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 0));
    // 0x49c308: 0xaea00020  sw          $zero, 0x20($s5)
    ctx->pc = 0x49c308u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 0));
    // 0x49c30c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x49C30Cu;
    {
        const bool branch_taken_0x49c30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C30Cu;
        // 0x49c310: 0xaea00010  sw          $zero, 0x10($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c30c) {
            ctx->pc = 0x49C440u;
            goto label_49c440;
        }
    }
    ctx->pc = 0x49C314u;
label_49c314:
    // 0x49c314: 0x2412007c  addiu       $s2, $zero, 0x7C
    ctx->pc = 0x49c314u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x49c318: 0x3405c004  ori         $a1, $zero, 0xC004
    ctx->pc = 0x49c318u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
    // 0x49c31c: 0x2121018  mult        $v0, $s0, $s2
    ctx->pc = 0x49c31cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x49c320: 0x5e8021  addu        $s0, $v0, $fp
    ctx->pc = 0x49c320u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x49c324: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x49C324u;
    SET_GPR_U32(ctx, 31, 0x49C32Cu);
    ctx->pc = 0x49C328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C324u;
    // 0x49c328: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x49C324u, 0x49C32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C32Cu;
label_49c32c:
    // 0x49c32c: 0xc6050054  lwc1        $f5, 0x54($s0)
    ctx->pc = 0x49c32cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x49c330: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x49c330u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x49c334: 0xaea00010  sw          $zero, 0x10($s5)
    ctx->pc = 0x49c334u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 0));
    // 0x49c338: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x49c338u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x49c33c: 0xc6a4002c  lwc1        $f4, 0x2C($s5)
    ctx->pc = 0x49c33cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x49c340: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49c340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c344: 0xc6030028  lwc1        $f3, 0x28($s0)
    ctx->pc = 0x49c344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x49c348: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x49c348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49c34c: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x49c34cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x49c350: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x49c350u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x49c354: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49c354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49c358: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x49c358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x49c35c: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x49c35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x49c360: 0x0  nop
    ctx->pc = 0x49c360u;
    // NOP
    // 0x49c364: 0x0  nop
    ctx->pc = 0x49c364u;
    // NOP
    // 0x49c368: 0x46041083  div.s       $f2, $f2, $f4
    ctx->pc = 0x49c368u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[4];
    // 0x49c36c: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x49c36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49c370: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x49c370u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x49c374: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x49c374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x49c378: 0x46020502  mul.s       $f20, $f0, $f2
    ctx->pc = 0x49c378u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x49c37c: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x49c37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49c380: 0x4605a501  sub.s       $f20, $f20, $f5
    ctx->pc = 0x49c380u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[5]);
    // 0x49c384: 0xc1e97b4  jal         func_7A5ED0
    ctx->pc = 0x49C384u;
    SET_GPR_U32(ctx, 31, 0x49C38Cu);
    ctx->pc = 0x49C388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C384u;
    // 0x49c388: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5ED0u, 0x49C384u, 0x49C38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C38Cu;
label_49c38c:
    // 0x49c38c: 0x8ea3000c  lw          $v1, 0xC($s5)
    ctx->pc = 0x49c38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x49c390: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x49c390u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c394: 0x8e82032c  lw          $v0, 0x32C($s4)
    ctx->pc = 0x49c394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 812)));
    // 0x49c398: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49c398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c39c: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x49c39cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x49c3a0: 0xc60c002c  lwc1        $f12, 0x2C($s0)
    ctx->pc = 0x49c3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x49c3a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x49c3a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c3a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x49c3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c3ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x49c3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49c3b0: 0xc126d7c  jal         func_49B5F0
    ctx->pc = 0x49C3B0u;
    SET_GPR_U32(ctx, 31, 0x49C3B8u);
    ctx->pc = 0x49C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C3B0u;
    // 0x49c3b4: 0x8c68000c  lw          $t0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B5F0u, 0x49C3B0u, 0x49C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C3B8u;
label_49c3b8:
    // 0x49c3b8: 0x268501b0  addiu       $a1, $s4, 0x1B0
    ctx->pc = 0x49c3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x49c3bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x49c3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c3c0: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x49C3C0u;
    SET_GPR_U32(ctx, 31, 0x49C3C8u);
    ctx->pc = 0x49C3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C3C0u;
    // 0x49c3c4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x49C3C0u, 0x49C3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C3C8u;
label_49c3c8:
    // 0x49c3c8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x49c3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x49c3cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x49c3ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c3d0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x49C3D0u;
    SET_GPR_U32(ctx, 31, 0x49C3D8u);
    ctx->pc = 0x49C3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C3D0u;
    // 0x49c3d4: 0x26a50024  addiu       $a1, $s5, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x49C3D0u, 0x49C3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C3D8u;
label_49c3d8:
    // 0x49c3d8: 0xc7808ad8  lwc1        $f0, -0x7528($gp)
    ctx->pc = 0x49c3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49c3dc: 0x92a40000  lbu         $a0, 0x0($s5)
    ctx->pc = 0x49c3dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x49c3e0: 0x0  nop
    ctx->pc = 0x49c3e0u;
    // NOP
    // 0x49c3e4: 0x0  nop
    ctx->pc = 0x49c3e4u;
    // NOP
    // 0x49c3e8: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x49c3e8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x49c3ec: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x49c3ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x49c3f0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x49c3f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x49c3f4: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x49c3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x49c3f8: 0xa6a3000a  sh          $v1, 0xA($s5)
    ctx->pc = 0x49c3f8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x49c3fc: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x49c3fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x49c400: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x49c400u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x49c404: 0x0  nop
    ctx->pc = 0x49c404u;
    // NOP
    // 0x49c408: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x49c408u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x49c40c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x49c40cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49c410: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x49c410u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x49c414: 0xe6a0001c  swc1        $f0, 0x1C($s5)
    ctx->pc = 0x49c414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 28), bits); }
    // 0x49c418: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x49c418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49c41c: 0x0  nop
    ctx->pc = 0x49c41cu;
    // NOP
    // 0x49c420: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x49c420u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x49c424: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49C424u;
    {
        const bool branch_taken_0x49c424 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x49C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C424u;
        // 0x49c428: 0xe6a10020  swc1        $f1, 0x20($s5) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c424) {
            ctx->pc = 0x49C438u;
            goto label_49c438;
        }
    }
    ctx->pc = 0x49C42Cu;
    // 0x49c42c: 0x93828abd  lbu         $v0, -0x7543($gp)
    ctx->pc = 0x49c42cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937277)));
    // 0x49c430: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x49C430u;
    {
        const bool branch_taken_0x49c430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49c430) {
            ctx->pc = 0x49C434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C430u;
            // 0x49c434: 0x96a20008  lhu         $v0, 0x8($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49C444u;
            goto label_49c444;
        }
    }
    ctx->pc = 0x49C438u;
label_49c438:
    // 0x49c438: 0xaea0001c  sw          $zero, 0x1C($s5)
    ctx->pc = 0x49c438u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 0));
    // 0x49c43c: 0xaea00020  sw          $zero, 0x20($s5)
    ctx->pc = 0x49c43cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 0));
label_49c440:
    // 0x49c440: 0x96a20008  lhu         $v0, 0x8($s5)
    ctx->pc = 0x49c440u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
label_49c444:
    // 0x49c444: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x49c444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x49c448: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x49C448u;
    {
        const bool branch_taken_0x49c448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C448u;
        // 0x49c44c: 0xa6a20008  sh          $v0, 0x8($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c448) {
            ctx->pc = 0x49C4A0u;
            goto label_49c4a0;
        }
    }
    ctx->pc = 0x49C450u;
label_49c450:
    // 0x49c450: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x49c450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x49c454: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x49C454u;
    {
        const bool branch_taken_0x49c454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49C458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C454u;
        // 0x49c458: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c454) {
            ctx->pc = 0x49C4A4u;
            goto label_49c4a4;
        }
    }
    ctx->pc = 0x49C45Cu;
    // 0x49c45c: 0x86a2000a  lh          $v0, 0xA($s5)
    ctx->pc = 0x49c45cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x49c460: 0x5840000d  blezl       $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x49C460u;
    {
        const bool branch_taken_0x49c460 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x49c460) {
            ctx->pc = 0x49C464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49C460u;
            // 0x49c464: 0x8ea20010  lw          $v0, 0x10($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49C498u;
            goto label_49c498;
        }
    }
    ctx->pc = 0x49C468u;
    // 0x49c468: 0xc6a1001c  lwc1        $f1, 0x1C($s5)
    ctx->pc = 0x49c468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49c46c: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x49c46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49c470: 0xc68201b4  lwc1        $f2, 0x1B4($s4)
    ctx->pc = 0x49c470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x49c474: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x49c474u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x49c478: 0xe68001b0  swc1        $f0, 0x1B0($s4)
    ctx->pc = 0x49c478u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 432), bits); }
    // 0x49c47c: 0xc6a10020  lwc1        $f1, 0x20($s5)
    ctx->pc = 0x49c47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49c480: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x49c480u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x49c484: 0xe68201b4  swc1        $f2, 0x1B4($s4)
    ctx->pc = 0x49c484u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 436), bits); }
    // 0x49c488: 0x96a2000a  lhu         $v0, 0xA($s5)
    ctx->pc = 0x49c488u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    // 0x49c48c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x49c48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x49c490: 0xa6a2000a  sh          $v0, 0xA($s5)
    ctx->pc = 0x49c490u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x49c494: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x49c494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_49c498:
    // 0x49c498: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x49c498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x49c49c: 0xaea20010  sw          $v0, 0x10($s5)
    ctx->pc = 0x49c49cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 2));
label_49c4a0:
    // 0x49c4a0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x49c4a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_49c4a4:
    // 0x49c4a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x49c4a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_49c4a8:
    // 0x49c4a8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x49c4a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x49c4ac: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x49c4acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x49c4b0: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x49c4b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x49c4b4: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x49c4b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x49c4b8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x49c4b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49c4bc: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x49c4bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x49c4c0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x49c4c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49c4c4: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x49c4c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49c4c8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x49c4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49c4cc: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x49c4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49c4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x49C4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49C4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C4D0u;
        // 0x49c4d4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49C4D8u;
}

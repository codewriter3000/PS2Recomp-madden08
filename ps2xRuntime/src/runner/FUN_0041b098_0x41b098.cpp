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

// Function: FUN_0041b098
// Address: 0x41b098 - 0x41b278
void FUN_0041b098_0x41b098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041b098_0x41b098");
#endif

    switch (ctx->pc) {
        case 0x41b0d4u: goto label_41b0d4;
        case 0x41b0e4u: goto label_41b0e4;
        case 0x41b138u: goto label_41b138;
        case 0x41b144u: goto label_41b144;
        case 0x41b158u: goto label_41b158;
        case 0x41b198u: goto label_41b198;
        case 0x41b1b8u: goto label_41b1b8;
        case 0x41b1c4u: goto label_41b1c4;
        case 0x41b1d8u: goto label_41b1d8;
        case 0x41b1e4u: goto label_41b1e4;
        case 0x41b1f0u: goto label_41b1f0;
        case 0x41b1fcu: goto label_41b1fc;
        case 0x41b214u: goto label_41b214;
        case 0x41b21cu: goto label_41b21c;
        case 0x41b22cu: goto label_41b22c;
        case 0x41b234u: goto label_41b234;
        case 0x41b244u: goto label_41b244;
        default: break;
    }

    ctx->pc = 0x41b098u;

    // 0x41b098: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x41b098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x41b09c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x41b09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x41b0a0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x41b0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x41b0a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x41b0a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b0a8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x41b0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x41b0ac: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x41b0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x41b0b0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x41b0b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x41b0b4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x41b0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x41b0b8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x41b0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x41b0bc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x41b0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x41b0c0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x41b0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x41b0c4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x41b0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x41b0c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41b0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41b0cc: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x41B0CCu;
    SET_GPR_U32(ctx, 31, 0x41B0D4u);
    ctx->pc = 0x41B0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B0CCu;
    // 0x41b0d0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x41B0CCu, 0x41B0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B0D4u;
label_41b0d4:
    // 0x41b0d4: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x41b0d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x41b0d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x41b0d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b0dc: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41B0DCu;
    SET_GPR_U32(ctx, 31, 0x41B0E4u);
    ctx->pc = 0x41B0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B0DCu;
    // 0x41b0e0: 0x261088b0  addiu       $s0, $s0, -0x7750 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41B0DCu, 0x41B0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B0E4u;
label_41b0e4:
    // 0x41b0e4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x41b0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41b0e8: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x41b0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41b0ec: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41b0ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41b0f0: 0x3c014249  lui         $at, 0x4249
    ctx->pc = 0x41b0f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16969 << 16));
    // 0x41b0f4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41b0f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41b0f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41b0f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41b0fc: 0x0  nop
    ctx->pc = 0x41b0fcu;
    // NOP
    // 0x41b100: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x41b100u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41b104: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x41b104u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41b108: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x41B108u;
    {
        const bool branch_taken_0x41b108 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B108u;
        // 0x41b10c: 0xc6140004  lwc1        $f20, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b108) {
            ctx->pc = 0x41B1A4u;
            goto label_41b1a4;
        }
    }
    ctx->pc = 0x41B110u;
    // 0x41b110: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x41b110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x41b114: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41b114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41b118: 0x245289d4  addiu       $s2, $v0, -0x762C
    ctx->pc = 0x41b118u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937044));
    // 0x41b11c: 0x247e89a0  addiu       $fp, $v1, -0x7660
    ctx->pc = 0x41b11cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936992));
    // 0x41b120: 0x26560004  addiu       $s6, $s2, 0x4
    ctx->pc = 0x41b120u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x41b124: 0x2655fffc  addiu       $s5, $s2, -0x4
    ctx->pc = 0x41b124u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x41b128: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x41b128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b12c: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x41b12cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x41b130: 0x102900  sll         $a1, $s0, 4
    ctx->pc = 0x41b130u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x41b134: 0x0  nop
    ctx->pc = 0x41b134u;
    // NOP
label_41b138:
    // 0x41b138: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41b138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b13c: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x41B13Cu;
    SET_GPR_U32(ctx, 31, 0x41B144u);
    ctx->pc = 0x41B140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B13Cu;
    // 0x41b140: 0xbe2821  addu        $a1, $a1, $fp (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x41B13Cu, 0x41B144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B144u;
label_41b144:
    // 0x41b144: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x41b144u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x41b148: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x41b148u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b14c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x41B14Cu;
    {
        const bool branch_taken_0x41b14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B14Cu;
        // 0x41b150: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b14c) {
            ctx->pc = 0x41B15Cu;
            goto label_41b15c;
        }
    }
    ctx->pc = 0x41B154u;
    // 0x41b154: 0x0  nop
    ctx->pc = 0x41b154u;
    // NOP
label_41b158:
    // 0x41b158: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x41b158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_41b15c:
    // 0x41b15c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x41b15cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x41b160: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x41B160u;
    {
        const bool branch_taken_0x41b160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41B164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B160u;
        // 0x41b164: 0x742018  mult        $a0, $v1, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b160) {
            ctx->pc = 0x41B198u;
            goto label_41b198;
        }
    }
    ctx->pc = 0x41B168u;
    // 0x41b168: 0x951021  addu        $v0, $a0, $s5
    ctx->pc = 0x41b168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x41b16c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x41b16cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41b170: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x41b170u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x41b174: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41b174u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41b178: 0x0  nop
    ctx->pc = 0x41b178u;
    // NOP
    // 0x41b17c: 0x4500fff6  bc1f        . + 4 + (-0xA << 2)
    ctx->pc = 0x41B17Cu;
    {
        const bool branch_taken_0x41b17c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B17Cu;
        // 0x41b180: 0x921021  addu        $v0, $a0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b17c) {
            ctx->pc = 0x41B158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41b158;
        }
    }
    ctx->pc = 0x41B184u;
    // 0x41b184: 0x961821  addu        $v1, $a0, $s6
    ctx->pc = 0x41b184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x41b188: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x41b188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41b18c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x41b18cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41b190: 0xc10f640  jal         func_43D900
    ctx->pc = 0x41B190u;
    SET_GPR_U32(ctx, 31, 0x41B198u);
    ctx->pc = 0x41B194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B190u;
    // 0x41b194: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x41B190u, 0x41B198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B198u;
label_41b198:
    // 0x41b198: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x41b198u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x41b19c: 0x5440ffe6  bnel        $v0, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x41B19Cu;
    {
        const bool branch_taken_0x41b19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41b19c) {
            ctx->pc = 0x41B1A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41B19Cu;
            // 0x41b1a0: 0x102900  sll         $a1, $s0, 4 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41B138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41b138;
        }
    }
    ctx->pc = 0x41B1A4u;
label_41b1a4:
    // 0x41b1a4: 0x52e00009  beql        $s7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x41B1A4u;
    {
        const bool branch_taken_0x41b1a4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x41b1a4) {
            ctx->pc = 0x41B1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41B1A4u;
            // 0x41b1a8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41B1CCu;
            goto label_41b1cc;
        }
    }
    ctx->pc = 0x41B1ACu;
    // 0x41b1ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x41b1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b1b0: 0xc10d9f6  jal         func_4367D8
    ctx->pc = 0x41B1B0u;
    SET_GPR_U32(ctx, 31, 0x41B1B8u);
    ctx->pc = 0x41B1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B1B0u;
    // 0x41b1b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4367D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4367D8u, 0x41B1B0u, 0x41B1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B1B8u;
label_41b1b8:
    // 0x41b1b8: 0x24040079  addiu       $a0, $zero, 0x79
    ctx->pc = 0x41b1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x41b1bc: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x41B1BCu;
    SET_GPR_U32(ctx, 31, 0x41B1C4u);
    ctx->pc = 0x41B1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B1BCu;
    // 0x41b1c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x41B1BCu, 0x41B1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B1C4u;
label_41b1c4:
    // 0x41b1c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x41B1C4u;
    {
        const bool branch_taken_0x41b1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B1C4u;
        // 0x41b1c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b1c4) {
            ctx->pc = 0x41B1E8u;
            goto label_41b1e8;
        }
    }
    ctx->pc = 0x41B1CCu;
label_41b1cc:
    // 0x41b1cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41b1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b1d0: 0xc10f640  jal         func_43D900
    ctx->pc = 0x41B1D0u;
    SET_GPR_U32(ctx, 31, 0x41B1D8u);
    ctx->pc = 0x41B1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B1D0u;
    // 0x41b1d4: 0x24a5e290  addiu       $a1, $a1, -0x1D70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x41B1D0u, 0x41B1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B1D8u;
label_41b1d8:
    // 0x41b1d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x41b1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b1dc: 0xc10d9f6  jal         func_4367D8
    ctx->pc = 0x41B1DCu;
    SET_GPR_U32(ctx, 31, 0x41B1E4u);
    ctx->pc = 0x41B1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B1DCu;
    // 0x41b1e0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4367D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4367D8u, 0x41B1DCu, 0x41B1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B1E4u;
label_41b1e4:
    // 0x41b1e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x41b1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_41b1e8:
    // 0x41b1e8: 0xc10d9e8  jal         func_4367A0
    ctx->pc = 0x41B1E8u;
    SET_GPR_U32(ctx, 31, 0x41B1F0u);
    ctx->pc = 0x41B1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B1E8u;
    // 0x41b1ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4367A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4367A0u, 0x41B1E8u, 0x41B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B1F0u;
label_41b1f0:
    // 0x41b1f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x41b1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b1f4: 0xc10d9be  jal         func_4366F8
    ctx->pc = 0x41B1F4u;
    SET_GPR_U32(ctx, 31, 0x41B1FCu);
    ctx->pc = 0x41B1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B1F4u;
    // 0x41b1f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4366F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4366F8u, 0x41B1F4u, 0x41B1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B1FCu;
label_41b1fc:
    // 0x41b1fc: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x41b1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x41b200: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41b200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b204: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x41b204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x41b208: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x41b208u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41b20c: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x41B20Cu;
    SET_GPR_U32(ctx, 31, 0x41B214u);
    ctx->pc = 0x41B210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B20Cu;
    // 0x41b210: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x41B20Cu, 0x41B214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B214u;
label_41b214:
    // 0x41b214: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41B214u;
    SET_GPR_U32(ctx, 31, 0x41B21Cu);
    ctx->pc = 0x41B218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B214u;
    // 0x41b218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41B214u, 0x41B21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B21Cu;
label_41b21c:
    // 0x41b21c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x41b21cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41b220: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x41b220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41b224: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x41B224u;
    SET_GPR_U32(ctx, 31, 0x41B22Cu);
    ctx->pc = 0x41B228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B224u;
    // 0x41b228: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x41B224u, 0x41B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B22Cu;
label_41b22c:
    // 0x41b22c: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x41B22Cu;
    SET_GPR_U32(ctx, 31, 0x41B234u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x41B22Cu, 0x41B234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B234u;
label_41b234:
    // 0x41b234: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41B234u;
    {
        const bool branch_taken_0x41b234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41B238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B234u;
        // 0x41b238: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41b234) {
            ctx->pc = 0x41B248u;
            goto label_41b248;
        }
    }
    ctx->pc = 0x41B23Cu;
    // 0x41b23c: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41B23Cu;
    SET_GPR_U32(ctx, 31, 0x41B244u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41B23Cu, 0x41B244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B244u;
label_41b244:
    // 0x41b244: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x41b244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_41b248:
    // 0x41b248: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x41b248u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x41b24c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x41b24cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x41b250: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x41b250u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41b254: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x41b254u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41b258: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x41b258u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41b25c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x41b25cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41b260: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x41b260u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41b264: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x41b264u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41b268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41b268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41b26c: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x41b26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41b270: 0x3e00008  jr          $ra
    ctx->pc = 0x41B270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B270u;
        // 0x41b274: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41B270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41B278u;
}

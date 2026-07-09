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

// Function: FUN_002b51b0
// Address: 0x2b51b0 - 0x2b52f8
void FUN_002b51b0_0x2b51b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b51b0_0x2b51b0");
#endif

    switch (ctx->pc) {
        case 0x2b51f4u: goto label_2b51f4;
        case 0x2b5208u: goto label_2b5208;
        case 0x2b5234u: goto label_2b5234;
        case 0x2b5244u: goto label_2b5244;
        case 0x2b5268u: goto label_2b5268;
        case 0x2b52d0u: goto label_2b52d0;
        default: break;
    }

    ctx->pc = 0x2b51b0u;

    // 0x2b51b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2b51b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b51b4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b51b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b51b8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b51b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b51bc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b51bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b51c0: 0x8f8802ac  lw          $t0, 0x2AC($gp)
    ctx->pc = 0x2b51c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 684)));
    // 0x2b51c4: 0x24a528f8  addiu       $a1, $a1, 0x28F8
    ctx->pc = 0x2b51c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10488));
    // 0x2b51c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b51c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b51cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b51ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b51d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b51d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b51d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b51d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b51d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b51d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b51dc: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2b51dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2b51e0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x2b51e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2b51e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b51e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b51e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2b51e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2b51ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B51ECu;
    SET_GPR_U32(ctx, 31, 0x2B51F4u);
    ctx->pc = 0x2B51F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B51ECu;
    // 0x2b51f0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B51ECu, 0x2B51F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B51F4u;
label_2b51f4:
    // 0x2b51f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b51f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b51f8: 0x1600003a  bnez        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2B51F8u;
    {
        const bool branch_taken_0x2b51f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B51FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B51F8u;
        // 0x2b51fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b51f8) {
            ctx->pc = 0x2B52E4u;
            goto label_2b52e4;
        }
    }
    ctx->pc = 0x2B5200u;
    // 0x2b5200: 0xc0ae05a  jal         func_2B8168
    ctx->pc = 0x2B5200u;
    SET_GPR_U32(ctx, 31, 0x2B5208u);
    ctx->pc = 0x2B8168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8168u, 0x2B5200u, 0x2B5208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5208u;
label_2b5208:
    // 0x2b5208: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B5208u;
    {
        const bool branch_taken_0x2b5208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B520Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5208u;
        // 0x2b520c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5208) {
            ctx->pc = 0x2B523Cu;
            goto label_2b523c;
        }
    }
    ctx->pc = 0x2B5210u;
    // 0x2b5210: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2b5210u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b5214: 0x244329d0  addiu       $v1, $v0, 0x29D0
    ctx->pc = 0x2b5214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 10704));
    // 0x2b5218: 0x8c4729d0  lw          $a3, 0x29D0($v0)
    ctx->pc = 0x2b5218u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10704)));
    // 0x2b521c: 0x8c690008  lw          $t1, 0x8($v1)
    ctx->pc = 0x2b521cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2b5220: 0x37aa0008  ori         $t2, $sp, 0x8
    ctx->pc = 0x2b5220u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2b5224: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2b5224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b5228: 0x8f8502ac  lw          $a1, 0x2AC($gp)
    ctx->pc = 0x2b5228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 684)));
    // 0x2b522c: 0xc0806c4  jal         func_201B10
    ctx->pc = 0x2B522Cu;
    SET_GPR_U32(ctx, 31, 0x2B5234u);
    ctx->pc = 0x2B5230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B522Cu;
    // 0x2b5230: 0x8c680004  lw          $t0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201B10u, 0x2B522Cu, 0x2B5234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5234u;
label_2b5234:
    // 0x2b5234: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2B5234u;
    {
        const bool branch_taken_0x2b5234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5234u;
        // 0x2b5238: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5234) {
            ctx->pc = 0x2B526Cu;
            goto label_2b526c;
        }
    }
    ctx->pc = 0x2B523Cu;
label_2b523c:
    // 0x2b523c: 0xc0ae05e  jal         func_2B8178
    ctx->pc = 0x2B523Cu;
    SET_GPR_U32(ctx, 31, 0x2B5244u);
    ctx->pc = 0x2B8178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8178u, 0x2B523Cu, 0x2B5244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5244u;
label_2b5244:
    // 0x2b5244: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B5244u;
    {
        const bool branch_taken_0x2b5244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5244u;
        // 0x2b5248: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5244) {
            ctx->pc = 0x2B526Cu;
            goto label_2b526c;
        }
    }
    ctx->pc = 0x2B524Cu;
    // 0x2b524c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2b524cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b5250: 0x244329d0  addiu       $v1, $v0, 0x29D0
    ctx->pc = 0x2b5250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 10704));
    // 0x2b5254: 0x8c4629d0  lw          $a2, 0x29D0($v0)
    ctx->pc = 0x2b5254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10704)));
    // 0x2b5258: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x2b5258u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2b525c: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x2b525cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2b5260: 0xc08076e  jal         func_201DB8
    ctx->pc = 0x2B5260u;
    SET_GPR_U32(ctx, 31, 0x2B5268u);
    ctx->pc = 0x2B5264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5260u;
    // 0x2b5264: 0x8f8402ac  lw          $a0, 0x2AC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201DB8u, 0x2B5260u, 0x2B5268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5268u;
label_2b5268:
    // 0x2b5268: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b5268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b526c:
    // 0x2b526c: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2B526Cu;
    {
        const bool branch_taken_0x2b526c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B526Cu;
        // 0x2b5270: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b526c) {
            ctx->pc = 0x2B52E4u;
            goto label_2b52e4;
        }
    }
    ctx->pc = 0x2B5274u;
    // 0x2b5274: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x2b5274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b5278: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2b5278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2b527c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2b527cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2b5280: 0x0  nop
    ctx->pc = 0x2b5280u;
    // NOP
    // 0x2b5284: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x2b5284u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b5288: 0x0  nop
    ctx->pc = 0x2b5288u;
    // NOP
    // 0x2b528c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x2B528Cu;
    {
        const bool branch_taken_0x2b528c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2b528c) {
            ctx->pc = 0x2B52B8u;
            goto label_2b52b8;
        }
    }
    ctx->pc = 0x2B5294u;
    // 0x2b5294: 0x460c0301  sub.s       $f12, $f0, $f12
    ctx->pc = 0x2b5294u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x2b5298: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x2b5298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x2b529c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2b529cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b52a0: 0x3c014208  lui         $at, 0x4208
    ctx->pc = 0x2b52a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16904 << 16));
    // 0x2b52a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2b52a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b52a8: 0x0  nop
    ctx->pc = 0x2b52a8u;
    // NOP
    // 0x2b52ac: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x2b52acu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x2b52b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2B52B0u;
    {
        const bool branch_taken_0x2b52b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B52B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B52B0u;
        // 0x2b52b4: 0x46016300  add.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b52b0) {
            ctx->pc = 0x2B52C8u;
            goto label_2b52c8;
        }
    }
    ctx->pc = 0x2B52B8u;
label_2b52b8:
    // 0x2b52b8: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x2b52b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x2b52bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2b52bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2b52c0: 0x0  nop
    ctx->pc = 0x2b52c0u;
    // NOP
    // 0x2b52c4: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x2b52c4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
label_2b52c8:
    // 0x2b52c8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x2B52C8u;
    SET_GPR_U32(ctx, 31, 0x2B52D0u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x2B52C8u, 0x2B52D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B52D0u;
label_2b52d0:
    // 0x2b52d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b52d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b52d4: 0x2e230065  sltiu       $v1, $s1, 0x65
    ctx->pc = 0x2b52d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x2b52d8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2b52d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2b52dc: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x2b52dcu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x2b52e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2b52e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b52e4:
    // 0x2b52e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b52e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b52e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b52e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b52ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b52ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b52f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B52F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B52F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B52F0u;
        // 0x2b52f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B52F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B52F8u;
}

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

// Function: FUN_00511a58
// Address: 0x511a58 - 0x511bc8
void FUN_00511a58_0x511a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00511a58_0x511a58");
#endif

    switch (ctx->pc) {
        case 0x511a74u: goto label_511a74;
        case 0x511a98u: goto label_511a98;
        case 0x511b0cu: goto label_511b0c;
        case 0x511b18u: goto label_511b18;
        default: break;
    }

    ctx->pc = 0x511a58u;

    // 0x511a58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x511a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x511a5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x511a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x511a60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x511a60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511a64: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x511a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x511a68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x511a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x511a6c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x511A6Cu;
    SET_GPR_U32(ctx, 31, 0x511A74u);
    ctx->pc = 0x511A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511A6Cu;
    // 0x511a70: 0x261101b0  addiu       $s1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x511A6Cu, 0x511A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511A74u;
label_511a74:
    // 0x511a74: 0x3c08002e  lui         $t0, 0x2E
    ctx->pc = 0x511a74u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)46 << 16));
    // 0x511a78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x511a78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511a7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x511a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511a80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x511a80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511a84: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x511a84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x511a88: 0x350838e3  ori         $t0, $t0, 0x38E3
    ctx->pc = 0x511a88u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)14563);
    // 0x511a8c: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x511a8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x511a90: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x511A90u;
    SET_GPR_U32(ctx, 31, 0x511A98u);
    ctx->pc = 0x511A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511A90u;
    // 0x511a94: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x511A90u, 0x511A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511A98u;
label_511a98:
    // 0x511a98: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x511a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x511a9c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x511a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x511aa0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x511aa0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x511aa4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x511aa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x511aa8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x511aa8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x511aac: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x511AACu;
    {
        const bool branch_taken_0x511aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x511AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511AACu;
        // 0x511ab0: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x511aac) {
            ctx->pc = 0x511B64u;
            goto label_511b64;
        }
    }
    ctx->pc = 0x511AB4u;
    // 0x511ab4: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x511ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x511ab8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x511ab8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x511abc: 0x0  nop
    ctx->pc = 0x511abcu;
    // NOP
    // 0x511ac0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x511ac0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x511ac4: 0x0  nop
    ctx->pc = 0x511ac4u;
    // NOP
    // 0x511ac8: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x511AC8u;
    {
        const bool branch_taken_0x511ac8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x511ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511AC8u;
        // 0x511acc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511ac8) {
            ctx->pc = 0x511B64u;
            goto label_511b64;
        }
    }
    ctx->pc = 0x511AD0u;
    // 0x511ad0: 0xc44001d8  lwc1        $f0, 0x1D8($v0)
    ctx->pc = 0x511ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x511ad4: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x511ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x511ad8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x511ad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x511adc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x511adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511ae0: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x511ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x511ae4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x511ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511ae8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x511ae8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x511aec: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x511aecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x511af0: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x511af0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x511af4: 0xc44001dc  lwc1        $f0, 0x1DC($v0)
    ctx->pc = 0x511af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x511af8: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x511af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x511afc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x511afcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x511b00: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x511b00u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x511b04: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x511B04u;
    SET_GPR_U32(ctx, 31, 0x511B0Cu);
    ctx->pc = 0x511B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511B04u;
    // 0x511b08: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x511B04u, 0x511B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511B0Cu;
label_511b0c:
    // 0x511b0c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x511b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x511b10: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x511B10u;
    SET_GPR_U32(ctx, 31, 0x511B18u);
    ctx->pc = 0x511B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511B10u;
    // 0x511b14: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x511B10u, 0x511B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511B18u;
label_511b18:
    // 0x511b18: 0xc621002c  lwc1        $f1, 0x2C($s1)
    ctx->pc = 0x511b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x511b1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x511b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511b20: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x511b20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x511b24: 0x0  nop
    ctx->pc = 0x511b24u;
    // NOP
    // 0x511b28: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x511b28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x511b2c: 0x0  nop
    ctx->pc = 0x511b2cu;
    // NOP
    // 0x511b30: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x511B30u;
    {
        const bool branch_taken_0x511b30 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x511B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511B30u;
        // 0x511b34: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511b30) {
            ctx->pc = 0x511B3Cu;
            goto label_511b3c;
        }
    }
    ctx->pc = 0x511B38u;
    // 0x511b38: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x511b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_511b3c:
    // 0x511b3c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x511b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x511b40: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x511b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x511b44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x511b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x511b48: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x511b48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x511b4c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x511b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x511b50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x511b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x511b54: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x511b54u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x511b58: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x511b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x511b5c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x511B5Cu;
    {
        const bool branch_taken_0x511b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x511B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511B5Cu;
        // 0x511b60: 0x44280b  movn        $a1, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511b5c) {
            ctx->pc = 0x511BB0u;
            goto label_511bb0;
        }
    }
    ctx->pc = 0x511B64u;
label_511b64:
    // 0x511b64: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x511b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x511b68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x511b68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x511b6c: 0x0  nop
    ctx->pc = 0x511b6cu;
    // NOP
    // 0x511b70: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x511b70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x511b74: 0x0  nop
    ctx->pc = 0x511b74u;
    // NOP
    // 0x511b78: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x511B78u;
    {
        const bool branch_taken_0x511b78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x511B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511B78u;
        // 0x511b7c: 0x3c03007f  lui         $v1, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511b78) {
            ctx->pc = 0x511B98u;
            goto label_511b98;
        }
    }
    ctx->pc = 0x511B80u;
    // 0x511b80: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x511b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x511b84: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x511b84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x511b88: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x511b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x511b8c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x511b8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x511b90: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x511B90u;
    {
        const bool branch_taken_0x511b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x511B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511B90u;
        // 0x511b94: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511b90) {
            ctx->pc = 0x511BACu;
            goto label_511bac;
        }
    }
    ctx->pc = 0x511B98u;
label_511b98:
    // 0x511b98: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x511b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x511b9c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x511b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x511ba0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x511ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x511ba4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x511ba4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x511ba8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x511ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_511bac:
    // 0x511bac: 0x83280a  movz        $a1, $a0, $v1
    ctx->pc = 0x511bacu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
label_511bb0:
    // 0x511bb0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x511bb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x511bb4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x511bb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511bb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x511bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x511bbc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x511bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x511bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x511BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x511BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511BC0u;
        // 0x511bc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x511BC8u;
}

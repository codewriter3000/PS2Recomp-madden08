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

// Function: FUN_0078e0d8
// Address: 0x78e0d8 - 0x78e238
void FUN_0078e0d8_0x78e0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078e0d8_0x78e0d8");
#endif

    ctx->pc = 0x78e0d8u;

    // 0x78e0d8: 0x4e10008  bgez        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x78E0D8u;
    {
        const bool branch_taken_0x78e0d8 = (GPR_S32(ctx, 7) >= 0);
        if (branch_taken_0x78e0d8) {
            ctx->pc = 0x78E0FCu;
            goto label_78e0fc;
        }
    }
    ctx->pc = 0x78E0E0u;
    // 0x78e0e0: 0x501000d  bgez        $t0, . + 4 + (0xD << 2)
    ctx->pc = 0x78E0E0u;
    {
        const bool branch_taken_0x78e0e0 = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x78E0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E0E0u;
        // 0x78e0e4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e0e0) {
            ctx->pc = 0x78E118u;
            goto label_78e118;
        }
    }
    ctx->pc = 0x78E0E8u;
    // 0x78e0e8: 0xe8182a  slt         $v1, $a3, $t0
    ctx->pc = 0x78e0e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x78e0ec: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x78e0ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x78e0f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x78e0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78e0f4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x78E0F4u;
    {
        const bool branch_taken_0x78e0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E0F4u;
        // 0x78e0f8: 0x43480b  movn        $t1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e0f4) {
            ctx->pc = 0x78E150u;
            goto label_78e150;
        }
    }
    ctx->pc = 0x78E0FCu;
label_78e0fc:
    // 0x78e0fc: 0x5000005  bltz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78E0FCu;
    {
        const bool branch_taken_0x78e0fc = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x78E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E0FCu;
        // 0x78e100: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e0fc) {
            ctx->pc = 0x78E114u;
            goto label_78e114;
        }
    }
    ctx->pc = 0x78E104u;
    // 0x78e104: 0xe8182a  slt         $v1, $a3, $t0
    ctx->pc = 0x78e104u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x78e108: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x78e108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x78e10c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x78E10Cu;
    {
        const bool branch_taken_0x78e10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E10Cu;
        // 0x78e110: 0x43480b  movn        $t1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e10c) {
            ctx->pc = 0x78E150u;
            goto label_78e150;
        }
    }
    ctx->pc = 0x78E114u;
label_78e114:
    // 0x78e114: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x78e114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_78e118:
    // 0x78e118: 0x71823  negu        $v1, $a3
    ctx->pc = 0x78e118u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x78e11c: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x78e11cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x78e120: 0x5010007  bgez        $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x78E120u;
    {
        const bool branch_taken_0x78e120 = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x78E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E120u;
        // 0x78e124: 0xe2180b  movn        $v1, $a3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e120) {
            ctx->pc = 0x78E140u;
            goto label_78e140;
        }
    }
    ctx->pc = 0x78E128u;
    // 0x78e128: 0x81023  negu        $v0, $t0
    ctx->pc = 0x78e128u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x78e12c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x78e12cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x78e130: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x78E130u;
    {
        const bool branch_taken_0x78e130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E130u;
        // 0x78e134: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e130) {
            ctx->pc = 0x78E150u;
            goto label_78e150;
        }
    }
    ctx->pc = 0x78E138u;
    // 0x78e138: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x78E138u;
    {
        const bool branch_taken_0x78e138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E138u;
        // 0x78e13c: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e138) {
            ctx->pc = 0x78E150u;
            goto label_78e150;
        }
    }
    ctx->pc = 0x78E140u;
label_78e140:
    // 0x78e140: 0x103102a  slt         $v0, $t0, $v1
    ctx->pc = 0x78e140u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x78e144: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x78E144u;
    {
        const bool branch_taken_0x78e144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E144u;
        // 0x78e148: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e144) {
            ctx->pc = 0x78E150u;
            goto label_78e150;
        }
    }
    ctx->pc = 0x78E14Cu;
    // 0x78e14c: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x78e14cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_78e150:
    // 0x78e150: 0x2483dfff  addiu       $v1, $a0, -0x2001
    ctx->pc = 0x78e150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959103));
    // 0x78e154: 0x3402bffe  ori         $v0, $zero, 0xBFFE
    ctx->pc = 0x78e154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49150);
    // 0x78e158: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x78e158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x78e15c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x78E15Cu;
    {
        const bool branch_taken_0x78e15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78E160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E15Cu;
        // 0x78e160: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e15c) {
            ctx->pc = 0x78E1A0u;
            goto label_78e1a0;
        }
    }
    ctx->pc = 0x78E164u;
    // 0x78e164: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x78e164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x78e168: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x78e168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x78e16c: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x78e16cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78e170: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x78e170u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78e174: 0x0  nop
    ctx->pc = 0x78e174u;
    // NOP
    // 0x78e178: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x78E178u;
    {
        const bool branch_taken_0x78e178 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x78E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E178u;
        // 0x78e17c: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e178) {
            ctx->pc = 0x78E184u;
            goto label_78e184;
        }
    }
    ctx->pc = 0x78E180u;
    // 0x78e180: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x78e180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_78e184:
    // 0x78e184: 0x29220003  slti        $v0, $t1, 0x3
    ctx->pc = 0x78e184u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x78e188: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x78E188u;
    {
        const bool branch_taken_0x78e188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E188u;
        // 0x78e18c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e188) {
            ctx->pc = 0x78E1E0u;
            goto label_78e1e0;
        }
    }
    ctx->pc = 0x78E190u;
    // 0x78e190: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x78E190u;
    {
        const bool branch_taken_0x78e190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x78E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E190u;
        // 0x78e194: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e190) {
            ctx->pc = 0x78E1E0u;
            goto label_78e1e0;
        }
    }
    ctx->pc = 0x78E198u;
    // 0x78e198: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x78E198u;
    {
        const bool branch_taken_0x78e198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E198u;
        // 0x78e19c: 0x39230002  xori        $v1, $t1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e198) {
            ctx->pc = 0x78E1D8u;
            goto label_78e1d8;
        }
    }
    ctx->pc = 0x78E1A0u;
label_78e1a0:
    // 0x78e1a0: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x78e1a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x78e1a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x78e1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78e1a8: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x78e1a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78e1ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x78e1acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78e1b0: 0x0  nop
    ctx->pc = 0x78e1b0u;
    // NOP
    // 0x78e1b4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x78E1B4u;
    {
        const bool branch_taken_0x78e1b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x78E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E1B4u;
        // 0x78e1b8: 0x46000886  mov.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e1b4) {
            ctx->pc = 0x78E1C0u;
            goto label_78e1c0;
        }
    }
    ctx->pc = 0x78E1BCu;
    // 0x78e1bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x78e1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_78e1c0:
    // 0x78e1c0: 0x29220003  slti        $v0, $t1, 0x3
    ctx->pc = 0x78e1c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x78e1c4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78E1C4u;
    {
        const bool branch_taken_0x78e1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78e1c4) {
            ctx->pc = 0x78E1E0u;
            goto label_78e1e0;
        }
    }
    ctx->pc = 0x78E1CCu;
    // 0x78e1cc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x78e1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x78e1d0: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78E1D0u;
    {
        const bool branch_taken_0x78e1d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x78E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E1D0u;
        // 0x78e1d4: 0x39230003  xori        $v1, $t1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e1d0) {
            ctx->pc = 0x78E1E0u;
            goto label_78e1e0;
        }
    }
    ctx->pc = 0x78E1D8u;
label_78e1d8:
    // 0x78e1d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x78e1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78e1dc: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x78e1dcu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_78e1e0:
    // 0x78e1e0: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x78E1E0u;
    {
        const bool branch_taken_0x78e1e0 = (GPR_S32(ctx, 7) >= 0);
        if (branch_taken_0x78e1e0) {
            ctx->pc = 0x78E1F0u;
            goto label_78e1f0;
        }
    }
    ctx->pc = 0x78E1E8u;
    // 0x78e1e8: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x78e1e8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x78e1ec: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x78e1ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
label_78e1f0:
    // 0x78e1f0: 0x5010004  bgez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78E1F0u;
    {
        const bool branch_taken_0x78e1f0 = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x78E1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E1F0u;
        // 0x78e1f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e1f0) {
            ctx->pc = 0x78E204u;
            goto label_78e204;
        }
    }
    ctx->pc = 0x78E1F8u;
    // 0x78e1f8: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x78e1f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78e1fc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x78e1fcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x78e200: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x78e200u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_78e204:
    // 0x78e204: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78E204u;
    {
        const bool branch_taken_0x78e204 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x78E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E204u;
        // 0x78e208: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e204) {
            ctx->pc = 0x78E21Cu;
            goto label_78e21c;
        }
    }
    ctx->pc = 0x78E20Cu;
    // 0x78e20c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x78e20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78e210: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x78e210u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x78e214: 0x3e00008  jr          $ra
    ctx->pc = 0x78E214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78E218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E214u;
        // 0x78e218: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E21Cu;
label_78e21c:
    // 0x78e21c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78E21Cu;
    {
        const bool branch_taken_0x78e21c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x78e21c) {
            ctx->pc = 0x78E230u;
            goto label_78e230;
        }
    }
    ctx->pc = 0x78E224u;
    // 0x78e224: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x78e224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78e228: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x78e228u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x78e22c: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x78e22cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_78e230:
    // 0x78e230: 0x3e00008  jr          $ra
    ctx->pc = 0x78E230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E238u;
}

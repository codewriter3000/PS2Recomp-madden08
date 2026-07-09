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

// Function: sub_005B89B0
// Address: 0x5b89b0 - 0x5b8de8
void sub_005B89B0_0x5b89b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B89B0_0x5b89b0");
#endif

    switch (ctx->pc) {
        case 0x5b8aacu: goto label_5b8aac;
        case 0x5b8b80u: goto label_5b8b80;
        case 0x5b8bd0u: goto label_5b8bd0;
        case 0x5b8d58u: goto label_5b8d58;
        default: break;
    }

    ctx->pc = 0x5b89b0u;

    // 0x5b89b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5b89b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5b89b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b89b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b89b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5b89b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5b89bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5b89bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5b89c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5b89c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5b89c4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5b89c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5b89c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5b89c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b89cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b89ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b89d0: 0x26500218  addiu       $s0, $s2, 0x218
    ctx->pc = 0x5b89d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 536));
    // 0x5b89d4: 0x26510208  addiu       $s1, $s2, 0x208
    ctx->pc = 0x5b89d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 520));
    // 0x5b89d8: 0xc6410208  lwc1        $f1, 0x208($s2)
    ctx->pc = 0x5b89d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b89dc: 0x46000868  max.s       $f1, $f1, $f0
    ctx->pc = 0x5b89dcu;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[0]);
    // 0x5b89e0: 0xe6410208  swc1        $f1, 0x208($s2)
    ctx->pc = 0x5b89e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x5b89e4: 0xa200000d  sb          $zero, 0xD($s0)
    ctx->pc = 0x5b89e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b89e8: 0x9223000d  lbu         $v1, 0xD($s1)
    ctx->pc = 0x5b89e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b89ec: 0x2462ffd5  addiu       $v0, $v1, -0x2B
    ctx->pc = 0x5b89ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967253));
    // 0x5b89f0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5b89f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b89f4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5B89F4u;
    {
        const bool branch_taken_0x5b89f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B89F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B89F4u;
        // 0x5b89f8: 0x265301b0  addiu       $s3, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b89f4) {
            ctx->pc = 0x5B8A3Cu;
            goto label_5b8a3c;
        }
    }
    ctx->pc = 0x5B89FCu;
    // 0x5b89fc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5b89fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5b8a00: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5b8a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5b8a04: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x5B8A04u;
    {
        const bool branch_taken_0x5b8a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8A04u;
        // 0x5b8a08: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8a04) {
            ctx->pc = 0x5B8AD4u;
            goto label_5b8ad4;
        }
    }
    ctx->pc = 0x5B8A0Cu;
    // 0x5b8a0c: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x5b8a0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x5b8a10: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x5b8a10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b8a14: 0x50640030  beql        $v1, $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5B8A14u;
    {
        const bool branch_taken_0x5b8a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x5b8a14) {
            ctx->pc = 0x5B8A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8A14u;
            // 0x5b8a18: 0x9223000d  lbu         $v1, 0xD($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8AD8u;
            goto label_5b8ad8;
        }
    }
    ctx->pc = 0x5B8A1Cu;
    // 0x5b8a1c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B8A1Cu;
    {
        const bool branch_taken_0x5b8a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8A1Cu;
        // 0x5b8a20: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8a1c) {
            ctx->pc = 0x5B8A30u;
            goto label_5b8a30;
        }
    }
    ctx->pc = 0x5B8A24u;
    // 0x5b8a24: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x5b8a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b8a28: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x5B8A28u;
    {
        const bool branch_taken_0x5b8a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B8A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8A28u;
        // 0x5b8a2c: 0xa602000e  sh          $v0, 0xE($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8a28) {
            ctx->pc = 0x5B8AD4u;
            goto label_5b8ad4;
        }
    }
    ctx->pc = 0x5B8A30u;
label_5b8a30:
    // 0x5b8a30: 0xa220000d  sb          $zero, 0xD($s1)
    ctx->pc = 0x5b8a30u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b8a34: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5B8A34u;
    {
        const bool branch_taken_0x5b8a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8A34u;
        // 0x5b8a38: 0xa604000e  sh          $a0, 0xE($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8a34) {
            ctx->pc = 0x5B8AD4u;
            goto label_5b8ad4;
        }
    }
    ctx->pc = 0x5B8A3Cu;
label_5b8a3c:
    // 0x5b8a3c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x5b8a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5b8a40: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B8A40u;
    {
        const bool branch_taken_0x5b8a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8A40u;
        // 0x5b8a44: 0xc78198b8  lwc1        $f1, -0x6748($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294940856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8a40) {
            ctx->pc = 0x5B8A68u;
            goto label_5b8a68;
        }
    }
    ctx->pc = 0x5B8A48u;
    // 0x5b8a48: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x5b8a48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x5b8a4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b8a4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b8a50: 0x0  nop
    ctx->pc = 0x5b8a50u;
    // NOP
    // 0x5b8a54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b8a54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b8a58: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5b8a58u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b8a5c: 0x0  nop
    ctx->pc = 0x5b8a5cu;
    // NOP
    // 0x5b8a60: 0x4502001c  bc1fl       . + 4 + (0x1C << 2)
    ctx->pc = 0x5B8A60u;
    {
        const bool branch_taken_0x5b8a60 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b8a60) {
            ctx->pc = 0x5B8A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8A60u;
            // 0x5b8a64: 0xa600000e  sh          $zero, 0xE($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8AD4u;
            goto label_5b8ad4;
        }
    }
    ctx->pc = 0x5B8A68u;
label_5b8a68:
    // 0x5b8a68: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5b8a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5b8a6c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5b8a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5b8a70: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B8A70u;
    {
        const bool branch_taken_0x5b8a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B8A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8A70u;
        // 0x5b8a74: 0x9603000e  lhu         $v1, 0xE($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8a70) {
            ctx->pc = 0x5B8A8Cu;
            goto label_5b8a8c;
        }
    }
    ctx->pc = 0x5B8A78u;
    // 0x5b8a78: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5b8a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5b8a7c: 0x50620016  beql        $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5B8A7Cu;
    {
        const bool branch_taken_0x5b8a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b8a7c) {
            ctx->pc = 0x5B8A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8A7Cu;
            // 0x5b8a80: 0x9223000d  lbu         $v1, 0xD($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8AD8u;
            goto label_5b8ad8;
        }
    }
    ctx->pc = 0x5B8A84u;
    // 0x5b8a84: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5B8A84u;
    {
        const bool branch_taken_0x5b8a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8A84u;
        // 0x5b8a88: 0xa600000e  sh          $zero, 0xE($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8a84) {
            ctx->pc = 0x5B8AD4u;
            goto label_5b8ad4;
        }
    }
    ctx->pc = 0x5B8A8Cu;
label_5b8a8c:
    // 0x5b8a8c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5b8a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5b8a90: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5B8A90u;
    {
        const bool branch_taken_0x5b8a90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b8a90) {
            ctx->pc = 0x5B8A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8A90u;
            // 0x5b8a94: 0x9223000d  lbu         $v1, 0xD($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8AD8u;
            goto label_5b8ad8;
        }
    }
    ctx->pc = 0x5B8A98u;
    // 0x5b8a98: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5B8A98u;
    {
        const bool branch_taken_0x5b8a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b8a98) {
            ctx->pc = 0x5B8A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8A98u;
            // 0x5b8a9c: 0x9223000d  lbu         $v1, 0xD($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8AD8u;
            goto label_5b8ad8;
        }
    }
    ctx->pc = 0x5B8AA0u;
    // 0x5b8aa0: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x5b8aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x5b8aa4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B8AA4u;
    SET_GPR_U32(ctx, 31, 0x5B8AACu);
    ctx->pc = 0x5B8AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8AA4u;
    // 0x5b8aa8: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B8AA4u, 0x5B8AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8AACu;
label_5b8aac:
    // 0x5b8aac: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x5b8aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x5b8ab0: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x5b8ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x5b8ab4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b8ab4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b8ab8: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B8AB8u;
    {
        const bool branch_taken_0x5b8ab8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b8ab8) {
            ctx->pc = 0x5B8ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8AB8u;
            // 0x5b8abc: 0xa600000e  sh          $zero, 0xE($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8AD4u;
            goto label_5b8ad4;
        }
    }
    ctx->pc = 0x5B8AC0u;
    // 0x5b8ac0: 0x9602000e  lhu         $v0, 0xE($s0)
    ctx->pc = 0x5b8ac0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x5b8ac4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b8ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b8ac8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5b8ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5b8acc: 0xa602000e  sh          $v0, 0xE($s0)
    ctx->pc = 0x5b8accu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x5b8ad0: 0xa223000d  sb          $v1, 0xD($s1)
    ctx->pc = 0x5b8ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 3));
label_5b8ad4:
    // 0x5b8ad4: 0x9223000d  lbu         $v1, 0xD($s1)
    ctx->pc = 0x5b8ad4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
label_5b8ad8:
    // 0x5b8ad8: 0x2c62002f  sltiu       $v0, $v1, 0x2F
    ctx->pc = 0x5b8ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)47) ? 1 : 0);
    // 0x5b8adc: 0x104000b1  beqz        $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x5B8ADCu;
    {
        const bool branch_taken_0x5b8adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8ADCu;
        // 0x5b8ae0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8adc) {
            ctx->pc = 0x5B8DA4u;
            goto label_5b8da4;
        }
    }
    ctx->pc = 0x5B8AE4u;
    // 0x5b8ae4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5b8ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5b8ae8: 0x2442ba30  addiu       $v0, $v0, -0x45D0
    ctx->pc = 0x5b8ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949424));
    // 0x5b8aec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b8aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b8af0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5b8af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b8af4: 0x800008  jr          $a0
    ctx->pc = 0x5B8AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5B8AFCu: goto label_5b8afc;
            case 0x5B8B18u: goto label_5b8b18;
            case 0x5B8B30u: goto label_5b8b30;
            case 0x5B8B50u: goto label_5b8b50;
            case 0x5B8B88u: goto label_5b8b88;
            case 0x5B8BD8u: goto label_5b8bd8;
            case 0x5B8BF8u: goto label_5b8bf8;
            case 0x5B8C18u: goto label_5b8c18;
            case 0x5B8C38u: goto label_5b8c38;
            case 0x5B8C58u: goto label_5b8c58;
            case 0x5B8C74u: goto label_5b8c74;
            case 0x5B8C90u: goto label_5b8c90;
            case 0x5B8CB0u: goto label_5b8cb0;
            case 0x5B8CD0u: goto label_5b8cd0;
            case 0x5B8CF0u: goto label_5b8cf0;
            case 0x5B8D0Cu: goto label_5b8d0c;
            case 0x5B8D2Cu: goto label_5b8d2c;
            case 0x5B8D60u: goto label_5b8d60;
            case 0x5B8D80u: goto label_5b8d80;
            case 0x5B8D9Cu: goto label_5b8d9c;
            case 0x5B8DA4u: goto label_5b8da4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B8AF4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5B8AFCu;
label_5b8afc:
    // 0x5b8afc: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8b00: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x5b8b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5b8b04: 0x3c013f7a  lui         $at, 0x3F7A
    ctx->pc = 0x5b8b04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16250 << 16));
    // 0x5b8b08: 0x3421e148  ori         $at, $at, 0xE148
    ctx->pc = 0x5b8b08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
    // 0x5b8b0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8b0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8b10: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x5B8B10u;
    {
        const bool branch_taken_0x5b8b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8B10u;
        // 0x5b8b14: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8b10) {
            ctx->pc = 0x5B8DB4u;
            goto label_5b8db4;
        }
    }
    ctx->pc = 0x5B8B18u;
label_5b8b18:
    // 0x5b8b18: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8b1c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5b8b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b8b20: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5b8b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5b8b24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8b28: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x5B8B28u;
    {
        const bool branch_taken_0x5b8b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8B28u;
        // 0x5b8b2c: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8b28) {
            ctx->pc = 0x5B8DB4u;
            goto label_5b8db4;
        }
    }
    ctx->pc = 0x5B8B30u;
label_5b8b30:
    // 0x5b8b30: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8b34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b8b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b8b38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b8b38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b8b3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8b3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8b40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b8b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b8b44: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x5b8b44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b8b48: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x5B8B48u;
    {
        const bool branch_taken_0x5b8b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8B48u;
        // 0x5b8b4c: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8b48) {
            ctx->pc = 0x5B8D4Cu;
            goto label_5b8d4c;
        }
    }
    ctx->pc = 0x5B8B50u;
label_5b8b50:
    // 0x5b8b50: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8b54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b8b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b8b58: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x5b8b58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x5b8b5c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5b8b5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5b8b60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8b60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8b64: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5b8b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b8b68: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8b68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8b6c: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8b6cu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8b70: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x5b8b70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b8b74: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8b74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5b8b78: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x5B8B78u;
    SET_GPR_U32(ctx, 31, 0x5B8B80u);
    ctx->pc = 0x5B8B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8B78u;
    // 0x5b8b7c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x5B8B78u, 0x5B8B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8B80u;
label_5b8b80:
    // 0x5b8b80: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x5B8B80u;
    {
        const bool branch_taken_0x5b8b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8B80u;
        // 0x5b8b84: 0xa220000d  sb          $zero, 0xD($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8b80) {
            ctx->pc = 0x5B8DC8u;
            goto label_5b8dc8;
        }
    }
    ctx->pc = 0x5B8B88u;
label_5b8b88:
    // 0x5b8b88: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5b8b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b8b8c: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x5b8b8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x5b8b90: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5b8b90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5b8b94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b8b94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b8b98: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8b98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8b9c: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x5b8b9cu;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
    // 0x5b8ba0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5b8ba0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b8ba4: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x5b8ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b8ba8: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x5b8ba8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5b8bac: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x5b8bacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5b8bb0: 0xc660001c  lwc1        $f0, 0x1C($s3)
    ctx->pc = 0x5b8bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8bb4: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x5b8bb4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b8bb8: 0x0  nop
    ctx->pc = 0x5b8bb8u;
    // NOP
    // 0x5b8bbc: 0x45030082  bc1tl       . + 4 + (0x82 << 2)
    ctx->pc = 0x5B8BBCu;
    {
        const bool branch_taken_0x5b8bbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b8bbc) {
            ctx->pc = 0x5B8BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B8BBCu;
            // 0x5b8bc0: 0xa220000d  sb          $zero, 0xD($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B8DC8u;
            goto label_5b8dc8;
        }
    }
    ctx->pc = 0x5B8BC4u;
    // 0x5b8bc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b8bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b8bc8: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x5B8BC8u;
    SET_GPR_U32(ctx, 31, 0x5B8BD0u);
    ctx->pc = 0x5B8BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8BC8u;
    // 0x5b8bcc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x5B8BC8u, 0x5B8BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8BD0u;
label_5b8bd0:
    // 0x5b8bd0: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x5B8BD0u;
    {
        const bool branch_taken_0x5b8bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8BD0u;
        // 0x5b8bd4: 0xa220000d  sb          $zero, 0xD($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8bd0) {
            ctx->pc = 0x5B8DC8u;
            goto label_5b8dc8;
        }
    }
    ctx->pc = 0x5B8BD8u;
label_5b8bd8:
    // 0x5b8bd8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8bdc: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x5b8bdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x5b8be0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5b8be0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5b8be4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8be4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8be8: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8be8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8bec: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8becu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8bf0: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x5B8BF0u;
    {
        const bool branch_taken_0x5b8bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8BF0u;
        // 0x5b8bf4: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8bf0) {
            ctx->pc = 0x5B8DBCu;
            goto label_5b8dbc;
        }
    }
    ctx->pc = 0x5B8BF8u;
label_5b8bf8:
    // 0x5b8bf8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8bfc: 0x3c013f51  lui         $at, 0x3F51
    ctx->pc = 0x5b8bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16209 << 16));
    // 0x5b8c00: 0x3421eb85  ori         $at, $at, 0xEB85
    ctx->pc = 0x5b8c00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60293);
    // 0x5b8c04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8c04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8c08: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8c08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8c0c: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8c0cu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8c10: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x5B8C10u;
    {
        const bool branch_taken_0x5b8c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8C10u;
        // 0x5b8c14: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8c10) {
            ctx->pc = 0x5B8DBCu;
            goto label_5b8dbc;
        }
    }
    ctx->pc = 0x5B8C18u;
label_5b8c18:
    // 0x5b8c18: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8c1c: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x5b8c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x5b8c20: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5b8c20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5b8c24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8c24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8c28: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8c28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8c2c: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8c2cu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8c30: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x5B8C30u;
    {
        const bool branch_taken_0x5b8c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8C30u;
        // 0x5b8c34: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8c30) {
            ctx->pc = 0x5B8DBCu;
            goto label_5b8dbc;
        }
    }
    ctx->pc = 0x5B8C38u;
label_5b8c38:
    // 0x5b8c38: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8c3c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5b8c3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5b8c40: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b8c40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b8c44: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8c48: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8c48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8c4c: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8c4cu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8c50: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x5B8C50u;
    {
        const bool branch_taken_0x5b8c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8C50u;
        // 0x5b8c54: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8c50) {
            ctx->pc = 0x5B8DBCu;
            goto label_5b8dbc;
        }
    }
    ctx->pc = 0x5B8C58u;
label_5b8c58:
    // 0x5b8c58: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8c5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b8c5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b8c60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8c60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8c64: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8c64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8c68: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8c68u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8c6c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x5B8C6Cu;
    {
        const bool branch_taken_0x5b8c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8C6Cu;
        // 0x5b8c70: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8c6c) {
            ctx->pc = 0x5B8DBCu;
            goto label_5b8dbc;
        }
    }
    ctx->pc = 0x5B8C74u;
label_5b8c74:
    // 0x5b8c74: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8c78: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5b8c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5b8c7c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5b8c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5b8c80: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b8c80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b8c84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8c84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8c88: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x5B8C88u;
    {
        const bool branch_taken_0x5b8c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8C88u;
        // 0x5b8c8c: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8c88) {
            ctx->pc = 0x5B8DB4u;
            goto label_5b8db4;
        }
    }
    ctx->pc = 0x5B8C90u;
label_5b8c90:
    // 0x5b8c90: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8c94: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5b8c94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5b8c98: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b8c98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b8c9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8c9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8ca0: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8ca0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8ca4: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8ca4u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8ca8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x5B8CA8u;
    {
        const bool branch_taken_0x5b8ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8CA8u;
        // 0x5b8cac: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8ca8) {
            ctx->pc = 0x5B8DBCu;
            goto label_5b8dbc;
        }
    }
    ctx->pc = 0x5B8CB0u;
label_5b8cb0:
    // 0x5b8cb0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8cb4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5b8cb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5b8cb8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b8cb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b8cbc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8cbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8cc0: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8cc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8cc4: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8cc4u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8cc8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x5B8CC8u;
    {
        const bool branch_taken_0x5b8cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8CC8u;
        // 0x5b8ccc: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8cc8) {
            ctx->pc = 0x5B8DBCu;
            goto label_5b8dbc;
        }
    }
    ctx->pc = 0x5B8CD0u;
label_5b8cd0:
    // 0x5b8cd0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8cd4: 0x3c013f0c  lui         $at, 0x3F0C
    ctx->pc = 0x5b8cd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16140 << 16));
    // 0x5b8cd8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b8cd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b8cdc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8cdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8ce0: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8ce0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8ce4: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8ce4u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8ce8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x5B8CE8u;
    {
        const bool branch_taken_0x5b8ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8CE8u;
        // 0x5b8cec: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8ce8) {
            ctx->pc = 0x5B8DBCu;
            goto label_5b8dbc;
        }
    }
    ctx->pc = 0x5B8CF0u;
label_5b8cf0:
    // 0x5b8cf0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8cf4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b8cf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b8cf8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8cf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8cfc: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8cfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8d00: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8d00u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8d04: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x5B8D04u;
    {
        const bool branch_taken_0x5b8d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8D04u;
        // 0x5b8d08: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8d04) {
            ctx->pc = 0x5B8DBCu;
            goto label_5b8dbc;
        }
    }
    ctx->pc = 0x5B8D0Cu;
label_5b8d0c:
    // 0x5b8d0c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8d10: 0x3c013f6b  lui         $at, 0x3F6B
    ctx->pc = 0x5b8d10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16235 << 16));
    // 0x5b8d14: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x5b8d14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x5b8d18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8d18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8d1c: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8d1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8d20: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8d20u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8d24: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5B8D24u;
    {
        const bool branch_taken_0x5b8d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8D24u;
        // 0x5b8d28: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8d24) {
            ctx->pc = 0x5B8DBCu;
            goto label_5b8dbc;
        }
    }
    ctx->pc = 0x5B8D2Cu;
label_5b8d2c:
    // 0x5b8d2c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8d30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b8d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b8d34: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5b8d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5b8d38: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b8d38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b8d3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8d3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8d40: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8d40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8d44: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8d44u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8d48: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x5b8d48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
label_5b8d4c:
    // 0x5b8d4c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8d4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5b8d50: 0xc16e204  jal         func_5B8810
    ctx->pc = 0x5B8D50u;
    SET_GPR_U32(ctx, 31, 0x5B8D58u);
    ctx->pc = 0x5B8D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B8D50u;
    // 0x5b8d54: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8810u, 0x5B8D50u, 0x5B8D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B8D58u;
label_5b8d58:
    // 0x5b8d58: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5B8D58u;
    {
        const bool branch_taken_0x5b8d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8D58u;
        // 0x5b8d5c: 0xa220000d  sb          $zero, 0xD($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8d58) {
            ctx->pc = 0x5B8DC8u;
            goto label_5b8dc8;
        }
    }
    ctx->pc = 0x5B8D60u;
label_5b8d60:
    // 0x5b8d60: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8d64: 0x3c013f5e  lui         $at, 0x3F5E
    ctx->pc = 0x5b8d64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16222 << 16));
    // 0x5b8d68: 0x3421b852  ori         $at, $at, 0xB852
    ctx->pc = 0x5b8d68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47186);
    // 0x5b8d6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8d6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8d70: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8d70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8d74: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8d74u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8d78: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5B8D78u;
    {
        const bool branch_taken_0x5b8d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8D78u;
        // 0x5b8d7c: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8d78) {
            ctx->pc = 0x5B8DBCu;
            goto label_5b8dbc;
        }
    }
    ctx->pc = 0x5B8D80u;
label_5b8d80:
    // 0x5b8d80: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8d84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b8d84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b8d88: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8d88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8d8c: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8d8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8d90: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8d90u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b8d94: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B8D94u;
    {
        const bool branch_taken_0x5b8d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B8D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8D94u;
        // 0x5b8d98: 0xa202000d  sb          $v0, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b8d94) {
            ctx->pc = 0x5B8DBCu;
            goto label_5b8dbc;
        }
    }
    ctx->pc = 0x5B8D9Cu;
label_5b8d9c:
    // 0x5b8d9c: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x5b8d9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x5b8da0: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x5b8da0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
label_5b8da4:
    // 0x5b8da4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b8da8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5b8da8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5b8dac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b8dacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b8db0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8db0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b8db4:
    // 0x5b8db4: 0x0  nop
    ctx->pc = 0x5b8db4u;
    // NOP
    // 0x5b8db8: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b8db8u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
label_5b8dbc:
    // 0x5b8dbc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5b8dbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5b8dc0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5b8dc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5b8dc4: 0xa220000d  sb          $zero, 0xD($s1)
    ctx->pc = 0x5b8dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 0));
label_5b8dc8:
    // 0x5b8dc8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5b8dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b8dcc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5b8dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b8dd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5b8dd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b8dd4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5b8dd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b8dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b8dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b8ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x5B8DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B8DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8DDCu;
        // 0x5b8de0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B8DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B8DE4u;
    // 0x5b8de4: 0x0  nop
    ctx->pc = 0x5b8de4u;
    // NOP
}

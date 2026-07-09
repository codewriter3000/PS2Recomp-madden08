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

// Function: sub_007A8B90
// Address: 0x7a8b90 - 0x7a8e18
void sub_007A8B90_0x7a8b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A8B90_0x7a8b90");
#endif

    switch (ctx->pc) {
        case 0x7a8c10u: goto label_7a8c10;
        case 0x7a8cf4u: goto label_7a8cf4;
        case 0x7a8d08u: goto label_7a8d08;
        case 0x7a8d48u: goto label_7a8d48;
        case 0x7a8d58u: goto label_7a8d58;
        case 0x7a8d68u: goto label_7a8d68;
        case 0x7a8d78u: goto label_7a8d78;
        case 0x7a8da4u: goto label_7a8da4;
        default: break;
    }

    ctx->pc = 0x7a8b90u;

    // 0x7a8b90: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x7a8b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x7a8b94: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7a8b94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7a8b98: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x7a8b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x7a8b9c: 0x3108ffff  andi        $t0, $t0, 0xFFFF
    ctx->pc = 0x7a8b9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x7a8ba0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x7a8ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x7a8ba4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7a8ba4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8ba8: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x7a8ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x7a8bac: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x7a8bacu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x7a8bb0: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x7a8bb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x7a8bb4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x7a8bb4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8bb8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7a8bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x7a8bbc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x7a8bbcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x7a8bc0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7a8bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x7a8bc4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7a8bc4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8bc8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7a8bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x7a8bcc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7a8bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x7a8bd0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7a8bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x7a8bd4: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x7a8bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x7a8bd8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7a8bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7a8bdc: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x7a8bdcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x7a8be0: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x7a8be0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x7a8be4: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x7a8be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x7a8be8: 0xafa80034  sw          $t0, 0x34($sp)
    ctx->pc = 0x7a8be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 8));
    // 0x7a8bec: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x7a8becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x7a8bf0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x7a8bf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x7a8bf4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x7a8bf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7a8bf8: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x7A8BF8u;
    {
        const bool branch_taken_0x7a8bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8BF8u;
        // 0x7a8bfc: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8bf8) {
            ctx->pc = 0x7A8DBCu;
            goto label_7a8dbc;
        }
    }
    ctx->pc = 0x7A8C00u;
    // 0x7a8c00: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x7a8c00u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x7a8c04: 0x27be0020  addiu       $fp, $sp, 0x20
    ctx->pc = 0x7a8c04u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7a8c08: 0x26b40048  addiu       $s4, $s5, 0x48
    ctx->pc = 0x7a8c08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 72));
    // 0x7a8c0c: 0x26b20004  addiu       $s2, $s5, 0x4
    ctx->pc = 0x7a8c0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
label_7a8c10:
    // 0x7a8c10: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x7a8c10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7a8c14: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7a8c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7a8c18: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x7A8C18u;
    {
        const bool branch_taken_0x7a8c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8C18u;
        // 0x7a8c1c: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8c18) {
            ctx->pc = 0x7A8DA4u;
            goto label_7a8da4;
        }
    }
    ctx->pc = 0x7A8C20u;
    // 0x7a8c20: 0x92500009  lbu         $s0, 0x9($s2)
    ctx->pc = 0x7a8c20u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x7a8c24: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x7a8c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x7a8c28: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x7a8c28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7a8c2c: 0x771021  addu        $v0, $v1, $s7
    ctx->pc = 0x7a8c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x7a8c30: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x7a8c30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7a8c34: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x7a8c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x7a8c38: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A8C38u;
    {
        const bool branch_taken_0x7a8c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7A8C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8C38u;
        // 0x7a8c3c: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8c38) {
            ctx->pc = 0x7A8C54u;
            goto label_7a8c54;
        }
    }
    ctx->pc = 0x7A8C40u;
    // 0x7a8c40: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7a8c40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a8c44: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A8C44u;
    {
        const bool branch_taken_0x7a8c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7A8C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8C44u;
        // 0x7a8c48: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8c44) {
            ctx->pc = 0x7A8C54u;
            goto label_7a8c54;
        }
    }
    ctx->pc = 0x7A8C4Cu;
    // 0x7a8c4c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A8C4Cu;
    {
        const bool branch_taken_0x7a8c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A8C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8C4Cu;
        // 0x7a8c50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8c4c) {
            ctx->pc = 0x7A8C64u;
            goto label_7a8c64;
        }
    }
    ctx->pc = 0x7A8C54u;
label_7a8c54:
    // 0x7a8c54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a8c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a8c58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7a8c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a8c5c: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x7a8c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x7a8c60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a8c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a8c64:
    // 0x7a8c64: 0x54820050  bnel        $a0, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x7A8C64u;
    {
        const bool branch_taken_0x7a8c64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7a8c64) {
            ctx->pc = 0x7A8C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A8C64u;
            // 0x7a8c68: 0x96a20000  lhu         $v0, 0x0($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A8DA8u;
            goto label_7a8da8;
        }
    }
    ctx->pc = 0x7A8C6Cu;
    // 0x7a8c6c: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x7a8c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x7a8c70: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x7a8c70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a8c74: 0x572021  addu        $a0, $v0, $s7
    ctx->pc = 0x7a8c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x7a8c78: 0x9082006a  lbu         $v0, 0x6A($a0)
    ctx->pc = 0x7a8c78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 106)));
    // 0x7a8c7c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7a8c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7a8c80: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A8C80u;
    {
        const bool branch_taken_0x7a8c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a8c80) {
            ctx->pc = 0x7A8C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A8C80u;
            // 0x7a8c84: 0x9083006a  lbu         $v1, 0x6A($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 106)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A8CA4u;
            goto label_7a8ca4;
        }
    }
    ctx->pc = 0x7A8C88u;
    // 0x7a8c88: 0x9082006a  lbu         $v0, 0x6A($a0)
    ctx->pc = 0x7a8c88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 106)));
    // 0x7a8c8c: 0xe4950028  swc1        $f21, 0x28($a0)
    ctx->pc = 0x7a8c8cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x7a8c90: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x7a8c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x7a8c94: 0xe4950024  swc1        $f21, 0x24($a0)
    ctx->pc = 0x7a8c94u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x7a8c98: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7a8c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7a8c9c: 0xa082006a  sb          $v0, 0x6A($a0)
    ctx->pc = 0x7a8c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 106), (uint8_t)GPR_U32(ctx, 2));
    // 0x7a8ca0: 0x9083006a  lbu         $v1, 0x6A($a0)
    ctx->pc = 0x7a8ca0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 106)));
label_7a8ca4:
    // 0x7a8ca4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x7a8ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x7a8ca8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A8CA8u;
    {
        const bool branch_taken_0x7a8ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8CA8u;
        // 0x7a8cac: 0x306200f8  andi        $v0, $v1, 0xF8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)248);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8ca8) {
            ctx->pc = 0x7A8CB4u;
            goto label_7a8cb4;
        }
    }
    ctx->pc = 0x7A8CB0u;
    // 0x7a8cb0: 0xa082006a  sb          $v0, 0x6A($a0)
    ctx->pc = 0x7a8cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 106), (uint8_t)GPR_U32(ctx, 2));
label_7a8cb4:
    // 0x7a8cb4: 0x96a30000  lhu         $v1, 0x0($s5)
    ctx->pc = 0x7a8cb4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x7a8cb8: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x7a8cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x7a8cbc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7a8cbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7a8cc0: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x7A8CC0u;
    {
        const bool branch_taken_0x7a8cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a8cc0) {
            ctx->pc = 0x7A8CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A8CC0u;
            // 0x7a8cc4: 0xc6610018  lwc1        $f1, 0x18($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A8D1Cu;
            goto label_7a8d1c;
        }
    }
    ctx->pc = 0x7A8CC8u;
    // 0x7a8cc8: 0x92420035  lbu         $v0, 0x35($s2)
    ctx->pc = 0x7a8cc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 53)));
    // 0x7a8ccc: 0x54500013  bnel        $v0, $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7A8CCCu;
    {
        const bool branch_taken_0x7a8ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7a8ccc) {
            ctx->pc = 0x7A8CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A8CCCu;
            // 0x7a8cd0: 0xc6610018  lwc1        $f1, 0x18($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A8D1Cu;
            goto label_7a8d1c;
        }
    }
    ctx->pc = 0x7A8CD4u;
    // 0x7a8cd4: 0x9082006a  lbu         $v0, 0x6A($a0)
    ctx->pc = 0x7a8cd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 106)));
    // 0x7a8cd8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7a8cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7a8cdc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A8CDCu;
    {
        const bool branch_taken_0x7a8cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A8CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8CDCu;
        // 0x7a8ce0: 0xc48c0060  lwc1        $f12, 0x60($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8cdc) {
            ctx->pc = 0x7A8CFCu;
            goto label_7a8cfc;
        }
    }
    ctx->pc = 0x7A8CE4u;
    // 0x7a8ce4: 0x26650018  addiu       $a1, $s3, 0x18
    ctx->pc = 0x7a8ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x7a8ce8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x7a8ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7a8cec: 0xc1fcf96  jal         func_7F3E58
    ctx->pc = 0x7A8CECu;
    SET_GPR_U32(ctx, 31, 0x7A8CF4u);
    ctx->pc = 0x7A8CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8CECu;
    // 0x7a8cf0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E58u, 0x7A8CECu, 0x7A8CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8CF4u;
label_7a8cf4:
    // 0x7a8cf4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7A8CF4u;
    {
        const bool branch_taken_0x7a8cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8CF4u;
        // 0x7a8cf8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8cf4) {
            ctx->pc = 0x7A8D0Cu;
            goto label_7a8d0c;
        }
    }
    ctx->pc = 0x7A8CFCu;
label_7a8cfc:
    // 0x7a8cfc: 0x26650018  addiu       $a1, $s3, 0x18
    ctx->pc = 0x7a8cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x7a8d00: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x7A8D00u;
    SET_GPR_U32(ctx, 31, 0x7A8D08u);
    ctx->pc = 0x7A8D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8D00u;
    // 0x7a8d04: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x7A8D00u, 0x7A8D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8D08u;
label_7a8d08:
    // 0x7a8d08: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x7a8d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7a8d0c:
    // 0x7a8d0c: 0x2694002c  addiu       $s4, $s4, 0x2C
    ctx->pc = 0x7a8d0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
    // 0x7a8d10: 0x2652002c  addiu       $s2, $s2, 0x2C
    ctx->pc = 0x7a8d10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x7a8d14: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7A8D14u;
    {
        const bool branch_taken_0x7a8d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8D14u;
        // 0x7a8d18: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8d14) {
            ctx->pc = 0x7A8D2Cu;
            goto label_7a8d2c;
        }
    }
    ctx->pc = 0x7A8D1Cu;
label_7a8d1c:
    // 0x7a8d1c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x7a8d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7a8d20: 0xc660001c  lwc1        $f0, 0x1C($s3)
    ctx->pc = 0x7a8d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a8d24: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x7a8d24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7a8d28: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x7a8d28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_7a8d2c:
    // 0x7a8d2c: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x7a8d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x7a8d30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a8d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8d34: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x7a8d34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a8d38: 0x578821  addu        $s1, $v0, $s7
    ctx->pc = 0x7a8d38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x7a8d3c: 0x26300024  addiu       $s0, $s1, 0x24
    ctx->pc = 0x7a8d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x7a8d40: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x7A8D40u;
    SET_GPR_U32(ctx, 31, 0x7A8D48u);
    ctx->pc = 0x7A8D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8D40u;
    // 0x7a8d44: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x7A8D40u, 0x7A8D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8D48u;
label_7a8d48:
    // 0x7a8d48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a8d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8d4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7a8d4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8d50: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x7A8D50u;
    SET_GPR_U32(ctx, 31, 0x7A8D58u);
    ctx->pc = 0x7A8D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8D50u;
    // 0x7a8d54: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x7A8D50u, 0x7A8D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8D58u;
label_7a8d58:
    // 0x7a8d58: 0xc62c002c  lwc1        $f12, 0x2C($s1)
    ctx->pc = 0x7a8d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7a8d5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a8d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8d60: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x7A8D60u;
    SET_GPR_U32(ctx, 31, 0x7A8D68u);
    ctx->pc = 0x7A8D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8D60u;
    // 0x7a8d64: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x7A8D60u, 0x7A8D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8D68u;
label_7a8d68:
    // 0x7a8d68: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x7a8d68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7a8d6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a8d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8d70: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x7A8D70u;
    SET_GPR_U32(ctx, 31, 0x7A8D78u);
    ctx->pc = 0x7A8D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8D70u;
    // 0x7a8d74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x7A8D70u, 0x7A8D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8D78u;
label_7a8d78:
    // 0x7a8d78: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x7a8d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a8d7c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x7a8d7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7a8d80: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x7a8d80u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x7a8d84: 0x4615a032  c.eq.s      $f20, $f21
    ctx->pc = 0x7a8d84u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a8d88: 0x0  nop
    ctx->pc = 0x7a8d88u;
    // NOP
    // 0x7a8d8c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x7A8D8Cu;
    {
        const bool branch_taken_0x7a8d8c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7A8D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8D8Cu;
        // 0x7a8d90: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8d8c) {
            ctx->pc = 0x7A8D98u;
            goto label_7a8d98;
        }
    }
    ctx->pc = 0x7A8D94u;
    // 0x7a8d94: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x7a8d94u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[20];
label_7a8d98:
    // 0x7a8d98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7a8d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8d9c: 0xc1fcf96  jal         func_7F3E58
    ctx->pc = 0x7A8D9Cu;
    SET_GPR_U32(ctx, 31, 0x7A8DA4u);
    ctx->pc = 0x7A8DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A8D9Cu;
    // 0x7a8da0: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E58u, 0x7A8D9Cu, 0x7A8DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A8DA4u;
label_7a8da4:
    // 0x7a8da4: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x7a8da4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
label_7a8da8:
    // 0x7a8da8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x7a8da8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x7a8dac: 0x2694002c  addiu       $s4, $s4, 0x2C
    ctx->pc = 0x7a8dacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 44));
    // 0x7a8db0: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x7a8db0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a8db4: 0x1440ff96  bnez        $v0, . + 4 + (-0x6A << 2)
    ctx->pc = 0x7A8DB4u;
    {
        const bool branch_taken_0x7a8db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A8DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8DB4u;
        // 0x7a8db8: 0x2652002c  addiu       $s2, $s2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8db4) {
            ctx->pc = 0x7A8C10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a8c10;
        }
    }
    ctx->pc = 0x7A8DBCu;
label_7a8dbc:
    // 0x7a8dbc: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x7a8dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x7a8dc0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A8DC0u;
    {
        const bool branch_taken_0x7a8dc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8DC0u;
        // 0x7a8dc4: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8dc0) {
            ctx->pc = 0x7A8DD8u;
            goto label_7a8dd8;
        }
    }
    ctx->pc = 0x7A8DC8u;
    // 0x7a8dc8: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x7a8dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a8dcc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x7a8dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a8dd0: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x7a8dd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x7a8dd4: 0xe4410004  swc1        $f1, 0x4($v0)
    ctx->pc = 0x7a8dd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_7a8dd8:
    // 0x7a8dd8: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x7a8dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x7a8ddc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7a8ddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7a8de0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7a8de0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7a8de4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7a8de4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7a8de8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7a8de8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7a8dec: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7a8decu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a8df0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x7a8df0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a8df4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x7a8df4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a8df8: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x7a8df8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a8dfc: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x7a8dfcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a8e00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7a8e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a8e04: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x7a8e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7a8e08: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x7a8e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a8e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A8E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A8E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8E0Cu;
        // 0x7a8e10: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A8E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A8E14u;
    // 0x7a8e14: 0x0  nop
    ctx->pc = 0x7a8e14u;
    // NOP
}

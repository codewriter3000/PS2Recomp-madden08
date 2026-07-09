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

// Function: sub_00657AA8
// Address: 0x657aa8 - 0x657d78
void sub_00657AA8_0x657aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00657AA8_0x657aa8");
#endif

    switch (ctx->pc) {
        case 0x657b9cu: goto label_657b9c;
        case 0x657bdcu: goto label_657bdc;
        case 0x657bf0u: goto label_657bf0;
        case 0x657c04u: goto label_657c04;
        case 0x657c6cu: goto label_657c6c;
        case 0x657c84u: goto label_657c84;
        case 0x657c94u: goto label_657c94;
        case 0x657cbcu: goto label_657cbc;
        case 0x657cfcu: goto label_657cfc;
        case 0x657d38u: goto label_657d38;
        case 0x657d48u: goto label_657d48;
        default: break;
    }

    ctx->pc = 0x657aa8u;

    // 0x657aa8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x657aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x657aac: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x657aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x657ab0: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x657ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x657ab4: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x657ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x657ab8: 0x2410001f  addiu       $s0, $zero, 0x1F
    ctx->pc = 0x657ab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x657abc: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x657abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x657ac0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x657ac0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657ac4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x657ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x657ac8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x657ac8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657acc: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x657accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x657ad0: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x657ad0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x657ad4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x657ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x657ad8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x657ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x657adc: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x657adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x657ae0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x657ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x657ae4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x657ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x657ae8: 0x24479ed0  addiu       $a3, $v0, -0x6130
    ctx->pc = 0x657ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x657aec: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x657aecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x657af0: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x657af0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x657af4: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x657af4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x657af8: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x657af8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x657afc: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x657afcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x657b00: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x657b00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x657b04: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x657b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657b08: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x657b08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657b0c: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x657b0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657b10: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x657b10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657b14: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x657b14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657b18: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x657b18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x657b1c: 0x8ce40018  lw          $a0, 0x18($a3)
    ctx->pc = 0x657b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x657b20: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x657b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x657b24: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x657b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x657b28: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x657B28u;
    {
        const bool branch_taken_0x657b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x657B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657B28u;
        // 0x657b2c: 0xa3a00050  sb          $zero, 0x50($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657b28) {
            ctx->pc = 0x657B70u;
            goto label_657b70;
        }
    }
    ctx->pc = 0x657B30u;
    // 0x657b30: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x657b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x657b34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x657B34u;
    {
        const bool branch_taken_0x657b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x657B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657B34u;
        // 0x657b38: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657b34) {
            ctx->pc = 0x657B4Cu;
            goto label_657b4c;
        }
    }
    ctx->pc = 0x657B3Cu;
    // 0x657b3c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x657B3Cu;
    {
        const bool branch_taken_0x657b3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x657B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657B3Cu;
        // 0x657b40: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657b3c) {
            ctx->pc = 0x657B68u;
            goto label_657b68;
        }
    }
    ctx->pc = 0x657B44u;
    // 0x657b44: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x657B44u;
    {
        const bool branch_taken_0x657b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x657B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657B44u;
        // 0x657b48: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657b44) {
            ctx->pc = 0x657B90u;
            goto label_657b90;
        }
    }
    ctx->pc = 0x657B4Cu;
label_657b4c:
    // 0x657b4c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x657b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x657b50: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x657B50u;
    {
        const bool branch_taken_0x657b50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x657B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657B50u;
        // 0x657b54: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657b50) {
            ctx->pc = 0x657B7Cu;
            goto label_657b7c;
        }
    }
    ctx->pc = 0x657B58u;
    // 0x657b58: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x657B58u;
    {
        const bool branch_taken_0x657b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x657B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657B58u;
        // 0x657b5c: 0x2408000d  addiu       $t0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657b58) {
            ctx->pc = 0x657B88u;
            goto label_657b88;
        }
    }
    ctx->pc = 0x657B60u;
    // 0x657b60: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x657B60u;
    {
        const bool branch_taken_0x657b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x657B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657B60u;
        // 0x657b64: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657b60) {
            ctx->pc = 0x657B90u;
            goto label_657b90;
        }
    }
    ctx->pc = 0x657B68u;
label_657b68:
    // 0x657b68: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x657B68u;
    {
        const bool branch_taken_0x657b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x657B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657B68u;
        // 0x657b6c: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657b68) {
            ctx->pc = 0x657BA0u;
            goto label_657ba0;
        }
    }
    ctx->pc = 0x657B70u;
label_657b70:
    // 0x657b70: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x657b70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x657b74: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x657B74u;
    {
        const bool branch_taken_0x657b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x657B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657B74u;
        // 0x657b78: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657b74) {
            ctx->pc = 0x657BA0u;
            goto label_657ba0;
        }
    }
    ctx->pc = 0x657B7Cu;
label_657b7c:
    // 0x657b7c: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x657b7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x657b80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x657B80u;
    {
        const bool branch_taken_0x657b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x657B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657B80u;
        // 0x657b84: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657b80) {
            ctx->pc = 0x657BA0u;
            goto label_657ba0;
        }
    }
    ctx->pc = 0x657B88u;
label_657b88:
    // 0x657b88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x657B88u;
    {
        const bool branch_taken_0x657b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x657B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657B88u;
        // 0x657b8c: 0x2410000f  addiu       $s0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657b88) {
            ctx->pc = 0x657BA0u;
            goto label_657ba0;
        }
    }
    ctx->pc = 0x657B90u;
label_657b90:
    // 0x657b90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x657b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x657b94: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x657B94u;
    SET_GPR_U32(ctx, 31, 0x657B9Cu);
    ctx->pc = 0x657B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657B94u;
    // 0x657b98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x657B94u, 0x657B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657B9Cu;
label_657b9c:
    // 0x657b9c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x657b9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_657ba0:
    // 0x657ba0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x657ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x657ba4: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x657ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x657ba8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x657ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x657bac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x657bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x657bb0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x657bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x657bb4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x657bb4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657bb8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x657bb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657bbc: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x657bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x657bc0: 0x24a5ab20  addiu       $a1, $a1, -0x54E0
    ctx->pc = 0x657bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945568));
    // 0x657bc4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x657bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x657bc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x657bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657bcc: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x657bccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x657bd0: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x657bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x657bd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x657BD4u;
    SET_GPR_U32(ctx, 31, 0x657BDCu);
    ctx->pc = 0x657BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657BD4u;
    // 0x657bd8: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x657BD4u, 0x657BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657BDCu;
label_657bdc:
    // 0x657bdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x657bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657be0: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x657BE0u;
    {
        const bool branch_taken_0x657be0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x657BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657BE0u;
        // 0x657be4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657be0) {
            ctx->pc = 0x657C28u;
            goto label_657c28;
        }
    }
    ctx->pc = 0x657BE8u;
    // 0x657be8: 0x3c15008c  lui         $s5, 0x8C
    ctx->pc = 0x657be8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)140 << 16));
    // 0x657bec: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x657becu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_657bf0:
    // 0x657bf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x657bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657bf4: 0x26a52098  addiu       $a1, $s5, 0x2098
    ctx->pc = 0x657bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 8344));
    // 0x657bf8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x657bf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657bfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x657BFCu;
    SET_GPR_U32(ctx, 31, 0x657C04u);
    ctx->pc = 0x657C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657BFCu;
    // 0x657c00: 0x27a70054  addiu       $a3, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x657BFCu, 0x657C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657C04u;
label_657c04:
    // 0x657c04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x657c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657c08: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x657C08u;
    {
        const bool branch_taken_0x657c08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x657C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657C08u;
        // 0x657c0c: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657c08) {
            ctx->pc = 0x657C28u;
            goto label_657c28;
        }
    }
    ctx->pc = 0x657C10u;
    // 0x657c10: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x657c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x657c14: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x657c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x657c18: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x657c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x657c1c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x657c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x657c20: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x657C20u;
    {
        const bool branch_taken_0x657c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x657C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657C20u;
        // 0x657c24: 0x3073ffff  andi        $s3, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x657c20) {
            ctx->pc = 0x657BF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_657bf0;
        }
    }
    ctx->pc = 0x657C28u;
label_657c28:
    // 0x657c28: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x657C28u;
    {
        const bool branch_taken_0x657c28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x657C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657C28u;
        // 0x657c2c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657c28) {
            ctx->pc = 0x657C4Cu;
            goto label_657c4c;
        }
    }
    ctx->pc = 0x657C30u;
    // 0x657c30: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x657c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x657c34: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x657C34u;
    {
        const bool branch_taken_0x657c34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x657C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657C34u;
        // 0x657c38: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657c34) {
            ctx->pc = 0x657C4Cu;
            goto label_657c4c;
        }
    }
    ctx->pc = 0x657C3Cu;
    // 0x657c3c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x657C3Cu;
    {
        const bool branch_taken_0x657c3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x657C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657C3Cu;
        // 0x657c40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657c3c) {
            ctx->pc = 0x657C4Cu;
            goto label_657c4c;
        }
    }
    ctx->pc = 0x657C44u;
    // 0x657c44: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x657C44u;
    {
        const bool branch_taken_0x657c44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x657C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657C44u;
        // 0x657c48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657c44) {
            ctx->pc = 0x657C54u;
            goto label_657c54;
        }
    }
    ctx->pc = 0x657C4Cu;
label_657c4c:
    // 0x657c4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x657c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x657c50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x657c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_657c54:
    // 0x657c54: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x657C54u;
    {
        const bool branch_taken_0x657c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x657C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657C54u;
        // 0x657c58: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657c54) {
            ctx->pc = 0x657C74u;
            goto label_657c74;
        }
    }
    ctx->pc = 0x657C5Cu;
    // 0x657c5c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x657C5Cu;
    {
        const bool branch_taken_0x657c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x657C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657C5Cu;
        // 0x657c60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657c5c) {
            ctx->pc = 0x657C84u;
            goto label_657c84;
        }
    }
    ctx->pc = 0x657C64u;
    // 0x657c64: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x657C64u;
    SET_GPR_U32(ctx, 31, 0x657C6Cu);
    ctx->pc = 0x657C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657C64u;
    // 0x657c68: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x657C64u, 0x657C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657C6Cu;
label_657c6c:
    // 0x657c6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x657C6Cu;
    {
        const bool branch_taken_0x657c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x657C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657C6Cu;
        // 0x657c70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657c6c) {
            ctx->pc = 0x657C84u;
            goto label_657c84;
        }
    }
    ctx->pc = 0x657C74u;
label_657c74:
    // 0x657c74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x657C74u;
    {
        const bool branch_taken_0x657c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x657c74) {
            ctx->pc = 0x657C84u;
            goto label_657c84;
        }
    }
    ctx->pc = 0x657C7Cu;
    // 0x657c7c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x657C7Cu;
    SET_GPR_U32(ctx, 31, 0x657C84u);
    ctx->pc = 0x657C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657C7Cu;
    // 0x657c80: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x657C7Cu, 0x657C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657C84u;
label_657c84:
    // 0x657c84: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x657C84u;
    {
        const bool branch_taken_0x657c84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x657C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657C84u;
        // 0x657c88: 0x93a30050  lbu         $v1, 0x50($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657c84) {
            ctx->pc = 0x657C9Cu;
            goto label_657c9c;
        }
    }
    ctx->pc = 0x657C8Cu;
    // 0x657c8c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x657C8Cu;
    SET_GPR_U32(ctx, 31, 0x657C94u);
    ctx->pc = 0x657C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657C8Cu;
    // 0x657c90: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x657C8Cu, 0x657C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657C94u;
label_657c94:
    // 0x657c94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x657c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657c98: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x657c98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_657c9c:
    // 0x657c9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x657c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x657ca0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x657CA0u;
    {
        const bool branch_taken_0x657ca0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x657CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657CA0u;
        // 0x657ca4: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657ca0) {
            ctx->pc = 0x657CD0u;
            goto label_657cd0;
        }
    }
    ctx->pc = 0x657CA8u;
    // 0x657ca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x657ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657cac: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x657cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x657cb0: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x657cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x657cb4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x657CB4u;
    SET_GPR_U32(ctx, 31, 0x657CBCu);
    ctx->pc = 0x657CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657CB4u;
    // 0x657cb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x657CB4u, 0x657CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657CBCu;
label_657cbc:
    // 0x657cbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x657cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657cc0: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x657cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x657cc4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x657cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x657cc8: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x657cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x657ccc: 0x2c770001  sltiu       $s7, $v1, 0x1
    ctx->pc = 0x657cccu;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_657cd0:
    // 0x657cd0: 0x52e0001e  beql        $s7, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x657CD0u;
    {
        const bool branch_taken_0x657cd0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x657cd0) {
            ctx->pc = 0x657CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x657CD0u;
            // 0x657cd4: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x657D4Cu;
            goto label_657d4c;
        }
    }
    ctx->pc = 0x657CD8u;
    // 0x657cd8: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x657CD8u;
    {
        const bool branch_taken_0x657cd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x657CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657CD8u;
        // 0x657cdc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657cd8) {
            ctx->pc = 0x657D4Cu;
            goto label_657d4c;
        }
    }
    ctx->pc = 0x657CE0u;
    // 0x657ce0: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x657ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x657ce4: 0x13402b  sltu        $t0, $zero, $s3
    ctx->pc = 0x657ce4u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x657ce8: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x657ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x657cec: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x657cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x657cf0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x657cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657cf4: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x657CF4u;
    SET_GPR_U32(ctx, 31, 0x657CFCu);
    ctx->pc = 0x657CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657CF4u;
    // 0x657cf8: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x657CF4u, 0x657CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657CFCu;
label_657cfc:
    // 0x657cfc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x657cfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657d00: 0x10e00011  beqz        $a3, . + 4 + (0x11 << 2)
    ctx->pc = 0x657D00u;
    {
        const bool branch_taken_0x657d00 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x657D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657D00u;
        // 0x657d04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657d00) {
            ctx->pc = 0x657D48u;
            goto label_657d48;
        }
    }
    ctx->pc = 0x657D08u;
    // 0x657d08: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x657d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x657d0c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x657d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x657d10: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x657d10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x657d14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x657d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x657d18: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x657d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x657d1c: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x657d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x657d20: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x657d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x657d24: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x657d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x657d28: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x657d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x657d2c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x657d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x657d30: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x657D30u;
    SET_GPR_U32(ctx, 31, 0x657D38u);
    ctx->pc = 0x657D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657D30u;
    // 0x657d34: 0xafa70018  sw          $a3, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x657D30u, 0x657D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657D38u;
label_657d38:
    // 0x657d38: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x657d38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x657d3c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x657d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x657d40: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x657D40u;
    SET_GPR_U32(ctx, 31, 0x657D48u);
    ctx->pc = 0x657D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657D40u;
    // 0x657d44: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x657D40u, 0x657D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657D48u;
label_657d48:
    // 0x657d48: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x657d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_657d4c:
    // 0x657d4c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x657d4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x657d50: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x657d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x657d54: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x657d54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x657d58: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x657d58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x657d5c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x657d5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x657d60: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x657d60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x657d64: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x657d64u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x657d68: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x657d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x657d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x657D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x657D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657D6Cu;
        // 0x657d70: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x657D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x657D74u;
    // 0x657d74: 0x0  nop
    ctx->pc = 0x657d74u;
    // NOP
}

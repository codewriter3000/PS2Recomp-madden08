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

// Function: sub_001C9B08
// Address: 0x1c9b08 - 0x1ca0f0
void sub_001C9B08_0x1c9b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9B08_0x1c9b08");
#endif

    switch (ctx->pc) {
        case 0x1c9b64u: goto label_1c9b64;
        case 0x1c9bd4u: goto label_1c9bd4;
        case 0x1c9c18u: goto label_1c9c18;
        case 0x1c9c6cu: goto label_1c9c6c;
        case 0x1c9d4cu: goto label_1c9d4c;
        case 0x1c9d68u: goto label_1c9d68;
        case 0x1c9d7cu: goto label_1c9d7c;
        case 0x1c9decu: goto label_1c9dec;
        case 0x1c9e08u: goto label_1c9e08;
        case 0x1c9ee0u: goto label_1c9ee0;
        case 0x1c9f58u: goto label_1c9f58;
        case 0x1c9fa0u: goto label_1c9fa0;
        case 0x1c9fe8u: goto label_1c9fe8;
        case 0x1ca028u: goto label_1ca028;
        case 0x1ca064u: goto label_1ca064;
        case 0x1ca0b8u: goto label_1ca0b8;
        case 0x1ca0e0u: goto label_1ca0e0;
        default: break;
    }

    ctx->pc = 0x1c9b08u;

    // 0x1c9b08: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1c9b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1c9b0c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1c9b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1c9b10: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1c9b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1c9b14: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x1c9b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9b18: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1c9b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1c9b1c: 0x2463f258  addiu       $v1, $v1, -0xDA8
    ctx->pc = 0x1c9b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963800));
    // 0x1c9b20: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c9b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c9b24: 0xe31025  or          $v0, $a3, $v1
    ctx->pc = 0x1c9b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x1c9b28: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1c9b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1c9b2c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1c9b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1c9b30: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c9b30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9b34: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1c9b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1c9b38: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1c9b38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9b3c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1c9b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1c9b40: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C9B40u;
    {
        const bool branch_taken_0x1c9b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9B40u;
        // 0x1c9b44: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9b40) {
            ctx->pc = 0x1C9BB8u;
            goto label_1c9bb8;
        }
    }
    ctx->pc = 0x1C9B48u;
    // 0x1c9b48: 0x24e20040  addiu       $v0, $a3, 0x40
    ctx->pc = 0x1c9b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x1c9b4c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1c9b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x1c9b50: 0x25050040  addiu       $a1, $t0, 0x40
    ctx->pc = 0x1c9b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 64));
    // 0x1c9b54: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c9b54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c9b58: 0x27ab000c  addiu       $t3, $sp, 0xC
    ctx->pc = 0x1c9b58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1c9b5c: 0x3c090088  lui         $t1, 0x88
    ctx->pc = 0x1c9b5cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)136 << 16));
    // 0x1c9b60: 0x3c130088  lui         $s3, 0x88
    ctx->pc = 0x1c9b60u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)136 << 16));
label_1c9b64:
    // 0x1c9b64: 0x68ea0007  ldl         $t2, 0x7($a3)
    ctx->pc = 0x1c9b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1c9b68: 0x6cea0000  ldr         $t2, 0x0($a3)
    ctx->pc = 0x1c9b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1c9b6c: 0x68ec000f  ldl         $t4, 0xF($a3)
    ctx->pc = 0x1c9b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x1c9b70: 0x6cec0008  ldr         $t4, 0x8($a3)
    ctx->pc = 0x1c9b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x1c9b74: 0x68ed0017  ldl         $t5, 0x17($a3)
    ctx->pc = 0x1c9b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x1c9b78: 0x6ced0010  ldr         $t5, 0x10($a3)
    ctx->pc = 0x1c9b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x1c9b7c: 0x68ee001f  ldl         $t6, 0x1F($a3)
    ctx->pc = 0x1c9b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x1c9b80: 0x6cee0018  ldr         $t6, 0x18($a3)
    ctx->pc = 0x1c9b80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x1c9b84: 0xb06a0007  sdl         $t2, 0x7($v1)
    ctx->pc = 0x1c9b84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9b88: 0xb46a0000  sdr         $t2, 0x0($v1)
    ctx->pc = 0x1c9b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9b8c: 0xb06c000f  sdl         $t4, 0xF($v1)
    ctx->pc = 0x1c9b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9b90: 0xb46c0008  sdr         $t4, 0x8($v1)
    ctx->pc = 0x1c9b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9b94: 0xb06d0017  sdl         $t5, 0x17($v1)
    ctx->pc = 0x1c9b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9b98: 0xb46d0010  sdr         $t5, 0x10($v1)
    ctx->pc = 0x1c9b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9b9c: 0xb06e001f  sdl         $t6, 0x1F($v1)
    ctx->pc = 0x1c9b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9ba0: 0xb46e0018  sdr         $t6, 0x18($v1)
    ctx->pc = 0x1c9ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9ba4: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x1c9ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x1c9ba8: 0x14e2ffee  bne         $a3, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1C9BA8u;
    {
        const bool branch_taken_0x1c9ba8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9BA8u;
        // 0x1c9bac: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9ba8) {
            ctx->pc = 0x1C9B64u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9b64;
        }
    }
    ctx->pc = 0x1C9BB0u;
    // 0x1c9bb0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1C9BB0u;
    {
        const bool branch_taken_0x1c9bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9BB0u;
        // 0x1c9bb4: 0x2484f29c  addiu       $a0, $a0, -0xD64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963868));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9bb0) {
            ctx->pc = 0x1C9C04u;
            goto label_1c9c04;
        }
    }
    ctx->pc = 0x1C9BB8u;
label_1c9bb8:
    // 0x1c9bb8: 0x24e20040  addiu       $v0, $a3, 0x40
    ctx->pc = 0x1c9bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x1c9bbc: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1c9bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x1c9bc0: 0x25050040  addiu       $a1, $t0, 0x40
    ctx->pc = 0x1c9bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 64));
    // 0x1c9bc4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c9bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c9bc8: 0x27ab000c  addiu       $t3, $sp, 0xC
    ctx->pc = 0x1c9bc8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1c9bcc: 0x3c090088  lui         $t1, 0x88
    ctx->pc = 0x1c9bccu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)136 << 16));
    // 0x1c9bd0: 0x3c130088  lui         $s3, 0x88
    ctx->pc = 0x1c9bd0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)136 << 16));
label_1c9bd4:
    // 0x1c9bd4: 0xdcea0000  ld          $t2, 0x0($a3)
    ctx->pc = 0x1c9bd4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c9bd8: 0xdcec0008  ld          $t4, 0x8($a3)
    ctx->pc = 0x1c9bd8u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1c9bdc: 0xdced0010  ld          $t5, 0x10($a3)
    ctx->pc = 0x1c9bdcu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x1c9be0: 0xdcee0018  ld          $t6, 0x18($a3)
    ctx->pc = 0x1c9be0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x1c9be4: 0xfc6a0000  sd          $t2, 0x0($v1)
    ctx->pc = 0x1c9be4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 10));
    // 0x1c9be8: 0xfc6c0008  sd          $t4, 0x8($v1)
    ctx->pc = 0x1c9be8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 12));
    // 0x1c9bec: 0xfc6d0010  sd          $t5, 0x10($v1)
    ctx->pc = 0x1c9becu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 13));
    // 0x1c9bf0: 0xfc6e0018  sd          $t6, 0x18($v1)
    ctx->pc = 0x1c9bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 14));
    // 0x1c9bf4: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x1c9bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x1c9bf8: 0x14e2fff6  bne         $a3, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C9BF8u;
    {
        const bool branch_taken_0x1c9bf8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9BF8u;
        // 0x1c9bfc: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9bf8) {
            ctx->pc = 0x1C9BD4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9bd4;
        }
    }
    ctx->pc = 0x1C9C00u;
    // 0x1c9c00: 0x2484f29c  addiu       $a0, $a0, -0xD64
    ctx->pc = 0x1c9c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963868));
label_1c9c04:
    // 0x1c9c04: 0x8cea0000  lw          $t2, 0x0($a3)
    ctx->pc = 0x1c9c04u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c9c08: 0x1041025  or          $v0, $t0, $a0
    ctx->pc = 0x1c9c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 4));
    // 0x1c9c0c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1c9c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1c9c10: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C9C10u;
    {
        const bool branch_taken_0x1c9c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9C10u;
        // 0x1c9c14: 0xac6a0000  sw          $t2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9c10) {
            ctx->pc = 0x1C9C6Cu;
            goto label_1c9c6c;
        }
    }
    ctx->pc = 0x1C9C18u;
label_1c9c18:
    // 0x1c9c18: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x1c9c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1c9c1c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x1c9c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1c9c20: 0x6903000f  ldl         $v1, 0xF($t0)
    ctx->pc = 0x1c9c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1c9c24: 0x6d030008  ldr         $v1, 0x8($t0)
    ctx->pc = 0x1c9c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1c9c28: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x1c9c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1c9c2c: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x1c9c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1c9c30: 0x690a001f  ldl         $t2, 0x1F($t0)
    ctx->pc = 0x1c9c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1c9c34: 0x6d0a0018  ldr         $t2, 0x18($t0)
    ctx->pc = 0x1c9c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1c9c38: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x1c9c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9c3c: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x1c9c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9c40: 0xb083000f  sdl         $v1, 0xF($a0)
    ctx->pc = 0x1c9c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9c44: 0xb4830008  sdr         $v1, 0x8($a0)
    ctx->pc = 0x1c9c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9c48: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x1c9c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9c4c: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x1c9c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9c50: 0xb08a001f  sdl         $t2, 0x1F($a0)
    ctx->pc = 0x1c9c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9c54: 0xb48a0018  sdr         $t2, 0x18($a0)
    ctx->pc = 0x1c9c54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1c9c58: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x1c9c58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x1c9c5c: 0x1505ffee  bne         $t0, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1C9C5Cu;
    {
        const bool branch_taken_0x1c9c5c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C9C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9C5Cu;
        // 0x1c9c60: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9c5c) {
            ctx->pc = 0x1C9C18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9c18;
        }
    }
    ctx->pc = 0x1C9C64u;
    // 0x1c9c64: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1C9C64u;
    {
        const bool branch_taken_0x1c9c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9c64) {
            ctx->pc = 0x1C9C98u;
            goto label_1c9c98;
        }
    }
    ctx->pc = 0x1C9C6Cu;
label_1c9c6c:
    // 0x1c9c6c: 0xdd0c0000  ld          $t4, 0x0($t0)
    ctx->pc = 0x1c9c6cu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1c9c70: 0xdd0d0008  ld          $t5, 0x8($t0)
    ctx->pc = 0x1c9c70u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9c74: 0xdd0e0010  ld          $t6, 0x10($t0)
    ctx->pc = 0x1c9c74u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1c9c78: 0xdd020018  ld          $v0, 0x18($t0)
    ctx->pc = 0x1c9c78u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x1c9c7c: 0xfc8c0000  sd          $t4, 0x0($a0)
    ctx->pc = 0x1c9c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 12));
    // 0x1c9c80: 0xfc8d0008  sd          $t5, 0x8($a0)
    ctx->pc = 0x1c9c80u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 13));
    // 0x1c9c84: 0xfc8e0010  sd          $t6, 0x10($a0)
    ctx->pc = 0x1c9c84u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 14));
    // 0x1c9c88: 0xfc820018  sd          $v0, 0x18($a0)
    ctx->pc = 0x1c9c88u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 2));
    // 0x1c9c8c: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x1c9c8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x1c9c90: 0x1505fff6  bne         $t0, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C9C90u;
    {
        const bool branch_taken_0x1c9c90 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C9C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9C90u;
        // 0x1c9c94: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9c90) {
            ctx->pc = 0x1C9C6Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9c6c;
        }
    }
    ctx->pc = 0x1C9C98u;
label_1c9c98:
    // 0x1c9c98: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1c9c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1c9c9c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1c9c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1c9ca0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1c9ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1c9ca4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x1c9ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x1c9ca8: 0xacc20020  sw          $v0, 0x20($a2)
    ctx->pc = 0x1c9ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 2));
    // 0x1c9cac: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c9cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c9cb0: 0x340398a0  ori         $v1, $zero, 0x98A0
    ctx->pc = 0x1c9cb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x1c9cb4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1c9cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1c9cb8: 0x34638ca4  ori         $v1, $v1, 0x8CA4
    ctx->pc = 0x1c9cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36004);
    // 0x1c9cbc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x1c9cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x1c9cc0: 0x34638884  ori         $v1, $v1, 0x8884
    ctx->pc = 0x1c9cc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34948);
    // 0x1c9cc4: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x1c9cc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x1c9cc8: 0x34634146  ori         $v1, $v1, 0x4146
    ctx->pc = 0x1c9cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16710);
    // 0x1c9ccc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x1c9cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x1c9cd0: 0xffa30028  sd          $v1, 0x28($sp)
    ctx->pc = 0x1c9cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 3));
    // 0x1c9cd4: 0x3c044c50  lui         $a0, 0x4C50
    ctx->pc = 0x1c9cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19536 << 16));
    // 0x1c9cd8: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x1c9cd8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9cdc: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x1c9cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x1c9ce0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c9ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c9ce4: 0x34844652  ori         $a0, $a0, 0x4652
    ctx->pc = 0x1c9ce4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18002);
    // 0x1c9ce8: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x1c9ce8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x1c9cec: 0x340298a0  ori         $v0, $zero, 0x98A0
    ctx->pc = 0x1c9cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x1c9cf0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1c9cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1c9cf4: 0x34428ca4  ori         $v0, $v0, 0x8CA4
    ctx->pc = 0x1c9cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36004);
    // 0x1c9cf8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1c9cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1c9cfc: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1c9cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1c9d00: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1c9d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1c9d04: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x1c9d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x1c9d08: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x1c9d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x1c9d0c: 0x25283ab8  addiu       $t0, $t1, 0x3AB8
    ctx->pc = 0x1c9d0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 15032));
    // 0x1c9d10: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1c9d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1c9d14: 0x3c075041  lui         $a3, 0x5041
    ctx->pc = 0x1c9d14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20545 << 16));
    // 0x1c9d18: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1c9d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1c9d1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1c9d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9d20: 0xffa20038  sd          $v0, 0x38($sp)
    ctx->pc = 0x1c9d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 2));
    // 0x1c9d24: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c9d24u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9d28: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1c9d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1c9d2c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1c9d2cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9d30: 0xafb1000c  sw          $s1, 0xC($sp)
    ctx->pc = 0x1c9d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
    // 0x1c9d34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c9d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9d38: 0xad630004  sw          $v1, 0x4($t3)
    ctx->pc = 0x1c9d38u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 3));
    // 0x1c9d3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c9d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9d40: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1c9d40u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9d44: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1C9D44u;
    SET_GPR_U32(ctx, 31, 0x1C9D4Cu);
    ctx->pc = 0x1C9D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9D44u;
    // 0x1c9d48: 0x34e74652  ori         $a3, $a3, 0x4652 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18002);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1C9D44u, 0x1C9D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9D4Cu;
label_1c9d4c:
    // 0x1c9d4c: 0x2610f258  addiu       $s0, $s0, -0xDA8
    ctx->pc = 0x1c9d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963800));
    // 0x1c9d50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c9d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9d54: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1c9d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1c9d58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c9d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9d5c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1c9d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c9d60: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1C9D60u;
    SET_GPR_U32(ctx, 31, 0x1C9D68u);
    ctx->pc = 0x1C9D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9D60u;
    // 0x1c9d64: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1C9D60u, 0x1C9D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9D68u;
label_1c9d68:
    // 0x1c9d68: 0x26040044  addiu       $a0, $s0, 0x44
    ctx->pc = 0x1c9d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x1c9d6c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1c9d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1c9d70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c9d70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9d74: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1C9D74u;
    SET_GPR_U32(ctx, 31, 0x1C9D7Cu);
    ctx->pc = 0x1C9D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9D74u;
    // 0x1c9d78: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1C9D74u, 0x1C9D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9D7Cu;
label_1c9d7c:
    // 0x1c9d7c: 0x26633b08  addiu       $v1, $s3, 0x3B08
    ctx->pc = 0x1c9d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 15112));
    // 0x1c9d80: 0xae603b08  sw          $zero, 0x3B08($s3)
    ctx->pc = 0x1c9d80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 15112), GPR_U32(ctx, 0));
    // 0x1c9d84: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x1c9d84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x1c9d88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c9d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9d8c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1c9d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x1c9d90: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C9D90u;
    {
        const bool branch_taken_0x1c9d90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9D90u;
        // 0x1c9d94: 0xa4600004  sh          $zero, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9d90) {
            ctx->pc = 0x1C9DB4u;
            goto label_1c9db4;
        }
    }
    ctx->pc = 0x1C9D98u;
    // 0x1c9d98: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c9d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c9d9c: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9D9Cu;
    {
        const bool branch_taken_0x1c9d9c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9D9Cu;
        // 0x1c9da0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9d9c) {
            ctx->pc = 0x1C9DB4u;
            goto label_1c9db4;
        }
    }
    ctx->pc = 0x1C9DA4u;
    // 0x1c9da4: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9DA4u;
    {
        const bool branch_taken_0x1c9da4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9DA4u;
        // 0x1c9da8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9da4) {
            ctx->pc = 0x1C9DB4u;
            goto label_1c9db4;
        }
    }
    ctx->pc = 0x1C9DACu;
    // 0x1c9dac: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9DACu;
    {
        const bool branch_taken_0x1c9dac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9DACu;
        // 0x1c9db0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9dac) {
            ctx->pc = 0x1C9DBCu;
            goto label_1c9dbc;
        }
    }
    ctx->pc = 0x1C9DB4u;
label_1c9db4:
    // 0x1c9db4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c9db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9db8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c9db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c9dbc:
    // 0x1c9dbc: 0x14820013  bne         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C9DBCu;
    {
        const bool branch_taken_0x1c9dbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c9dbc) {
            ctx->pc = 0x1C9E0Cu;
            goto label_1c9e0c;
        }
    }
    ctx->pc = 0x1C9DC4u;
    // 0x1c9dc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c9dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9dc8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9dcc: 0x12820009  beq         $s4, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C9DCCu;
    {
        const bool branch_taken_0x1c9dcc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9DCCu;
        // 0x1c9dd0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9dcc) {
            ctx->pc = 0x1C9DF4u;
            goto label_1c9df4;
        }
    }
    ctx->pc = 0x1C9DD4u;
    // 0x1c9dd4: 0x26663b08  addiu       $a2, $s3, 0x3B08
    ctx->pc = 0x1c9dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 15112));
    // 0x1c9dd8: 0x24a53870  addiu       $a1, $a1, 0x3870
    ctx->pc = 0x1c9dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14448));
    // 0x1c9ddc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1c9ddcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9de0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1c9de0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9de4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C9DE4u;
    SET_GPR_U32(ctx, 31, 0x1C9DECu);
    ctx->pc = 0x1C9DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9DE4u;
    // 0x1c9de8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C9DE4u, 0x1C9DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9DECu;
label_1c9dec:
    // 0x1c9dec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9DECu;
    {
        const bool branch_taken_0x1c9dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9DECu;
        // 0x1c9df0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9dec) {
            ctx->pc = 0x1C9E0Cu;
            goto label_1c9e0c;
        }
    }
    ctx->pc = 0x1C9DF4u;
label_1c9df4:
    // 0x1c9df4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c9df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c9df8: 0x26663b08  addiu       $a2, $s3, 0x3B08
    ctx->pc = 0x1c9df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 15112));
    // 0x1c9dfc: 0x24a538d0  addiu       $a1, $a1, 0x38D0
    ctx->pc = 0x1c9dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14544));
    // 0x1c9e00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C9E00u;
    SET_GPR_U32(ctx, 31, 0x1C9E08u);
    ctx->pc = 0x1C9E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9E00u;
    // 0x1c9e04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C9E00u, 0x1C9E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9E08u;
label_1c9e08:
    // 0x1c9e08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c9e08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c9e0c:
    // 0x1c9e0c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C9E0Cu;
    {
        const bool branch_taken_0x1c9e0c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9E0Cu;
        // 0x1c9e10: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9e0c) {
            ctx->pc = 0x1C9E30u;
            goto label_1c9e30;
        }
    }
    ctx->pc = 0x1C9E14u;
    // 0x1c9e14: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c9e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c9e18: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9E18u;
    {
        const bool branch_taken_0x1c9e18 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9E18u;
        // 0x1c9e1c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9e18) {
            ctx->pc = 0x1C9E30u;
            goto label_1c9e30;
        }
    }
    ctx->pc = 0x1C9E20u;
    // 0x1c9e20: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9E20u;
    {
        const bool branch_taken_0x1c9e20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9E20u;
        // 0x1c9e24: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9e20) {
            ctx->pc = 0x1C9E30u;
            goto label_1c9e30;
        }
    }
    ctx->pc = 0x1C9E28u;
    // 0x1c9e28: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9E28u;
    {
        const bool branch_taken_0x1c9e28 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9E28u;
        // 0x1c9e2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9e28) {
            ctx->pc = 0x1C9E38u;
            goto label_1c9e38;
        }
    }
    ctx->pc = 0x1C9E30u;
label_1c9e30:
    // 0x1c9e30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c9e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9e34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c9e34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c9e38:
    // 0x1c9e38: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1c9e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c9e3c: 0x243100a  movz        $v0, $s2, $v1
    ctx->pc = 0x1c9e3cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x1c9e40: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1c9e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c9e44: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1c9e44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c9e48: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1c9e48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c9e4c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1c9e4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c9e50: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c9e50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c9e54: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1c9e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c9e58: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9E58u;
        // 0x1c9e5c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9E60u;
    // 0x1c9e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c9e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c9e64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c9e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9e68: 0x10c20080  beq         $a2, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x1C9E68u;
    {
        const bool branch_taken_0x1c9e68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9E68u;
        // 0x1c9e6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9e68) {
            ctx->pc = 0x1CA06Cu;
            goto label_1ca06c;
        }
    }
    ctx->pc = 0x1C9E70u;
    // 0x1c9e70: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1c9e70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c9e74: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9E74u;
    {
        const bool branch_taken_0x1c9e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9e74) {
            ctx->pc = 0x1C9E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9E74u;
            // 0x1c9e78: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9E8Cu;
            goto label_1c9e8c;
        }
    }
    ctx->pc = 0x1C9E7Cu;
    // 0x1c9e7c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9E7Cu;
    {
        const bool branch_taken_0x1c9e7c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9E7Cu;
        // 0x1c9e80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9e7c) {
            ctx->pc = 0x1C9E9Cu;
            goto label_1c9e9c;
        }
    }
    ctx->pc = 0x1C9E84u;
    // 0x1c9e84: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x1C9E84u;
    {
        const bool branch_taken_0x1c9e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9e84) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1C9E8Cu;
label_1c9e8c:
    // 0x1c9e8c: 0x10c2001d  beq         $a2, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C9E8Cu;
    {
        const bool branch_taken_0x1c9e8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9E8Cu;
        // 0x1c9e90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9e8c) {
            ctx->pc = 0x1C9F04u;
            goto label_1c9f04;
        }
    }
    ctx->pc = 0x1C9E94u;
    // 0x1c9e94: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x1C9E94u;
    {
        const bool branch_taken_0x1c9e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9e94) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1C9E9Cu;
label_1c9e9c:
    // 0x1c9e9c: 0x3c025453  lui         $v0, 0x5453
    ctx->pc = 0x1c9e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21587 << 16));
    // 0x1c9ea0: 0x34424652  ori         $v0, $v0, 0x4652
    ctx->pc = 0x1c9ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18002);
    // 0x1c9ea4: 0x10a2008e  beq         $a1, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x1C9EA4u;
    {
        const bool branch_taken_0x1c9ea4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9EA4u;
        // 0x1c9ea8: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9ea4) {
            ctx->pc = 0x1CA0E0u;
            goto label_1ca0e0;
        }
    }
    ctx->pc = 0x1C9EACu;
    // 0x1c9eac: 0x1440008d  bnez        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x1C9EACu;
    {
        const bool branch_taken_0x1c9eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9EACu;
        // 0x1c9eb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9eac) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1C9EB4u;
    // 0x1c9eb4: 0x3c024154  lui         $v0, 0x4154
    ctx->pc = 0x1c9eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16724 << 16));
    // 0x1c9eb8: 0x34424650  ori         $v0, $v0, 0x4650
    ctx->pc = 0x1c9eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18000);
    // 0x1c9ebc: 0x14a20089  bne         $a1, $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x1C9EBCu;
    {
        const bool branch_taken_0x1c9ebc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9EBCu;
        // 0x1c9ec0: 0x3c044449  lui         $a0, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9ebc) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1C9EC4u;
    // 0x1c9ec4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c9ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9ec8: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1c9ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9ecc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9ed0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C9ED0u;
    {
        const bool branch_taken_0x1c9ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9ED0u;
        // 0x1c9ed4: 0x34844750  ori         $a0, $a0, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9ed0) {
            ctx->pc = 0x1C9EFCu;
            goto label_1c9efc;
        }
    }
    ctx->pc = 0x1C9ED8u;
    // 0x1c9ed8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c9ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9edc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c9edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1c9ee0:
    // 0x1c9ee0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1c9ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9ee4: 0x5082005d  beql        $a0, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x1C9EE4u;
    {
        const bool branch_taken_0x1c9ee4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c9ee4) {
            ctx->pc = 0x1C9EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9EE4u;
            // 0x1c9ee8: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA05Cu;
            goto label_1ca05c;
        }
    }
    ctx->pc = 0x1C9EECu;
    // 0x1c9eec: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1c9eecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1c9ef0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1c9ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9ef4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C9EF4u;
    {
        const bool branch_taken_0x1c9ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c9ef4) {
            ctx->pc = 0x1C9EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9ee0;
        }
    }
    ctx->pc = 0x1C9EFCu;
label_1c9efc:
    // 0x1c9efc: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1C9EFCu;
    {
        const bool branch_taken_0x1c9efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9EFCu;
        // 0x1c9f00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9efc) {
            ctx->pc = 0x1CA05Cu;
            goto label_1ca05c;
        }
    }
    ctx->pc = 0x1C9F04u;
label_1c9f04:
    // 0x1c9f04: 0x3c025453  lui         $v0, 0x5453
    ctx->pc = 0x1c9f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21587 << 16));
    // 0x1c9f08: 0x34424652  ori         $v0, $v0, 0x4652
    ctx->pc = 0x1c9f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18002);
    // 0x1c9f0c: 0x10a20074  beq         $a1, $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x1C9F0Cu;
    {
        const bool branch_taken_0x1c9f0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9F0Cu;
        // 0x1c9f10: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9f0c) {
            ctx->pc = 0x1CA0E0u;
            goto label_1ca0e0;
        }
    }
    ctx->pc = 0x1C9F14u;
    // 0x1c9f14: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9F14u;
    {
        const bool branch_taken_0x1c9f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9F14u;
        // 0x1c9f18: 0x3c025941  lui         $v0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9f14) {
            ctx->pc = 0x1C9F24u;
            goto label_1c9f24;
        }
    }
    ctx->pc = 0x1C9F1Cu;
    // 0x1c9f1c: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1C9F1Cu;
    {
        const bool branch_taken_0x1c9f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9F1Cu;
        // 0x1c9f20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9f1c) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1C9F24u;
label_1c9f24:
    // 0x1c9f24: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1c9f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1c9f28: 0x14a2006e  bne         $a1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1C9F28u;
    {
        const bool branch_taken_0x1c9f28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9F28u;
        // 0x1c9f2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9f28) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1C9F30u;
    // 0x1c9f30: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1c9f30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1c9f34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c9f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9f38: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1c9f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9f3c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1c9f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9f40: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x1c9f40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x1c9f44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9f48: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C9F48u;
    {
        const bool branch_taken_0x1c9f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9F48u;
        // 0x1c9f4c: 0x8ce40008  lw          $a0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9f48) {
            ctx->pc = 0x1C9F74u;
            goto label_1c9f74;
        }
    }
    ctx->pc = 0x1C9F50u;
    // 0x1c9f50: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c9f50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9f54: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c9f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1c9f58:
    // 0x1c9f58: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1c9f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1c9f5c: 0x50c20006  beql        $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9F5Cu;
    {
        const bool branch_taken_0x1c9f5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c9f5c) {
            ctx->pc = 0x1C9F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9F5Cu;
            // 0x1c9f60: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9F78u;
            goto label_1c9f78;
        }
    }
    ctx->pc = 0x1C9F64u;
    // 0x1c9f64: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1c9f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1c9f68: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1c9f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1c9f6c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C9F6Cu;
    {
        const bool branch_taken_0x1c9f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c9f6c) {
            ctx->pc = 0x1C9F58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9f58;
        }
    }
    ctx->pc = 0x1C9F74u;
label_1c9f74:
    // 0x1c9f74: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c9f74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c9f78:
    // 0x1c9f78: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1c9f78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1c9f7c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c9f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9f80: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x1c9f80u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c9f84: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x1c9f84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x1c9f88: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9f8c: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C9F8Cu;
    {
        const bool branch_taken_0x1c9f8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9F8Cu;
        // 0x1c9f90: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9f8c) {
            ctx->pc = 0x1C9FBCu;
            goto label_1c9fbc;
        }
    }
    ctx->pc = 0x1C9F94u;
    // 0x1c9f94: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1c9f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9f98: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1c9f98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1c9f9c: 0x0  nop
    ctx->pc = 0x1c9f9cu;
    // NOP
label_1c9fa0:
    // 0x1c9fa0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1c9fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1c9fa4: 0x50c20006  beql        $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9FA4u;
    {
        const bool branch_taken_0x1c9fa4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c9fa4) {
            ctx->pc = 0x1C9FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9FA4u;
            // 0x1c9fa8: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9FC0u;
            goto label_1c9fc0;
        }
    }
    ctx->pc = 0x1C9FACu;
    // 0x1c9fac: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1c9facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1c9fb0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1c9fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1c9fb4: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C9FB4u;
    {
        const bool branch_taken_0x1c9fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1c9fb4) {
            ctx->pc = 0x1C9FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9fa0;
        }
    }
    ctx->pc = 0x1C9FBCu;
label_1c9fbc:
    // 0x1c9fbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c9fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c9fc0:
    // 0x1c9fc0: 0x3c054c59  lui         $a1, 0x4C59
    ctx->pc = 0x1c9fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19545 << 16));
    // 0x1c9fc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c9fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9fc8: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1c9fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9fcc: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x1c9fccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x1c9fd0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c9fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c9fd4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C9FD4u;
    {
        const bool branch_taken_0x1c9fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9FD4u;
        // 0x1c9fd8: 0x8cc90000  lw          $t1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9fd4) {
            ctx->pc = 0x1CA004u;
            goto label_1ca004;
        }
    }
    ctx->pc = 0x1C9FDCu;
    // 0x1c9fdc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c9fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9fe0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c9fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c9fe4: 0x0  nop
    ctx->pc = 0x1c9fe4u;
    // NOP
label_1c9fe8:
    // 0x1c9fe8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1c9fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9fec: 0x50a20006  beql        $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9FECu;
    {
        const bool branch_taken_0x1c9fec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c9fec) {
            ctx->pc = 0x1C9FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C9FECu;
            // 0x1c9ff0: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA008u;
            goto label_1ca008;
        }
    }
    ctx->pc = 0x1C9FF4u;
    // 0x1c9ff4: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1c9ff4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1c9ff8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1c9ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1c9ffc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C9FFCu;
    {
        const bool branch_taken_0x1c9ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c9ffc) {
            ctx->pc = 0x1C9FE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9fe8;
        }
    }
    ctx->pc = 0x1CA004u;
label_1ca004:
    // 0x1ca004: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ca004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ca008:
    // 0x1ca008: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1ca008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x1ca00c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ca00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ca010: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ca010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ca014: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CA014u;
    {
        const bool branch_taken_0x1ca014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA014u;
        // 0x1ca018: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca014) {
            ctx->pc = 0x1CA044u;
            goto label_1ca044;
        }
    }
    ctx->pc = 0x1CA01Cu;
    // 0x1ca01c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ca01cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1ca020: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ca020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ca024: 0x0  nop
    ctx->pc = 0x1ca024u;
    // NOP
label_1ca028:
    // 0x1ca028: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1ca028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1ca02c: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CA02Cu;
    {
        const bool branch_taken_0x1ca02c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA02Cu;
        // 0x1ca030: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca02c) {
            ctx->pc = 0x1CA048u;
            goto label_1ca048;
        }
    }
    ctx->pc = 0x1CA034u;
    // 0x1ca034: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1ca034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1ca038: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1ca038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1ca03c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CA03Cu;
    {
        const bool branch_taken_0x1ca03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ca03c) {
            ctx->pc = 0x1CA028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ca028;
        }
    }
    ctx->pc = 0x1CA044u;
label_1ca044:
    // 0x1ca044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ca048:
    // 0x1ca048: 0x15490004  bne         $t2, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CA048u;
    {
        const bool branch_taken_0x1ca048 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 9));
        if (branch_taken_0x1ca048) {
            ctx->pc = 0x1CA05Cu;
            goto label_1ca05c;
        }
    }
    ctx->pc = 0x1CA050u;
    // 0x1ca050: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1ca050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ca054: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1CA054u;
    {
        const bool branch_taken_0x1ca054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA054u;
        // 0x1ca058: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca054) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1CA05Cu;
label_1ca05c:
    // 0x1ca05c: 0xc0724e6  jal         func_1C9398
    ctx->pc = 0x1CA05Cu;
    SET_GPR_U32(ctx, 31, 0x1CA064u);
    ctx->pc = 0x1CA060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA05Cu;
    // 0x1ca060: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9398u, 0x1CA05Cu, 0x1CA064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA064u;
label_1ca064:
    // 0x1ca064: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1CA064u;
    {
        const bool branch_taken_0x1ca064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA064u;
        // 0x1ca068: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca064) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1CA06Cu;
label_1ca06c:
    // 0x1ca06c: 0x3c025453  lui         $v0, 0x5453
    ctx->pc = 0x1ca06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21587 << 16));
    // 0x1ca070: 0x34424652  ori         $v0, $v0, 0x4652
    ctx->pc = 0x1ca070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18002);
    // 0x1ca074: 0x10a2001a  beq         $a1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CA074u;
    {
        const bool branch_taken_0x1ca074 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA074u;
        // 0x1ca078: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca074) {
            ctx->pc = 0x1CA0E0u;
            goto label_1ca0e0;
        }
    }
    ctx->pc = 0x1CA07Cu;
    // 0x1ca07c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CA07Cu;
    {
        const bool branch_taken_0x1ca07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA07Cu;
        // 0x1ca080: 0x3c025941  lui         $v0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca07c) {
            ctx->pc = 0x1CA08Cu;
            goto label_1ca08c;
        }
    }
    ctx->pc = 0x1CA084u;
    // 0x1ca084: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1CA084u;
    {
        const bool branch_taken_0x1ca084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA084u;
        // 0x1ca088: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca084) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1CA08Cu;
label_1ca08c:
    // 0x1ca08c: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1ca08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1ca090: 0x14a20014  bne         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CA090u;
    {
        const bool branch_taken_0x1ca090 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CA094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA090u;
        // 0x1ca094: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca090) {
            ctx->pc = 0x1CA0E4u;
            goto label_1ca0e4;
        }
    }
    ctx->pc = 0x1CA098u;
    // 0x1ca098: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x1ca098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x1ca09c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ca09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ca0a0: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1ca0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1ca0a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ca0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ca0a8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CA0A8u;
    {
        const bool branch_taken_0x1ca0a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA0A8u;
        // 0x1ca0ac: 0x34844750  ori         $a0, $a0, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca0a8) {
            ctx->pc = 0x1CA0D4u;
            goto label_1ca0d4;
        }
    }
    ctx->pc = 0x1CA0B0u;
    // 0x1ca0b0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ca0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1ca0b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ca0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1ca0b8:
    // 0x1ca0b8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1ca0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1ca0bc: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CA0BCu;
    {
        const bool branch_taken_0x1ca0bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ca0bc) {
            ctx->pc = 0x1CA0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CA0BCu;
            // 0x1ca0c0: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA0D8u;
            goto label_1ca0d8;
        }
    }
    ctx->pc = 0x1CA0C4u;
    // 0x1ca0c4: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1ca0c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1ca0c8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1ca0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1ca0cc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1CA0CCu;
    {
        const bool branch_taken_0x1ca0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ca0cc) {
            ctx->pc = 0x1CA0B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ca0b8;
        }
    }
    ctx->pc = 0x1CA0D4u;
label_1ca0d4:
    // 0x1ca0d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ca0d8:
    // 0x1ca0d8: 0xc0724e6  jal         func_1C9398
    ctx->pc = 0x1CA0D8u;
    SET_GPR_U32(ctx, 31, 0x1CA0E0u);
    ctx->pc = 0x1CA0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA0D8u;
    // 0x1ca0dc: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9398u, 0x1CA0D8u, 0x1CA0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA0E0u;
label_1ca0e0:
    // 0x1ca0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ca0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ca0e4:
    // 0x1ca0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA0E4u;
        // 0x1ca0e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA0ECu;
    // 0x1ca0ec: 0x0  nop
    ctx->pc = 0x1ca0ecu;
    // NOP
}

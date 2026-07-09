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

// Function: sub_0056CA68
// Address: 0x56ca68 - 0x56cf18
void sub_0056CA68_0x56ca68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056CA68_0x56ca68");
#endif

    switch (ctx->pc) {
        case 0x56cb14u: goto label_56cb14;
        case 0x56cb58u: goto label_56cb58;
        case 0x56cb98u: goto label_56cb98;
        case 0x56cba8u: goto label_56cba8;
        case 0x56cbb8u: goto label_56cbb8;
        case 0x56cbccu: goto label_56cbcc;
        case 0x56cbf0u: goto label_56cbf0;
        case 0x56cc1cu: goto label_56cc1c;
        case 0x56ccd0u: goto label_56ccd0;
        case 0x56cd08u: goto label_56cd08;
        case 0x56cd18u: goto label_56cd18;
        case 0x56cd50u: goto label_56cd50;
        case 0x56cd60u: goto label_56cd60;
        case 0x56cd98u: goto label_56cd98;
        case 0x56cda8u: goto label_56cda8;
        case 0x56cde0u: goto label_56cde0;
        case 0x56cdf0u: goto label_56cdf0;
        case 0x56ce58u: goto label_56ce58;
        case 0x56ce70u: goto label_56ce70;
        case 0x56ce94u: goto label_56ce94;
        case 0x56cebcu: goto label_56cebc;
        case 0x56ceccu: goto label_56cecc;
        case 0x56cedcu: goto label_56cedc;
        case 0x56cee8u: goto label_56cee8;
        default: break;
    }

    ctx->pc = 0x56ca68u;

    // 0x56ca68: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x56ca68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x56ca6c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x56ca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x56ca70: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x56ca70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x56ca74: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x56ca74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x56ca78: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x56ca78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x56ca7c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x56ca7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ca80: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x56ca80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x56ca84: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x56ca84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x56ca88: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x56ca88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x56ca8c: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x56ca8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x56ca90: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x56ca90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x56ca94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x56ca94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ca98: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x56ca98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x56ca9c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x56ca9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56caa0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x56caa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x56caa4: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x56caa4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x56caa8: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x56caa8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56caac: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x56caacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x56cab0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x56cab0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x56cab4: 0x24496990  addiu       $t1, $v0, 0x6990
    ctx->pc = 0x56cab4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 27024));
    // 0x56cab8: 0x69240007  ldl         $a0, 0x7($t1)
    ctx->pc = 0x56cab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x56cabc: 0x6d240000  ldr         $a0, 0x0($t1)
    ctx->pc = 0x56cabcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x56cac0: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x56cac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x56cac4: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x56cac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x56cac8: 0x8d280010  lw          $t0, 0x10($t1)
    ctx->pc = 0x56cac8u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x8B69A0u));
    // 0x56cacc: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x56caccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x56cad0: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x56cad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x56cad4: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x56cad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x56cad8: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x56cad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x56cadc: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x56cadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x56cae0: 0x246769a8  addiu       $a3, $v1, 0x69A8
    ctx->pc = 0x56cae0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 27048));
    // 0x56cae4: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x56cae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x56cae8: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x56cae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x56caec: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x56caecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x56caf0: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x56caf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x56caf4: 0x8ce60010  lw          $a2, 0x10($a3)
    ctx->pc = 0x56caf4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8B69B8u));
    // 0x56caf8: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x56caf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x56cafc: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x56cafcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x56cb00: 0xb3a5002f  sdl         $a1, 0x2F($sp)
    ctx->pc = 0x56cb00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x56cb04: 0xb7a50028  sdr         $a1, 0x28($sp)
    ctx->pc = 0x56cb04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x56cb08: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x56cb08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x56cb0c: 0xc151478  jal         func_5451E0
    ctx->pc = 0x56CB0Cu;
    SET_GPR_U32(ctx, 31, 0x56CB14u);
    ctx->pc = 0x56CB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CB0Cu;
    // 0x56cb10: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x56CB0Cu, 0x56CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CB14u;
label_56cb14:
    // 0x56cb14: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56cb14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56cb18: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x56cb18u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56cb1c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x56cb1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56cb20: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x56cb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x56cb24: 0x90830024  lbu         $v1, 0x24($a0)
    ctx->pc = 0x56cb24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x56cb28: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x56CB28u;
    {
        const bool branch_taken_0x56cb28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CB28u;
        // 0x56cb2c: 0x3a2800a  movz        $s0, $sp, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cb28) {
            ctx->pc = 0x56CB50u;
            goto label_56cb50;
        }
    }
    ctx->pc = 0x56CB30u;
    // 0x56cb30: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x56cb30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x56cb34: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x56CB34u;
    {
        const bool branch_taken_0x56cb34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CB34u;
        // 0x56cb38: 0x24030082  addiu       $v1, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cb34) {
            ctx->pc = 0x56CB50u;
            goto label_56cb50;
        }
    }
    ctx->pc = 0x56CB3Cu;
    // 0x56cb3c: 0x16430003  bne         $s2, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56CB3Cu;
    {
        const bool branch_taken_0x56cb3c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x56CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CB3Cu;
        // 0x56cb40: 0x3a420083  xori        $v0, $s2, 0x83 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)131);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cb3c) {
            ctx->pc = 0x56CB4Cu;
            goto label_56cb4c;
        }
    }
    ctx->pc = 0x56CB44u;
    // 0x56cb44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56CB44u;
    {
        const bool branch_taken_0x56cb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CB44u;
        // 0x56cb48: 0x24120083  addiu       $s2, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cb44) {
            ctx->pc = 0x56CB50u;
            goto label_56cb50;
        }
    }
    ctx->pc = 0x56CB4Cu;
label_56cb4c:
    // 0x56cb4c: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x56cb4cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_56cb50:
    // 0x56cb50: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56CB50u;
    SET_GPR_U32(ctx, 31, 0x56CB58u);
    ctx->pc = 0x56CB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CB50u;
    // 0x56cb54: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56CB50u, 0x56CB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CB58u;
label_56cb58:
    // 0x56cb58: 0x545500e4  bnel        $v0, $s5, . + 4 + (0xE4 << 2)
    ctx->pc = 0x56CB58u;
    {
        const bool branch_taken_0x56cb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x56cb58) {
            ctx->pc = 0x56CB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56CB58u;
            // 0x56cb5c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56CEECu;
            goto label_56ceec;
        }
    }
    ctx->pc = 0x56CB60u;
    // 0x56cb60: 0x2643ffa3  addiu       $v1, $s2, -0x5D
    ctx->pc = 0x56cb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967203));
    // 0x56cb64: 0x2c620030  sltiu       $v0, $v1, 0x30
    ctx->pc = 0x56cb64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x56cb68: 0x104000a8  beqz        $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x56CB68u;
    {
        const bool branch_taken_0x56cb68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CB68u;
        // 0x56cb6c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cb68) {
            ctx->pc = 0x56CE0Cu;
            goto label_56ce0c;
        }
    }
    ctx->pc = 0x56CB70u;
    // 0x56cb70: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x56cb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x56cb74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56cb74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x56cb78: 0x244269c0  addiu       $v0, $v0, 0x69C0
    ctx->pc = 0x56cb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27072));
    // 0x56cb7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56cb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56cb80: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x56cb80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56cb84: 0x800008  jr          $a0
    ctx->pc = 0x56CB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56CB8Cu: goto label_56cb8c;
            case 0x56CBC0u: goto label_56cbc0;
            case 0x56CBE4u: goto label_56cbe4;
            case 0x56CC24u: goto label_56cc24;
            case 0x56CC2Cu: goto label_56cc2c;
            case 0x56CC7Cu: goto label_56cc7c;
            case 0x56CCC4u: goto label_56ccc4;
            case 0x56CCD8u: goto label_56ccd8;
            case 0x56CD68u: goto label_56cd68;
            case 0x56CDF8u: goto label_56cdf8;
            case 0x56CE04u: goto label_56ce04;
            case 0x56CE0Cu: goto label_56ce0c;
            case 0x56CE10u: goto label_56ce10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56CB84u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56CB8Cu;
label_56cb8c:
    // 0x56cb8c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x56cb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x56cb90: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x56CB90u;
    SET_GPR_U32(ctx, 31, 0x56CB98u);
    ctx->pc = 0x56CB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CB90u;
    // 0x56cb94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x56CB90u, 0x56CB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CB98u;
label_56cb98:
    // 0x56cb98: 0x16130005  bne         $s0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x56CB98u;
    {
        const bool branch_taken_0x56cb98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x56cb98) {
            ctx->pc = 0x56CBB0u;
            goto label_56cbb0;
        }
    }
    ctx->pc = 0x56CBA0u;
    // 0x56cba0: 0xc172596  jal         func_5C9658
    ctx->pc = 0x56CBA0u;
    SET_GPR_U32(ctx, 31, 0x56CBA8u);
    ctx->pc = 0x56CBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CBA0u;
    // 0x56cba4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x56CBA0u, 0x56CBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CBA8u;
label_56cba8:
    // 0x56cba8: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x56CBA8u;
    {
        const bool branch_taken_0x56cba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56cba8) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CBB0u;
label_56cbb0:
    // 0x56cbb0: 0xc172596  jal         func_5C9658
    ctx->pc = 0x56CBB0u;
    SET_GPR_U32(ctx, 31, 0x56CBB8u);
    ctx->pc = 0x56CBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CBB0u;
    // 0x56cbb4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x56CBB0u, 0x56CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CBB8u;
label_56cbb8:
    // 0x56cbb8: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x56CBB8u;
    {
        const bool branch_taken_0x56cbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56cbb8) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CBC0u;
label_56cbc0:
    // 0x56cbc0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x56cbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x56cbc4: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x56CBC4u;
    SET_GPR_U32(ctx, 31, 0x56CBCCu);
    ctx->pc = 0x56CBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CBC4u;
    // 0x56cbc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x56CBC4u, 0x56CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CBCCu;
label_56cbcc:
    // 0x56cbcc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x56cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56cbd0: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x56CBD0u;
    {
        const bool branch_taken_0x56cbd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x56CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CBD0u;
        // 0x56cbd4: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cbd0) {
            ctx->pc = 0x56CC08u;
            goto label_56cc08;
        }
    }
    ctx->pc = 0x56CBD8u;
    // 0x56cbd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56cbd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56cbdc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x56CBDCu;
    {
        const bool branch_taken_0x56cbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CBDCu;
        // 0x56cbe0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cbdc) {
            ctx->pc = 0x56CC10u;
            goto label_56cc10;
        }
    }
    ctx->pc = 0x56CBE4u;
label_56cbe4:
    // 0x56cbe4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x56cbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x56cbe8: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x56CBE8u;
    SET_GPR_U32(ctx, 31, 0x56CBF0u);
    ctx->pc = 0x56CBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CBE8u;
    // 0x56cbec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x56CBE8u, 0x56CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CBF0u;
label_56cbf0:
    // 0x56cbf0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x56cbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56cbf4: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56CBF4u;
    {
        const bool branch_taken_0x56cbf4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x56CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CBF4u;
        // 0x56cbf8: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cbf4) {
            ctx->pc = 0x56CC08u;
            goto label_56cc08;
        }
    }
    ctx->pc = 0x56CBFCu;
    // 0x56cbfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56cbfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56cc00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x56CC00u;
    {
        const bool branch_taken_0x56cc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CC00u;
        // 0x56cc04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cc00) {
            ctx->pc = 0x56CC10u;
            goto label_56cc10;
        }
    }
    ctx->pc = 0x56CC08u;
label_56cc08:
    // 0x56cc08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56cc08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56cc0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x56cc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56cc10:
    // 0x56cc10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x56cc10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56cc14: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x56CC14u;
    SET_GPR_U32(ctx, 31, 0x56CC1Cu);
    ctx->pc = 0x56CC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CC14u;
    // 0x56cc18: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x56CC14u, 0x56CC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CC1Cu;
label_56cc1c:
    // 0x56cc1c: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x56CC1Cu;
    {
        const bool branch_taken_0x56cc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56cc1c) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CC24u;
label_56cc24:
    // 0x56cc24: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x56CC24u;
    {
        const bool branch_taken_0x56cc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CC24u;
        // 0x56cc28: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cc24) {
            ctx->pc = 0x56CCC8u;
            goto label_56ccc8;
        }
    }
    ctx->pc = 0x56CC2Cu;
label_56cc2c:
    // 0x56cc2c: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56cc2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56cc30: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56cc30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56cc34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56cc34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56cc38: 0x0  nop
    ctx->pc = 0x56cc38u;
    // NOP
    // 0x56cc3c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56cc3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56cc40: 0x0  nop
    ctx->pc = 0x56cc40u;
    // NOP
    // 0x56cc44: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x56CC44u;
    {
        const bool branch_taken_0x56cc44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56cc44) {
            ctx->pc = 0x56CC54u;
            goto label_56cc54;
        }
    }
    ctx->pc = 0x56CC4Cu;
    // 0x56cc4c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x56CC4Cu;
    {
        const bool branch_taken_0x56cc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CC4Cu;
        // 0x56cc50: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cc4c) {
            ctx->pc = 0x56CCC8u;
            goto label_56ccc8;
        }
    }
    ctx->pc = 0x56CC54u;
label_56cc54:
    // 0x56cc54: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56cc54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56cc58: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56cc58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56cc5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56cc5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56cc60: 0x0  nop
    ctx->pc = 0x56cc60u;
    // NOP
    // 0x56cc64: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56cc64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56cc68: 0x0  nop
    ctx->pc = 0x56cc68u;
    // NOP
    // 0x56cc6c: 0x45000069  bc1f        . + 4 + (0x69 << 2)
    ctx->pc = 0x56CC6Cu;
    {
        const bool branch_taken_0x56cc6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56cc6c) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CC74u;
    // 0x56cc74: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x56CC74u;
    {
        const bool branch_taken_0x56cc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CC74u;
        // 0x56cc78: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cc74) {
            ctx->pc = 0x56CCC8u;
            goto label_56ccc8;
        }
    }
    ctx->pc = 0x56CC7Cu;
label_56cc7c:
    // 0x56cc7c: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56cc7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56cc80: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56cc80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56cc84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56cc84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56cc88: 0x0  nop
    ctx->pc = 0x56cc88u;
    // NOP
    // 0x56cc8c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56cc8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56cc90: 0x0  nop
    ctx->pc = 0x56cc90u;
    // NOP
    // 0x56cc94: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x56CC94u;
    {
        const bool branch_taken_0x56cc94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56cc94) {
            ctx->pc = 0x56CCA4u;
            goto label_56cca4;
        }
    }
    ctx->pc = 0x56CC9Cu;
    // 0x56cc9c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x56CC9Cu;
    {
        const bool branch_taken_0x56cc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CC9Cu;
        // 0x56cca0: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cc9c) {
            ctx->pc = 0x56CCC8u;
            goto label_56ccc8;
        }
    }
    ctx->pc = 0x56CCA4u;
label_56cca4:
    // 0x56cca4: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56cca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56cca8: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56cca8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56ccac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56ccacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ccb0: 0x0  nop
    ctx->pc = 0x56ccb0u;
    // NOP
    // 0x56ccb4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56ccb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ccb8: 0x0  nop
    ctx->pc = 0x56ccb8u;
    // NOP
    // 0x56ccbc: 0x45000055  bc1f        . + 4 + (0x55 << 2)
    ctx->pc = 0x56CCBCu;
    {
        const bool branch_taken_0x56ccbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ccbc) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CCC4u;
label_56ccc4:
    // 0x56ccc4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x56ccc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_56ccc8:
    // 0x56ccc8: 0xc168576  jal         func_5A15D8
    ctx->pc = 0x56CCC8u;
    SET_GPR_U32(ctx, 31, 0x56CCD0u);
    ctx->pc = 0x56CCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CCC8u;
    // 0x56cccc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A15D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A15D8u, 0x56CCC8u, 0x56CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CCD0u;
label_56ccd0:
    // 0x56ccd0: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x56CCD0u;
    {
        const bool branch_taken_0x56ccd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56ccd0) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CCD8u;
label_56ccd8:
    // 0x56ccd8: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56ccd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56ccdc: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56ccdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56cce0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56cce0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56cce4: 0x0  nop
    ctx->pc = 0x56cce4u;
    // NOP
    // 0x56cce8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56cce8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ccec: 0x0  nop
    ctx->pc = 0x56ccecu;
    // NOP
    // 0x56ccf0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x56CCF0u;
    {
        const bool branch_taken_0x56ccf0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ccf0) {
            ctx->pc = 0x56CD20u;
            goto label_56cd20;
        }
    }
    ctx->pc = 0x56CCF8u;
    // 0x56ccf8: 0x16130005  bne         $s0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x56CCF8u;
    {
        const bool branch_taken_0x56ccf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x56ccf8) {
            ctx->pc = 0x56CD10u;
            goto label_56cd10;
        }
    }
    ctx->pc = 0x56CD00u;
    // 0x56cd00: 0xc172596  jal         func_5C9658
    ctx->pc = 0x56CD00u;
    SET_GPR_U32(ctx, 31, 0x56CD08u);
    ctx->pc = 0x56CD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CD00u;
    // 0x56cd04: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x56CD00u, 0x56CD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CD08u;
label_56cd08:
    // 0x56cd08: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x56CD08u;
    {
        const bool branch_taken_0x56cd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56cd08) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CD10u;
label_56cd10:
    // 0x56cd10: 0xc172596  jal         func_5C9658
    ctx->pc = 0x56CD10u;
    SET_GPR_U32(ctx, 31, 0x56CD18u);
    ctx->pc = 0x56CD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CD10u;
    // 0x56cd14: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x56CD10u, 0x56CD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CD18u;
label_56cd18:
    // 0x56cd18: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x56CD18u;
    {
        const bool branch_taken_0x56cd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56cd18) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CD20u;
label_56cd20:
    // 0x56cd20: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56cd20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56cd24: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56cd24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56cd28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56cd28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56cd2c: 0x0  nop
    ctx->pc = 0x56cd2cu;
    // NOP
    // 0x56cd30: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56cd30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56cd34: 0x0  nop
    ctx->pc = 0x56cd34u;
    // NOP
    // 0x56cd38: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x56CD38u;
    {
        const bool branch_taken_0x56cd38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56cd38) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CD40u;
    // 0x56cd40: 0x16130005  bne         $s0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x56CD40u;
    {
        const bool branch_taken_0x56cd40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x56cd40) {
            ctx->pc = 0x56CD58u;
            goto label_56cd58;
        }
    }
    ctx->pc = 0x56CD48u;
    // 0x56cd48: 0xc172596  jal         func_5C9658
    ctx->pc = 0x56CD48u;
    SET_GPR_U32(ctx, 31, 0x56CD50u);
    ctx->pc = 0x56CD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CD48u;
    // 0x56cd4c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x56CD48u, 0x56CD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CD50u;
label_56cd50:
    // 0x56cd50: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x56CD50u;
    {
        const bool branch_taken_0x56cd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56cd50) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CD58u;
label_56cd58:
    // 0x56cd58: 0xc172596  jal         func_5C9658
    ctx->pc = 0x56CD58u;
    SET_GPR_U32(ctx, 31, 0x56CD60u);
    ctx->pc = 0x56CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CD58u;
    // 0x56cd5c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x56CD58u, 0x56CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CD60u;
label_56cd60:
    // 0x56cd60: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x56CD60u;
    {
        const bool branch_taken_0x56cd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56cd60) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CD68u;
label_56cd68:
    // 0x56cd68: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56cd68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56cd6c: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56cd6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56cd70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56cd70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56cd74: 0x0  nop
    ctx->pc = 0x56cd74u;
    // NOP
    // 0x56cd78: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56cd78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56cd7c: 0x0  nop
    ctx->pc = 0x56cd7cu;
    // NOP
    // 0x56cd80: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x56CD80u;
    {
        const bool branch_taken_0x56cd80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56cd80) {
            ctx->pc = 0x56CDB0u;
            goto label_56cdb0;
        }
    }
    ctx->pc = 0x56CD88u;
    // 0x56cd88: 0x16130005  bne         $s0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x56CD88u;
    {
        const bool branch_taken_0x56cd88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x56cd88) {
            ctx->pc = 0x56CDA0u;
            goto label_56cda0;
        }
    }
    ctx->pc = 0x56CD90u;
    // 0x56cd90: 0xc172596  jal         func_5C9658
    ctx->pc = 0x56CD90u;
    SET_GPR_U32(ctx, 31, 0x56CD98u);
    ctx->pc = 0x56CD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CD90u;
    // 0x56cd94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x56CD90u, 0x56CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CD98u;
label_56cd98:
    // 0x56cd98: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x56CD98u;
    {
        const bool branch_taken_0x56cd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56cd98) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CDA0u;
label_56cda0:
    // 0x56cda0: 0xc172596  jal         func_5C9658
    ctx->pc = 0x56CDA0u;
    SET_GPR_U32(ctx, 31, 0x56CDA8u);
    ctx->pc = 0x56CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CDA0u;
    // 0x56cda4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x56CDA0u, 0x56CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CDA8u;
label_56cda8:
    // 0x56cda8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x56CDA8u;
    {
        const bool branch_taken_0x56cda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56cda8) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CDB0u;
label_56cdb0:
    // 0x56cdb0: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56cdb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56cdb4: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56cdb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56cdb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56cdb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56cdbc: 0x0  nop
    ctx->pc = 0x56cdbcu;
    // NOP
    // 0x56cdc0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56cdc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56cdc4: 0x0  nop
    ctx->pc = 0x56cdc4u;
    // NOP
    // 0x56cdc8: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x56CDC8u;
    {
        const bool branch_taken_0x56cdc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56cdc8) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CDD0u;
    // 0x56cdd0: 0x16130005  bne         $s0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x56CDD0u;
    {
        const bool branch_taken_0x56cdd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x56cdd0) {
            ctx->pc = 0x56CDE8u;
            goto label_56cde8;
        }
    }
    ctx->pc = 0x56CDD8u;
    // 0x56cdd8: 0xc172596  jal         func_5C9658
    ctx->pc = 0x56CDD8u;
    SET_GPR_U32(ctx, 31, 0x56CDE0u);
    ctx->pc = 0x56CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CDD8u;
    // 0x56cddc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x56CDD8u, 0x56CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CDE0u;
label_56cde0:
    // 0x56cde0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x56CDE0u;
    {
        const bool branch_taken_0x56cde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56cde0) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CDE8u;
label_56cde8:
    // 0x56cde8: 0xc172596  jal         func_5C9658
    ctx->pc = 0x56CDE8u;
    SET_GPR_U32(ctx, 31, 0x56CDF0u);
    ctx->pc = 0x56CDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CDE8u;
    // 0x56cdec: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9658u, 0x56CDE8u, 0x56CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CDF0u;
label_56cdf0:
    // 0x56cdf0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x56CDF0u;
    {
        const bool branch_taken_0x56cdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56cdf0) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CDF8u;
label_56cdf8:
    // 0x56cdf8: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x56cdf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x56cdfc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x56CDFCu;
    {
        const bool branch_taken_0x56cdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CDFCu;
        // 0x56ce00: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cdfc) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CE04u;
label_56ce04:
    // 0x56ce04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x56CE04u;
    {
        const bool branch_taken_0x56ce04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CE04u;
        // 0x56ce08: 0x11900b  movn        $s2, $zero, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ce04) {
            ctx->pc = 0x56CE14u;
            goto label_56ce14;
        }
    }
    ctx->pc = 0x56CE0Cu;
label_56ce0c:
    // 0x56ce0c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x56ce0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56ce10:
    // 0x56ce10: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x56ce10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56ce14:
    // 0x56ce14: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x56CE14u;
    {
        const bool branch_taken_0x56ce14 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CE14u;
        // 0x56ce18: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ce14) {
            ctx->pc = 0x56CE2Cu;
            goto label_56ce2c;
        }
    }
    ctx->pc = 0x56CE1Cu;
    // 0x56ce1c: 0x90620204  lbu         $v0, 0x204($v1)
    ctx->pc = 0x56ce1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 516)));
    // 0x56ce20: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x56CE20u;
    {
        const bool branch_taken_0x56ce20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CE20u;
        // 0x56ce24: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ce20) {
            ctx->pc = 0x56CE2Cu;
            goto label_56ce2c;
        }
    }
    ctx->pc = 0x56CE28u;
    // 0x56ce28: 0xa0620204  sb          $v0, 0x204($v1)
    ctx->pc = 0x56ce28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 516), (uint8_t)GPR_U32(ctx, 2));
label_56ce2c:
    // 0x56ce2c: 0x1240002e  beqz        $s2, . + 4 + (0x2E << 2)
    ctx->pc = 0x56CE2Cu;
    {
        const bool branch_taken_0x56ce2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CE2Cu;
        // 0x56ce30: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ce2c) {
            ctx->pc = 0x56CEE8u;
            goto label_56cee8;
        }
    }
    ctx->pc = 0x56CE34u;
    // 0x56ce34: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56ce34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56ce38: 0x2838018  mult        $s0, $s4, $v1
    ctx->pc = 0x56ce38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56ce3c: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x56ce3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x56ce40: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56ce40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56ce44: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56ce44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56ce48: 0x10710003  beq         $v1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56CE48u;
    {
        const bool branch_taken_0x56ce48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x56CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CE48u;
        // 0x56ce4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ce48) {
            ctx->pc = 0x56CE58u;
            goto label_56ce58;
        }
    }
    ctx->pc = 0x56CE50u;
    // 0x56ce50: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56CE50u;
    SET_GPR_U32(ctx, 31, 0x56CE58u);
    ctx->pc = 0x56CE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CE50u;
    // 0x56ce54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56CE50u, 0x56CE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CE58u;
label_56ce58:
    // 0x56ce58: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56ce5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x56ce5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ce60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56ce60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ce64: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56ce64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56ce68: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56CE68u;
    SET_GPR_U32(ctx, 31, 0x56CE70u);
    ctx->pc = 0x56CE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CE68u;
    // 0x56ce6c: 0xac510104  sw          $s1, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56CE68u, 0x56CE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CE70u;
label_56ce70:
    // 0x56ce70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56ce70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56ce74: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56ce74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56ce78: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x56ce78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x56ce7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56ce7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x56ce80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56ce80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56ce84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x56ce84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ce88: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x56ce88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56ce8c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56CE8Cu;
    SET_GPR_U32(ctx, 31, 0x56CE94u);
    ctx->pc = 0x56CE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CE8Cu;
    // 0x56ce90: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56CE8Cu, 0x56CE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CE94u;
label_56ce94:
    // 0x56ce94: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x56ce94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x56ce98: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x56ce98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x56ce9c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56CE9Cu;
    {
        const bool branch_taken_0x56ce9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CE9Cu;
        // 0x56cea0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ce9c) {
            ctx->pc = 0x56CEACu;
            goto label_56ceac;
        }
    }
    ctx->pc = 0x56CEA4u;
    // 0x56cea4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x56cea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x56cea8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x56cea8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_56ceac:
    // 0x56ceac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56CEACu;
    {
        const bool branch_taken_0x56ceac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56ceac) {
            ctx->pc = 0x56CED4u;
            goto label_56ced4;
        }
    }
    ctx->pc = 0x56CEB4u;
    // 0x56ceb4: 0xc1a0536  jal         func_6814D8
    ctx->pc = 0x56CEB4u;
    SET_GPR_U32(ctx, 31, 0x56CEBCu);
    ctx->pc = 0x6814D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814D8u, 0x56CEB4u, 0x56CEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CEBCu;
label_56cebc:
    // 0x56cebc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56CEBCu;
    {
        const bool branch_taken_0x56cebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CEBCu;
        // 0x56cec0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cebc) {
            ctx->pc = 0x56CEE0u;
            goto label_56cee0;
        }
    }
    ctx->pc = 0x56CEC4u;
    // 0x56cec4: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x56CEC4u;
    SET_GPR_U32(ctx, 31, 0x56CECCu);
    ctx->pc = 0x56CEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CEC4u;
    // 0x56cec8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x56CEC4u, 0x56CECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CECCu;
label_56cecc:
    // 0x56cecc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x56CECCu;
    {
        const bool branch_taken_0x56cecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CECCu;
        // 0x56ced0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56cecc) {
            ctx->pc = 0x56CEE0u;
            goto label_56cee0;
        }
    }
    ctx->pc = 0x56CED4u;
label_56ced4:
    // 0x56ced4: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x56CED4u;
    SET_GPR_U32(ctx, 31, 0x56CEDCu);
    ctx->pc = 0x56CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CED4u;
    // 0x56ced8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x56CED4u, 0x56CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CEDCu;
label_56cedc:
    // 0x56cedc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x56cedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_56cee0:
    // 0x56cee0: 0xc152852  jal         func_54A148
    ctx->pc = 0x56CEE0u;
    SET_GPR_U32(ctx, 31, 0x56CEE8u);
    ctx->pc = 0x56CEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CEE0u;
    // 0x56cee4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54A148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A148u, 0x56CEE0u, 0x56CEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CEE8u;
label_56cee8:
    // 0x56cee8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x56cee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_56ceec:
    // 0x56ceec: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x56ceecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x56cef0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x56cef0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x56cef4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x56cef4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x56cef8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x56cef8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x56cefc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x56cefcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x56cf00: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x56cf00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x56cf04: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x56cf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56cf08: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x56cf08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x56cf0c: 0x3e00008  jr          $ra
    ctx->pc = 0x56CF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CF0Cu;
        // 0x56cf10: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56CF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56CF14u;
    // 0x56cf14: 0x0  nop
    ctx->pc = 0x56cf14u;
    // NOP
}

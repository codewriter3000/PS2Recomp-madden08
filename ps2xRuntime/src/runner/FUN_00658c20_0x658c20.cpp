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

// Function: FUN_00658c20
// Address: 0x658c20 - 0x658e68
void FUN_00658c20_0x658c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00658c20_0x658c20");
#endif

    switch (ctx->pc) {
        case 0x658c4cu: goto label_658c4c;
        case 0x658cacu: goto label_658cac;
        case 0x658cc4u: goto label_658cc4;
        case 0x658ce0u: goto label_658ce0;
        case 0x658ce8u: goto label_658ce8;
        case 0x658d08u: goto label_658d08;
        case 0x658d14u: goto label_658d14;
        case 0x658d50u: goto label_658d50;
        case 0x658d78u: goto label_658d78;
        case 0x658d9cu: goto label_658d9c;
        case 0x658dd0u: goto label_658dd0;
        case 0x658df4u: goto label_658df4;
        case 0x658e28u: goto label_658e28;
        case 0x658e40u: goto label_658e40;
        default: break;
    }

    ctx->pc = 0x658c20u;

    // 0x658c20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x658c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x658c24: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x658c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x658c28: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x658c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x658c2c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x658c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x658c30: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x658c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x658c34: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x658c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x658c38: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x658c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x658c3c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x658c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x658c40: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x658c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x658c44: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x658C44u;
    SET_GPR_U32(ctx, 31, 0x658C4Cu);
    ctx->pc = 0x658C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658C44u;
    // 0x658c48: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x658C44u, 0x658C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658C4Cu;
label_658c4c:
    // 0x658c4c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x658c4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658c50: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x658c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x658c54: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x658c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x658c58: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x658c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x658c5c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x658c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x658c60: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x658c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x658c64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x658c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658c68: 0x24499ed0  addiu       $t1, $v0, -0x6130
    ctx->pc = 0x658c68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x658c6c: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x658c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x658c70: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x658c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x658c74: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x658c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x658c78: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x658c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x658c7c: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x658c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x658c80: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x658c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x658c84: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x658c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658c88: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x658c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658c8c: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x658c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658c90: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x658c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658c94: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x658c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658c98: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x658c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658c9c: 0x8d230018  lw          $v1, 0x18($t1)
    ctx->pc = 0x658c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x658ca0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x658ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x658ca4: 0xc194ca4  jal         func_653290
    ctx->pc = 0x658CA4u;
    SET_GPR_U32(ctx, 31, 0x658CACu);
    ctx->pc = 0x658CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658CA4u;
    // 0x658ca8: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x658CA4u, 0x658CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658CACu;
label_658cac:
    // 0x658cac: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x658CACu;
    {
        const bool branch_taken_0x658cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x658CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658CACu;
        // 0x658cb0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658cac) {
            ctx->pc = 0x658E40u;
            goto label_658e40;
        }
    }
    ctx->pc = 0x658CB4u;
    // 0x658cb4: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x658cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x658cb8: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x658cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x658cbc: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x658CBCu;
    SET_GPR_U32(ctx, 31, 0x658CC4u);
    ctx->pc = 0x658CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658CBCu;
    // 0x658cc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x658CBCu, 0x658CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658CC4u;
label_658cc4:
    // 0x658cc4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x658cc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658cc8: 0x12a0005b  beqz        $s5, . + 4 + (0x5B << 2)
    ctx->pc = 0x658CC8u;
    {
        const bool branch_taken_0x658cc8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x658cc8) {
            ctx->pc = 0x658E38u;
            goto label_658e38;
        }
    }
    ctx->pc = 0x658CD0u;
    // 0x658cd0: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x658CD0u;
    {
        const bool branch_taken_0x658cd0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x658CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658CD0u;
        // 0x658cd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658cd0) {
            ctx->pc = 0x658CFCu;
            goto label_658cfc;
        }
    }
    ctx->pc = 0x658CD8u;
    // 0x658cd8: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x658cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658cdc: 0x0  nop
    ctx->pc = 0x658cdcu;
    // NOP
label_658ce0:
    // 0x658ce0: 0xc194700  jal         func_651C00
    ctx->pc = 0x658CE0u;
    SET_GPR_U32(ctx, 31, 0x658CE8u);
    ctx->pc = 0x658CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658CE0u;
    // 0x658ce4: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x658CE0u, 0x658CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658CE8u;
label_658ce8:
    // 0x658ce8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x658ce8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x658cec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x658cecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x658cf0: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x658cf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x658cf4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x658CF4u;
    {
        const bool branch_taken_0x658cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x658CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658CF4u;
        // 0x658cf8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658cf4) {
            ctx->pc = 0x658CE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_658ce0;
        }
    }
    ctx->pc = 0x658CFCu;
label_658cfc:
    // 0x658cfc: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x658CFCu;
    {
        const bool branch_taken_0x658cfc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x658D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658CFCu;
        // 0x658d00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658cfc) {
            ctx->pc = 0x658D3Cu;
            goto label_658d3c;
        }
    }
    ctx->pc = 0x658D04u;
    // 0x658d04: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x658d04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_658d08:
    // 0x658d08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658d0c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x658D0Cu;
    SET_GPR_U32(ctx, 31, 0x658D14u);
    ctx->pc = 0x658D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658D0Cu;
    // 0x658d10: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x658D0Cu, 0x658D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658D14u;
label_658d14:
    // 0x658d14: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x658d14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x658d18: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x658d18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x658d1c: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x658d1cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x658d20: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x658d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x658d24: 0x213202b  sltu        $a0, $s0, $s3
    ctx->pc = 0x658d24u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x658d28: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x658d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x658d2c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x658d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x658d30: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x658d30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x658d34: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x658D34u;
    {
        const bool branch_taken_0x658d34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x658D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658D34u;
        // 0x658d38: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658d34) {
            ctx->pc = 0x658D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_658d08;
        }
    }
    ctx->pc = 0x658D3Cu;
label_658d3c:
    // 0x658d3c: 0x1260003e  beqz        $s3, . + 4 + (0x3E << 2)
    ctx->pc = 0x658D3Cu;
    {
        const bool branch_taken_0x658d3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x658D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658D3Cu;
        // 0x658d40: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658d3c) {
            ctx->pc = 0x658E38u;
            goto label_658e38;
        }
    }
    ctx->pc = 0x658D44u;
    // 0x658d44: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x658d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658d48: 0x3c16008d  lui         $s6, 0x8D
    ctx->pc = 0x658d48u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)141 << 16));
    // 0x658d4c: 0x0  nop
    ctx->pc = 0x658d4cu;
    // NOP
label_658d50:
    // 0x658d50: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x658d50u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x658d54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658d58: 0x26c5af70  addiu       $a1, $s6, -0x5090
    ctx->pc = 0x658d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294946672));
    // 0x658d5c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x658d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x658d60: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x658d60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x658d64: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x658d64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x658d68: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x658d68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x658d6c: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x658d6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x658d70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x658D70u;
    SET_GPR_U32(ctx, 31, 0x658D78u);
    ctx->pc = 0x658D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658D70u;
    // 0x658d74: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x658D70u, 0x658D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658D78u;
label_658d78:
    // 0x658d78: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x658D78u;
    {
        const bool branch_taken_0x658d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x658d78) {
            ctx->pc = 0x658D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x658D78u;
            // 0x658d7c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x658E2Cu;
            goto label_658e2c;
        }
    }
    ctx->pc = 0x658D80u;
    // 0x658d80: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x658d80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x658d84: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x658d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x658d88: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x658d88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x658d8c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x658d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658d90: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x658d90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x658d94: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x658D94u;
    SET_GPR_U32(ctx, 31, 0x658D9Cu);
    ctx->pc = 0x658D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658D94u;
    // 0x658d98: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x658D94u, 0x658D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658D9Cu;
label_658d9c:
    // 0x658d9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x658d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658da0: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x658DA0u;
    {
        const bool branch_taken_0x658da0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x658DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658DA0u;
        // 0x658da4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658da0) {
            ctx->pc = 0x658DD0u;
            goto label_658dd0;
        }
    }
    ctx->pc = 0x658DA8u;
    // 0x658da8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x658da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658dac: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x658dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x658db0: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x658db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x658db4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x658db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x658db8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x658db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x658dbc: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x658dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x658dc0: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x658dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x658dc4: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x658dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x658dc8: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x658DC8u;
    SET_GPR_U32(ctx, 31, 0x658DD0u);
    ctx->pc = 0x658DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658DC8u;
    // 0x658dcc: 0xafb20004  sw          $s2, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x658DC8u, 0x658DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658DD0u;
label_658dd0:
    // 0x658dd0: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x658dd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x658dd4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x658dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x658dd8: 0x8fa9002c  lw          $t1, 0x2C($sp)
    ctx->pc = 0x658dd8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x658ddc: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x658ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x658de0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x658de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658de4: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x658de4u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x658de8: 0x2d290001  sltiu       $t1, $t1, 0x1
    ctx->pc = 0x658de8u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x658dec: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x658DECu;
    SET_GPR_U32(ctx, 31, 0x658DF4u);
    ctx->pc = 0x658DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658DECu;
    // 0x658df0: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x658DECu, 0x658DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658DF4u;
label_658df4:
    // 0x658df4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x658df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658df8: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x658DF8u;
    {
        const bool branch_taken_0x658df8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x658DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658DF8u;
        // 0x658dfc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658df8) {
            ctx->pc = 0x658E28u;
            goto label_658e28;
        }
    }
    ctx->pc = 0x658E00u;
    // 0x658e00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x658e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658e04: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x658e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x658e08: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x658e08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x658e0c: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x658e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x658e10: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x658e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x658e14: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x658e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x658e18: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x658e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x658e1c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x658e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x658e20: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x658E20u;
    SET_GPR_U32(ctx, 31, 0x658E28u);
    ctx->pc = 0x658E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658E20u;
    // 0x658e24: 0xafb40000  sw          $s4, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x658E20u, 0x658E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658E28u;
label_658e28:
    // 0x658e28: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x658e28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_658e2c:
    // 0x658e2c: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x658e2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x658e30: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x658E30u;
    {
        const bool branch_taken_0x658e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x658E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658E30u;
        // 0x658e34: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658e30) {
            ctx->pc = 0x658D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_658d50;
        }
    }
    ctx->pc = 0x658E38u;
label_658e38:
    // 0x658e38: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x658E38u;
    SET_GPR_U32(ctx, 31, 0x658E40u);
    ctx->pc = 0x658E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658E38u;
    // 0x658e3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x658E38u, 0x658E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658E40u;
label_658e40:
    // 0x658e40: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x658e40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x658e44: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x658e44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x658e48: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x658e48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x658e4c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x658e4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x658e50: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x658e50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x658e54: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x658e54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x658e58: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x658e58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x658e5c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x658e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x658e60: 0x3e00008  jr          $ra
    ctx->pc = 0x658E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x658E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658E60u;
        // 0x658e64: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x658E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x658E68u;
}

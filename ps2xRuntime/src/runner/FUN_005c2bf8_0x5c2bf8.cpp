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

// Function: FUN_005c2bf8
// Address: 0x5c2bf8 - 0x5c2db8
void FUN_005c2bf8_0x5c2bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c2bf8_0x5c2bf8");
#endif

    switch (ctx->pc) {
        case 0x5c2c44u: goto label_5c2c44;
        case 0x5c2c4cu: goto label_5c2c4c;
        case 0x5c2c5cu: goto label_5c2c5c;
        case 0x5c2c78u: goto label_5c2c78;
        case 0x5c2c98u: goto label_5c2c98;
        case 0x5c2cacu: goto label_5c2cac;
        case 0x5c2cd4u: goto label_5c2cd4;
        case 0x5c2cf0u: goto label_5c2cf0;
        case 0x5c2cfcu: goto label_5c2cfc;
        case 0x5c2d1cu: goto label_5c2d1c;
        case 0x5c2d34u: goto label_5c2d34;
        case 0x5c2d50u: goto label_5c2d50;
        case 0x5c2d88u: goto label_5c2d88;
        default: break;
    }

    ctx->pc = 0x5c2bf8u;

    // 0x5c2bf8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x5c2bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x5c2bfc: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5c2bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5c2c00: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5c2c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5c2c04: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x5c2c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2c08: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5c2c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5c2c0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c2c0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2c10: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5c2c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5c2c14: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5c2c14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2c18: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x5c2c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x5c2c1c: 0x30b600ff  andi        $s6, $a1, 0xFF
    ctx->pc = 0x5c2c1cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5c2c20: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5c2c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5c2c24: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x5c2c24u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2c28: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5c2c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5c2c2c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5c2c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5c2c30: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x5c2c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x5c2c34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5c2c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5c2c38: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x5c2c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c2c3c: 0xc129814  jal         func_4A6050
    ctx->pc = 0x5C2C3Cu;
    SET_GPR_U32(ctx, 31, 0x5C2C44u);
    ctx->pc = 0x5C2C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2C3Cu;
    // 0x5c2c40: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x5C2C3Cu, 0x5C2C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2C44u;
label_5c2c44:
    // 0x5c2c44: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C2C44u;
    SET_GPR_U32(ctx, 31, 0x5C2C4Cu);
    ctx->pc = 0x5C2C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2C44u;
    // 0x5c2c48: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C2C44u, 0x5C2C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2C4Cu;
label_5c2c4c:
    // 0x5c2c4c: 0x10570008  beq         $v0, $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C2C4Cu;
    {
        const bool branch_taken_0x5c2c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x5C2C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2C4Cu;
        // 0x5c2c50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2c4c) {
            ctx->pc = 0x5C2C70u;
            goto label_5c2c70;
        }
    }
    ctx->pc = 0x5C2C54u;
    // 0x5c2c54: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C2C54u;
    SET_GPR_U32(ctx, 31, 0x5C2C5Cu);
    ctx->pc = 0x5C2C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2C54u;
    // 0x5c2c58: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C2C54u, 0x5C2C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2C5Cu;
label_5c2c5c:
    // 0x5c2c5c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5c2c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5c2c60: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x5c2c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5c2c64: 0x278798e0  addiu       $a3, $gp, -0x6720
    ctx->pc = 0x5c2c64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940896));
    // 0x5c2c68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C2C68u;
    {
        const bool branch_taken_0x5c2c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2C68u;
        // 0x5c2c6c: 0x24635810  addiu       $v1, $v1, 0x5810 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2c68) {
            ctx->pc = 0x5C2C88u;
            goto label_5c2c88;
        }
    }
    ctx->pc = 0x5C2C70u;
label_5c2c70:
    // 0x5c2c70: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5C2C70u;
    SET_GPR_U32(ctx, 31, 0x5C2C78u);
    ctx->pc = 0x5C2C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2C70u;
    // 0x5c2c74: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5C2C70u, 0x5C2C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2C78u;
label_5c2c78:
    // 0x5c2c78: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5c2c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5c2c7c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x5c2c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5c2c80: 0x24635820  addiu       $v1, $v1, 0x5820
    ctx->pc = 0x5c2c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22560));
    // 0x5c2c84: 0x278798e8  addiu       $a3, $gp, -0x6718
    ctx->pc = 0x5c2c84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940904));
label_5c2c88:
    // 0x5c2c88: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x5c2c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c2c8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c2c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2c90: 0xc170aa8  jal         func_5C2AA0
    ctx->pc = 0x5C2C90u;
    SET_GPR_U32(ctx, 31, 0x5C2C98u);
    ctx->pc = 0x5C2C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2C90u;
    // 0x5c2c94: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2AA0u, 0x5C2C90u, 0x5C2C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2C98u;
label_5c2c98:
    // 0x5c2c98: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c2c98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2c9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c2c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2ca0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5c2ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c2ca4: 0xc170a22  jal         func_5C2888
    ctx->pc = 0x5C2CA4u;
    SET_GPR_U32(ctx, 31, 0x5C2CACu);
    ctx->pc = 0x5C2CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2CA4u;
    // 0x5c2ca8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2888u, 0x5C2CA4u, 0x5C2CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2CACu;
label_5c2cac:
    // 0x5c2cac: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5c2cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c2cb0: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5c2cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c2cb4: 0x6ba3001f  ldl         $v1, 0x1F($sp)
    ctx->pc = 0x5c2cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5c2cb8: 0x6fa30018  ldr         $v1, 0x18($sp)
    ctx->pc = 0x5c2cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5c2cbc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5c2cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c2cc0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5c2cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c2cc4: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x5c2cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c2cc8: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x5c2cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c2ccc: 0xc170aa0  jal         func_5C2A80
    ctx->pc = 0x5C2CCCu;
    SET_GPR_U32(ctx, 31, 0x5C2CD4u);
    ctx->pc = 0x5C2CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2CCCu;
    // 0x5c2cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2A80u, 0x5C2CCCu, 0x5C2CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2CD4u;
label_5c2cd4:
    // 0x5c2cd4: 0x12c00027  beqz        $s6, . + 4 + (0x27 << 2)
    ctx->pc = 0x5C2CD4u;
    {
        const bool branch_taken_0x5c2cd4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2CD4u;
        // 0x5c2cd8: 0x3c13534c  lui         $s3, 0x534C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)21324 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2cd4) {
            ctx->pc = 0x5C2D74u;
            goto label_5c2d74;
        }
    }
    ctx->pc = 0x5C2CDCu;
    // 0x5c2cdc: 0x3c14acb3  lui         $s4, 0xACB3
    ctx->pc = 0x5c2cdcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)44211 << 16));
    // 0x5c2ce0: 0x263e00ec  addiu       $fp, $s1, 0xEC
    ctx->pc = 0x5c2ce0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 236));
    // 0x5c2ce4: 0x3694afcf  ori         $s4, $s4, 0xAFCF
    ctx->pc = 0x5c2ce4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)45007);
    // 0x5c2ce8: 0x36735031  ori         $s3, $s3, 0x5031
    ctx->pc = 0x5c2ce8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)20529);
    // 0x5c2cec: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x5c2cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_5c2cf0:
    // 0x5c2cf0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5c2cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2cf4: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x5C2CF4u;
    SET_GPR_U32(ctx, 31, 0x5C2CFCu);
    ctx->pc = 0x5C2CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2CF4u;
    // 0x5c2cf8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x5C2CF4u, 0x5C2CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2CFCu;
label_5c2cfc:
    // 0x5c2cfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c2cfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2d00: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5c2d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c2d04: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5c2d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5c2d08: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5c2d08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5c2d0c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5C2D0Cu;
    {
        const bool branch_taken_0x5c2d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c2d0c) {
            ctx->pc = 0x5C2D50u;
            goto label_5c2d50;
        }
    }
    ctx->pc = 0x5C2D14u;
    // 0x5c2d14: 0xc14fc48  jal         func_53F120
    ctx->pc = 0x5C2D14u;
    SET_GPR_U32(ctx, 31, 0x5C2D1Cu);
    ctx->pc = 0x5C2D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2D14u;
    // 0x5c2d18: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F120u, 0x5C2D14u, 0x5C2D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2D1Cu;
label_5c2d1c:
    // 0x5c2d1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c2d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2d20: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5c2d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2d24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c2d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2d28: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5c2d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2d2c: 0xc170ac4  jal         func_5C2B10
    ctx->pc = 0x5C2D2Cu;
    SET_GPR_U32(ctx, 31, 0x5C2D34u);
    ctx->pc = 0x5C2D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2D2Cu;
    // 0x5c2d30: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2B10u, 0x5C2D2Cu, 0x5C2D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2D34u;
label_5c2d34:
    // 0x5c2d34: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x5c2d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x5c2d38: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x5c2d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5c2d3c: 0x14730004  bne         $v1, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C2D3Cu;
    {
        const bool branch_taken_0x5c2d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x5C2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2D3Cu;
        // 0x5c2d40: 0x305500ff  andi        $s5, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2d3c) {
            ctx->pc = 0x5C2D50u;
            goto label_5c2d50;
        }
    }
    ctx->pc = 0x5C2D44u;
    // 0x5c2d44: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x5c2d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5c2d48: 0xc1dbb9e  jal         func_76EE78
    ctx->pc = 0x5C2D48u;
    SET_GPR_U32(ctx, 31, 0x5C2D50u);
    ctx->pc = 0x5C2D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2D48u;
    // 0x5c2d4c: 0x24840ce0  addiu       $a0, $a0, 0xCE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76EE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76EE78u, 0x5C2D48u, 0x5C2D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2D50u;
label_5c2d50:
    // 0x5c2d50: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C2D50u;
    {
        const bool branch_taken_0x5c2d50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2D50u;
        // 0x5c2d54: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2d50) {
            ctx->pc = 0x5C2D60u;
            goto label_5c2d60;
        }
    }
    ctx->pc = 0x5C2D58u;
    // 0x5c2d58: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x5c2d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x5c2d5c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x5c2d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_5c2d60:
    // 0x5c2d60: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5c2d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5c2d64: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5c2d64u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c2d68: 0x256182b  sltu        $v1, $s2, $s6
    ctx->pc = 0x5c2d68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x5c2d6c: 0x5460ffe0  bnel        $v1, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x5C2D6Cu;
    {
        const bool branch_taken_0x5c2d6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c2d6c) {
            ctx->pc = 0x5C2D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C2D6Cu;
            // 0x5c2d70: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C2CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c2cf0;
        }
    }
    ctx->pc = 0x5C2D74u;
label_5c2d74:
    // 0x5c2d74: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5c2d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c2d78: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C2D78u;
    {
        const bool branch_taken_0x5c2d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2D78u;
        // 0x5c2d7c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2d78) {
            ctx->pc = 0x5C2D8Cu;
            goto label_5c2d8c;
        }
    }
    ctx->pc = 0x5C2D80u;
    // 0x5c2d80: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x5C2D80u;
    SET_GPR_U32(ctx, 31, 0x5C2D88u);
    ctx->pc = 0x5C2D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2D80u;
    // 0x5c2d84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x5C2D80u, 0x5C2D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2D88u;
label_5c2d88:
    // 0x5c2d88: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5c2d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_5c2d8c:
    // 0x5c2d8c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5c2d8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5c2d90: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5c2d90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c2d94: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5c2d94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c2d98: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5c2d98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c2d9c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5c2d9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c2da0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5c2da0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c2da4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5c2da4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c2da8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x5c2da8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c2dac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5c2dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c2db0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C2DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C2DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2DB0u;
        // 0x5c2db4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C2DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C2DB8u;
}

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

// Function: FUN_00839be8
// Address: 0x839be8 - 0x839d94
void FUN_00839be8_0x839be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00839be8_0x839be8");
#endif

    switch (ctx->pc) {
        case 0x839c24u: goto label_839c24;
        case 0x839ca4u: goto label_839ca4;
        case 0x839d34u: goto label_839d34;
        case 0x839d70u: goto label_839d70;
        case 0x839d7cu: goto label_839d7c;
        default: break;
    }

    ctx->pc = 0x839be8u;

    // 0x839be8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x839be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x839bec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x839becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x839bf0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x839bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x839bf4: 0x3c120098  lui         $s2, 0x98
    ctx->pc = 0x839bf4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)152 << 16));
    // 0x839bf8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x839bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x839bfc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x839bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839c00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x839c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x839c04: 0x2645b4d8  addiu       $a1, $s2, -0x4B28
    ctx->pc = 0x839c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948056));
    // 0x839c08: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x839c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x839c0c: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x839c0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x839c10: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x839c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x839c14: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x839c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x839c18: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x839c18u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x839c1c: 0xc1e7a74  jal         func_79E9D0
    ctx->pc = 0x839C1Cu;
    SET_GPR_U32(ctx, 31, 0x839C24u);
    ctx->pc = 0x839C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839C1Cu;
    // 0x839c20: 0x2651b4d8  addiu       $s1, $s2, -0x4B28 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E9D0u, 0x839C1Cu, 0x839C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839C24u;
label_839c24:
    // 0x839c24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x839C24u;
    {
        const bool branch_taken_0x839c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x839c24) {
            ctx->pc = 0x839C34u;
            goto label_839c34;
        }
    }
    ctx->pc = 0x839C2Cu;
    // 0x839c2c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x839c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x839c30: 0x2802a  slt         $s0, $zero, $v0
    ctx->pc = 0x839c30u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_839c34:
    // 0x839c34: 0x16000052  bnez        $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x839C34u;
    {
        const bool branch_taken_0x839c34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x839C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839C34u;
        // 0x839c38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839c34) {
            ctx->pc = 0x839D80u;
            goto label_839d80;
        }
    }
    ctx->pc = 0x839C3Cu;
    // 0x839c3c: 0x2631fff8  addiu       $s1, $s1, -0x8
    ctx->pc = 0x839c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x839c40: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x839c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x839c44: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x839c44u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x839c48: 0x8c4403d0  lw          $a0, 0x3D0($v0)
    ctx->pc = 0x839c48u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9503D0u));
    // 0x839c4c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x839c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x839c50: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x839c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x839c54: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x839c54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x839c58: 0x10c00020  beqz        $a2, . + 4 + (0x20 << 2)
    ctx->pc = 0x839C58u;
    {
        const bool branch_taken_0x839c58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x839C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839C58u;
        // 0x839c5c: 0x8c880000  lw          $t0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839c58) {
            ctx->pc = 0x839CDCu;
            goto label_839cdc;
        }
    }
    ctx->pc = 0x839C60u;
    // 0x839c60: 0x8d020010  lw          $v0, 0x10($t0)
    ctx->pc = 0x839c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x839c64: 0x8e290010  lw          $t1, 0x10($s1)
    ctx->pc = 0x839c64u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x839c68: 0x498023  subu        $s0, $v0, $t1
    ctx->pc = 0x839c68u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x839c6c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x839C6Cu;
    {
        const bool branch_taken_0x839c6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x839C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839C6Cu;
        // 0x839c70: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839c6c) {
            ctx->pc = 0x839CDCu;
            goto label_839cdc;
        }
    }
    ctx->pc = 0x839C74u;
    // 0x839c74: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x839c74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x839c78: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x839c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x839c7c: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x839c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x839c80: 0x50182a  slt         $v1, $v0, $s0
    ctx->pc = 0x839c80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x839c84: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x839c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x839c88: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x839c88u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x839c8c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x839c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x839c90: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x839c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x839c94: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x839c94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839c98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x839c98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839c9c: 0xc1e7a50  jal         func_79E940
    ctx->pc = 0x839C9Cu;
    SET_GPR_U32(ctx, 31, 0x839CA4u);
    ctx->pc = 0x839CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839C9Cu;
    // 0x839ca0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E940u, 0x839C9Cu, 0x839CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839CA4u;
label_839ca4:
    // 0x839ca4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x839ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x839ca8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x839ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x839cac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x839cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x839cb0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x839cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x839cb4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x839cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x839cb8: 0x2645b4d8  addiu       $a1, $s2, -0x4B28
    ctx->pc = 0x839cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294948056));
    // 0x839cbc: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x839cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x839cc0: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x839cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x839cc4: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x839cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x839cc8: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x839cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x839ccc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x839cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x839cd0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x839cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x839cd4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x839CD4u;
    {
        const bool branch_taken_0x839cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x839CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839CD4u;
        // 0x839cd8: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839cd4) {
            ctx->pc = 0x839D7Cu;
            goto label_839d7c;
        }
    }
    ctx->pc = 0x839CDCu;
label_839cdc:
    // 0x839cdc: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x839cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x839ce0: 0x10c00021  beqz        $a2, . + 4 + (0x21 << 2)
    ctx->pc = 0x839CE0u;
    {
        const bool branch_taken_0x839ce0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x839CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839CE0u;
        // 0x839ce4: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839ce0) {
            ctx->pc = 0x839D68u;
            goto label_839d68;
        }
    }
    ctx->pc = 0x839CE8u;
    // 0x839ce8: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x839ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x839cec: 0x2451b4d0  addiu       $s1, $v0, -0x4B30
    ctx->pc = 0x839cecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x839cf0: 0x8e290014  lw          $t1, 0x14($s1)
    ctx->pc = 0x839cf0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x839cf4: 0x698023  subu        $s0, $v1, $t1
    ctx->pc = 0x839cf4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x839cf8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x839CF8u;
    {
        const bool branch_taken_0x839cf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x839CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839CF8u;
        // 0x839cfc: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839cf8) {
            ctx->pc = 0x839D68u;
            goto label_839d68;
        }
    }
    ctx->pc = 0x839D00u;
    // 0x839d00: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x839d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x839d04: 0x8d040010  lw          $a0, 0x10($t0)
    ctx->pc = 0x839d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x839d08: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x839d08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x839d0c: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x839d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x839d10: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x839d10u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x839d14: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x839d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x839d18: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x839d18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x839d1c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x839d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x839d20: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x839d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x839d24: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x839d24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839d28: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x839d28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839d2c: 0xc1e7a50  jal         func_79E940
    ctx->pc = 0x839D2Cu;
    SET_GPR_U32(ctx, 31, 0x839D34u);
    ctx->pc = 0x839D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839D2Cu;
    // 0x839d30: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79E940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79E940u, 0x839D2Cu, 0x839D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839D34u;
label_839d34:
    // 0x839d34: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x839d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x839d38: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x839d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x839d3c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x839d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x839d40: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x839d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x839d44: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x839d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x839d48: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x839d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x839d4c: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x839d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x839d50: 0xb222000f  sdl         $v0, 0xF($s1)
    ctx->pc = 0x839d50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x839d54: 0xb6220008  sdr         $v0, 0x8($s1)
    ctx->pc = 0x839d54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x839d58: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x839d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x839d5c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x839d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x839d60: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x839D60u;
    {
        const bool branch_taken_0x839d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x839D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839D60u;
        // 0x839d64: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839d60) {
            ctx->pc = 0x839D7Cu;
            goto label_839d7c;
        }
    }
    ctx->pc = 0x839D68u;
label_839d68:
    // 0x839d68: 0xc20e6b2  jal         func_839AC8
    ctx->pc = 0x839D68u;
    SET_GPR_U32(ctx, 31, 0x839D70u);
    ctx->pc = 0x839AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839AC8u, 0x839D68u, 0x839D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839D70u;
label_839d70:
    // 0x839d70: 0x3c040084  lui         $a0, 0x84
    ctx->pc = 0x839d70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)132 << 16));
    // 0x839d74: 0xc1e4a9e  jal         func_792A78
    ctx->pc = 0x839D74u;
    SET_GPR_U32(ctx, 31, 0x839D7Cu);
    ctx->pc = 0x839D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839D74u;
    // 0x839d78: 0x24849be8  addiu       $a0, $a0, -0x6418 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792A78u, 0x839D74u, 0x839D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839D7Cu;
label_839d7c:
    // 0x839d7c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x839d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_839d80:
    // 0x839d80: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x839d80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x839d84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x839d84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x839d88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x839d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x839d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x839D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x839D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839D8Cu;
        // 0x839d90: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x839D94u;
}

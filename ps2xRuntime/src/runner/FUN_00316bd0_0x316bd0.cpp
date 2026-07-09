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

// Function: FUN_00316bd0
// Address: 0x316bd0 - 0x316de8
void FUN_00316bd0_0x316bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00316bd0_0x316bd0");
#endif

    switch (ctx->pc) {
        case 0x316c0cu: goto label_316c0c;
        case 0x316c64u: goto label_316c64;
        case 0x316d3cu: goto label_316d3c;
        case 0x316d98u: goto label_316d98;
        case 0x316db4u: goto label_316db4;
        default: break;
    }

    ctx->pc = 0x316bd0u;

    // 0x316bd0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x316bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x316bd4: 0x24a2fffd  addiu       $v0, $a1, -0x3
    ctx->pc = 0x316bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967293));
    // 0x316bd8: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x316bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x316bdc: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x316bdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x316be0: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x316be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x316be4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x316be4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316be8: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x316be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x316bec: 0x10400077  beqz        $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x316BECu;
    {
        const bool branch_taken_0x316bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316BECu;
        // 0x316bf0: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316bec) {
            ctx->pc = 0x316DCCu;
            goto label_316dcc;
        }
    }
    ctx->pc = 0x316BF4u;
    // 0x316bf4: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x316bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x316bf8: 0x2463b248  addiu       $v1, $v1, -0x4DB8
    ctx->pc = 0x316bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947400));
    // 0x316bfc: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x316bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x316c00: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x316C00u;
    {
        const bool branch_taken_0x316c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316C00u;
        // 0x316c04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316c00) {
            ctx->pc = 0x316C60u;
            goto label_316c60;
        }
    }
    ctx->pc = 0x316C08u;
    // 0x316c08: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x316c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_316c0c:
    // 0x316c0c: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x316c0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x316c10: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x316c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x316c14: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x316c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x316c18: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x316c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x316c1c: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x316c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x316c20: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x316c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x316c24: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x316c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x316c28: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x316c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x316c2c: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x316c2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x316c30: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x316c30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x316c34: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x316c34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x316c38: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x316c38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x316c3c: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x316c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x316c40: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x316c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x316c44: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x316c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x316c48: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x316c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x316c4c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x316c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x316c50: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x316C50u;
    {
        const bool branch_taken_0x316c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x316C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316C50u;
        // 0x316c54: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316c50) {
            ctx->pc = 0x316C0Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_316c0c;
        }
    }
    ctx->pc = 0x316C58u;
    // 0x316c58: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x316C58u;
    {
        const bool branch_taken_0x316c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316C58u;
        // 0x316c5c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316c58) {
            ctx->pc = 0x316C94u;
            goto label_316c94;
        }
    }
    ctx->pc = 0x316C60u;
label_316c60:
    // 0x316c60: 0x24620100  addiu       $v0, $v1, 0x100
    ctx->pc = 0x316c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
label_316c64:
    // 0x316c64: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x316c64u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x316c68: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x316c68u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x316c6c: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x316c6cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x316c70: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x316c70u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x316c74: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x316c74u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
    // 0x316c78: 0xfc870008  sd          $a3, 0x8($a0)
    ctx->pc = 0x316c78u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 7));
    // 0x316c7c: 0xfc880010  sd          $t0, 0x10($a0)
    ctx->pc = 0x316c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 8));
    // 0x316c80: 0xfc890018  sd          $t1, 0x18($a0)
    ctx->pc = 0x316c80u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 9));
    // 0x316c84: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x316c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x316c88: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x316C88u;
    {
        const bool branch_taken_0x316c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x316C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316C88u;
        // 0x316c8c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316c88) {
            ctx->pc = 0x316C64u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_316c64;
        }
    }
    ctx->pc = 0x316C90u;
    // 0x316c90: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x316c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_316c94:
    // 0x316c94: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x316c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x316c98: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x316c98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x316c9c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x316C9Cu;
    {
        const bool branch_taken_0x316c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316C9Cu;
        // 0x316ca0: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316c9c) {
            ctx->pc = 0x316CBCu;
            goto label_316cbc;
        }
    }
    ctx->pc = 0x316CA4u;
    // 0x316ca4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x316ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x316ca8: 0x2442b4f0  addiu       $v0, $v0, -0x4B10
    ctx->pc = 0x316ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948080));
    // 0x316cac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x316cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x316cb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x316cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x316cb4: 0x800008  jr          $a0
    ctx->pc = 0x316CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x316CBCu: goto label_316cbc;
            case 0x316CCCu: goto label_316ccc;
            case 0x316CDCu: goto label_316cdc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316CB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x316CBCu;
label_316cbc:
    // 0x316cbc: 0x92420006  lbu         $v0, 0x6($s2)
    ctx->pc = 0x316cbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x316cc0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x316cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x316cc4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x316cc4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x316cc8: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x316cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_316ccc:
    // 0x316ccc: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x316cccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x316cd0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x316cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x316cd4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x316cd4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x316cd8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x316cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_316cdc:
    // 0x316cdc: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x316cdcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x316ce0: 0x3a51021  addu        $v0, $sp, $a1
    ctx->pc = 0x316ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x316ce4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x316ce4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x316ce8: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x316ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x316cec: 0x2cc20026  sltiu       $v0, $a2, 0x26
    ctx->pc = 0x316cecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)38) ? 1 : 0);
    // 0x316cf0: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x316CF0u;
    {
        const bool branch_taken_0x316cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316CF0u;
        // 0x316cf4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316cf0) {
            ctx->pc = 0x316DCCu;
            goto label_316dcc;
        }
    }
    ctx->pc = 0x316CF8u;
    // 0x316cf8: 0x24472c38  addiu       $a3, $v0, 0x2C38
    ctx->pc = 0x316cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 11320));
    // 0x316cfc: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x316cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x316d00: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x316d00u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x316d04: 0x4800011  bltz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x316D04u;
    {
        const bool branch_taken_0x316d04 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x316D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316D04u;
        // 0x316d08: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316d04) {
            ctx->pc = 0x316D4Cu;
            goto label_316d4c;
        }
    }
    ctx->pc = 0x316D0Cu;
    // 0x316d0c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x316d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x316d10: 0x24422b10  addiu       $v0, $v0, 0x2B10
    ctx->pc = 0x316d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11024));
    // 0x316d14: 0x51e00  sll         $v1, $a1, 24
    ctx->pc = 0x316d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x316d18: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x316d18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x316d1c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x316d1cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x316d20: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x316d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x316d24: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x316d24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x316d28: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x316D28u;
    {
        const bool branch_taken_0x316d28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x316D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316D28u;
        // 0x316d2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316d28) {
            ctx->pc = 0x316DD0u;
            goto label_316dd0;
        }
    }
    ctx->pc = 0x316D30u;
    // 0x316d30: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x316d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x316d34: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x316D34u;
    SET_GPR_U32(ctx, 31, 0x316D3Cu);
    ctx->pc = 0x316D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316D34u;
    // 0x316d38: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316D34u, 0x316D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316D3Cu;
label_316d3c:
    // 0x316d3c: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x316D3Cu;
    {
        const bool branch_taken_0x316d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x316D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316D3Cu;
        // 0x316d40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316d3c) {
            ctx->pc = 0x316DD0u;
            goto label_316dd0;
        }
    }
    ctx->pc = 0x316D44u;
    // 0x316d44: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x316D44u;
    {
        const bool branch_taken_0x316d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x316D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316D44u;
        // 0x316d48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316d44) {
            ctx->pc = 0x316DD0u;
            goto label_316dd0;
        }
    }
    ctx->pc = 0x316D4Cu;
label_316d4c:
    // 0x316d4c: 0x2882ffdb  slti        $v0, $a0, -0x25
    ctx->pc = 0x316d4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967259) ? 1 : 0);
    // 0x316d50: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x316D50u;
    {
        const bool branch_taken_0x316d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316D50u;
        // 0x316d54: 0x2403ffda  addiu       $v1, $zero, -0x26 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967258));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316d50) {
            ctx->pc = 0x316DCCu;
            goto label_316dcc;
        }
    }
    ctx->pc = 0x316D58u;
    // 0x316d58: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x316d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x316d5c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x316d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x316d60: 0x24a52c38  addiu       $a1, $a1, 0x2C38
    ctx->pc = 0x316d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11320));
    // 0x316d64: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x316d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x316d68: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x316d68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316d6c: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x316d6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x316d70: 0x80640001  lb          $a0, 0x1($v1)
    ctx->pc = 0x316d70u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x316d74: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x316d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x316d78: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x316d78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x316d7c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x316d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x316d80: 0x2048823  subu        $s1, $s0, $a0
    ctx->pc = 0x316d80u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x316d84: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x316d84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x316d88: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x316D88u;
    {
        const bool branch_taken_0x316d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316D88u;
        // 0x316d8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316d88) {
            ctx->pc = 0x316DD0u;
            goto label_316dd0;
        }
    }
    ctx->pc = 0x316D90u;
    // 0x316d90: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x316d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x316d94: 0x0  nop
    ctx->pc = 0x316d94u;
    // NOP
label_316d98:
    // 0x316d98: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x316d98u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x316d9c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x316d9cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x316da0: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x316DA0u;
    {
        const bool branch_taken_0x316da0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x316da0) {
            ctx->pc = 0x316DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316DA0u;
            // 0x316da4: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316DC0u;
            goto label_316dc0;
        }
    }
    ctx->pc = 0x316DA8u;
    // 0x316da8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x316da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x316dac: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x316DACu;
    SET_GPR_U32(ctx, 31, 0x316DB4u);
    ctx->pc = 0x316DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x316DACu;
    // 0x316db0: 0x26440001  addiu       $a0, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x316DACu, 0x316DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x316DB4u;
label_316db4:
    // 0x316db4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x316DB4u;
    {
        const bool branch_taken_0x316db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x316DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316DB4u;
        // 0x316db8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x316db4) {
            ctx->pc = 0x316DD0u;
            goto label_316dd0;
        }
    }
    ctx->pc = 0x316DBCu;
    // 0x316dbc: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x316dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_316dc0:
    // 0x316dc0: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x316dc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x316dc4: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x316DC4u;
    {
        const bool branch_taken_0x316dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x316dc4) {
            ctx->pc = 0x316DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x316DC4u;
            // 0x316dc8: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x316D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_316d98;
        }
    }
    ctx->pc = 0x316DCCu;
label_316dcc:
    // 0x316dcc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x316dccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_316dd0:
    // 0x316dd0: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x316dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x316dd4: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x316dd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x316dd8: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x316dd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x316ddc: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x316ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x316de0: 0x3e00008  jr          $ra
    ctx->pc = 0x316DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x316DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x316DE0u;
        // 0x316de4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x316DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x316DE8u;
}

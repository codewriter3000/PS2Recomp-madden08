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

// Function: FUN_00470c50
// Address: 0x470c50 - 0x470d58
void FUN_00470c50_0x470c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00470c50_0x470c50");
#endif

    switch (ctx->pc) {
        case 0x470c68u: goto label_470c68;
        case 0x470ca4u: goto label_470ca4;
        case 0x470cb8u: goto label_470cb8;
        default: break;
    }

    ctx->pc = 0x470c50u;

    // 0x470c50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x470c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x470c54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x470c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x470c58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x470c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x470c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x470c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x470c60: 0xc11c366  jal         func_470D98
    ctx->pc = 0x470C60u;
    SET_GPR_U32(ctx, 31, 0x470C68u);
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x470C60u, 0x470C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470C68u;
label_470c68:
    // 0x470c68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x470c68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470c6c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x470c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x470c70: 0x52020035  beql        $s0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x470C70u;
    {
        const bool branch_taken_0x470c70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x470c70) {
            ctx->pc = 0x470C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x470C70u;
            // 0x470c74: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x470D48u;
            goto label_470d48;
        }
    }
    ctx->pc = 0x470C78u;
    // 0x470c78: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x470c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x470c7c: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x470c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x470c80: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x470c80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x470c84: 0x24713600  addiu       $s1, $v1, 0x3600
    ctx->pc = 0x470c84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 13824));
    // 0x470c88: 0x26220008  addiu       $v0, $s1, 0x8
    ctx->pc = 0x470c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x470c8c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x470c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x470c90: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x470c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x470c94: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x470C94u;
    {
        const bool branch_taken_0x470c94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x470c94) {
            ctx->pc = 0x470CA4u;
            goto label_470ca4;
        }
    }
    ctx->pc = 0x470C9Cu;
    // 0x470c9c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x470C9Cu;
    SET_GPR_U32(ctx, 31, 0x470CA4u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x470C9Cu, 0x470CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470CA4u;
label_470ca4:
    // 0x470ca4: 0x56000025  bnel        $s0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x470CA4u;
    {
        const bool branch_taken_0x470ca4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x470ca4) {
            ctx->pc = 0x470CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x470CA4u;
            // 0x470ca8: 0x93828272  lbu         $v0, -0x7D8E($gp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935154)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x470D3Cu;
            goto label_470d3c;
        }
    }
    ctx->pc = 0x470CACu;
    // 0x470cac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x470cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470cb0: 0x24070034  addiu       $a3, $zero, 0x34
    ctx->pc = 0x470cb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x470cb4: 0x24a60034  addiu       $a2, $a1, 0x34
    ctx->pc = 0x470cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
label_470cb8:
    // 0x470cb8: 0x2071818  mult        $v1, $s0, $a3
    ctx->pc = 0x470cb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x470cbc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x470cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x470cc0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x470cc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x470cc4: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x470cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x470cc8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x470cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x470ccc: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x470cccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x470cd0: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x470cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x470cd4: 0x6888000f  ldl         $t0, 0xF($a0)
    ctx->pc = 0x470cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x470cd8: 0x6c880008  ldr         $t0, 0x8($a0)
    ctx->pc = 0x470cd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x470cdc: 0x68890017  ldl         $t1, 0x17($a0)
    ctx->pc = 0x470cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x470ce0: 0x6c890010  ldr         $t1, 0x10($a0)
    ctx->pc = 0x470ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x470ce4: 0x688a001f  ldl         $t2, 0x1F($a0)
    ctx->pc = 0x470ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x470ce8: 0x6c8a0018  ldr         $t2, 0x18($a0)
    ctx->pc = 0x470ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x470cec: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x470cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x470cf0: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x470cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x470cf4: 0xb068000f  sdl         $t0, 0xF($v1)
    ctx->pc = 0x470cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x470cf8: 0xb4680008  sdr         $t0, 0x8($v1)
    ctx->pc = 0x470cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x470cfc: 0xb0690017  sdl         $t1, 0x17($v1)
    ctx->pc = 0x470cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x470d00: 0xb4690010  sdr         $t1, 0x10($v1)
    ctx->pc = 0x470d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x470d04: 0xb06a001f  sdl         $t2, 0x1F($v1)
    ctx->pc = 0x470d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x470d08: 0xb46a0018  sdr         $t2, 0x18($v1)
    ctx->pc = 0x470d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x470d0c: 0x68820027  ldl         $v0, 0x27($a0)
    ctx->pc = 0x470d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x470d10: 0x6c820020  ldr         $v0, 0x20($a0)
    ctx->pc = 0x470d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x470d14: 0x6888002f  ldl         $t0, 0x2F($a0)
    ctx->pc = 0x470d14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x470d18: 0x6c880028  ldr         $t0, 0x28($a0)
    ctx->pc = 0x470d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x470d1c: 0x8c890030  lw          $t1, 0x30($a0)
    ctx->pc = 0x470d1cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x470d20: 0xb0620027  sdl         $v0, 0x27($v1)
    ctx->pc = 0x470d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x470d24: 0xb4620020  sdr         $v0, 0x20($v1)
    ctx->pc = 0x470d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x470d28: 0xb068002f  sdl         $t0, 0x2F($v1)
    ctx->pc = 0x470d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x470d2c: 0xb4680028  sdr         $t0, 0x28($v1)
    ctx->pc = 0x470d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x470d30: 0x1200ffe1  beqz        $s0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x470D30u;
    {
        const bool branch_taken_0x470d30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x470D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470D30u;
        // 0x470d34: 0xac690030  sw          $t1, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470d30) {
            ctx->pc = 0x470CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_470cb8;
        }
    }
    ctx->pc = 0x470D38u;
    // 0x470d38: 0x93828272  lbu         $v0, -0x7D8E($gp)
    ctx->pc = 0x470d38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935154)));
label_470d3c:
    // 0x470d3c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x470d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x470d40: 0xa3828272  sb          $v0, -0x7D8E($gp)
    ctx->pc = 0x470d40u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935154), (uint8_t)GPR_U32(ctx, 2));
    // 0x470d44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x470d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_470d48:
    // 0x470d48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x470d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x470d4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x470d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x470d50: 0x3e00008  jr          $ra
    ctx->pc = 0x470D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470D50u;
        // 0x470d54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470D58u;
}

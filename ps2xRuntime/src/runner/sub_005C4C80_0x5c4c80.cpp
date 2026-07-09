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

// Function: sub_005C4C80
// Address: 0x5c4c80 - 0x5c4f58
void sub_005C4C80_0x5c4c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C4C80_0x5c4c80");
#endif

    switch (ctx->pc) {
        case 0x5c4cc4u: goto label_5c4cc4;
        case 0x5c4d40u: goto label_5c4d40;
        case 0x5c4d54u: goto label_5c4d54;
        case 0x5c4dc4u: goto label_5c4dc4;
        case 0x5c4ddcu: goto label_5c4ddc;
        case 0x5c4e0cu: goto label_5c4e0c;
        case 0x5c4e34u: goto label_5c4e34;
        case 0x5c4e50u: goto label_5c4e50;
        case 0x5c4e64u: goto label_5c4e64;
        case 0x5c4e90u: goto label_5c4e90;
        case 0x5c4ea4u: goto label_5c4ea4;
        case 0x5c4f14u: goto label_5c4f14;
        default: break;
    }

    ctx->pc = 0x5c4c80u;

    // 0x5c4c80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5c4c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5c4c84: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5c4c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5c4c88: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5c4c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5c4c8c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5c4c8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4c90: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5c4c90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4c94: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5c4c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5c4c98: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5c4c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5c4c9c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5c4c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5c4ca0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c4ca0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4ca4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5c4ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5c4ca8: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x5c4ca8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4cac: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5c4cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5c4cb0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5c4cb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c4cb4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5c4cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5c4cb8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5c4cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5c4cbc: 0xc168916  jal         func_5A2458
    ctx->pc = 0x5C4CBCu;
    SET_GPR_U32(ctx, 31, 0x5C4CC4u);
    ctx->pc = 0x5C4CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4CBCu;
    // 0x5c4cc0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x5C4CBCu, 0x5C4CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4CC4u;
label_5c4cc4:
    // 0x5c4cc4: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x5c4cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5c4cc8: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x5c4cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5c4ccc: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x5c4cccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5c4cd0: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x5c4cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5c4cd4: 0x68450017  ldl         $a1, 0x17($v0)
    ctx->pc = 0x5c4cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5c4cd8: 0x6c450010  ldr         $a1, 0x10($v0)
    ctx->pc = 0x5c4cd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5c4cdc: 0x6846001f  ldl         $a2, 0x1F($v0)
    ctx->pc = 0x5c4cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5c4ce0: 0x6c460018  ldr         $a2, 0x18($v0)
    ctx->pc = 0x5c4ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5c4ce4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x5c4ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4ce8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x5c4ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4cec: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x5c4cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4cf0: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x5c4cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4cf4: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x5c4cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4cf8: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x5c4cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4cfc: 0xb3a6001f  sdl         $a2, 0x1F($sp)
    ctx->pc = 0x5c4cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4d00: 0xb7a60018  sdr         $a2, 0x18($sp)
    ctx->pc = 0x5c4d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4d04: 0x68430027  ldl         $v1, 0x27($v0)
    ctx->pc = 0x5c4d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5c4d08: 0x6c430020  ldr         $v1, 0x20($v0)
    ctx->pc = 0x5c4d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5c4d0c: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x5c4d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4d10: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x5c4d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c4d14: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x5c4d14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c4d18: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x5c4d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x5c4d1c: 0x2462ffcd  addiu       $v0, $v1, -0x33
    ctx->pc = 0x5c4d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
    // 0x5c4d20: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5c4d20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c4d24: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C4D24u;
    {
        const bool branch_taken_0x5c4d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C4D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4D24u;
        // 0x5c4d28: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4d24) {
            ctx->pc = 0x5C4D40u;
            goto label_5c4d40;
        }
    }
    ctx->pc = 0x5C4D2Cu;
    // 0x5c4d2c: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x5c4d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x5c4d30: 0x54620020  bnel        $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5C4D30u;
    {
        const bool branch_taken_0x5c4d30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c4d30) {
            ctx->pc = 0x5C4D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C4D30u;
            // 0x5c4d34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C4DB4u;
            goto label_5c4db4;
        }
    }
    ctx->pc = 0x5C4D38u;
    // 0x5c4d38: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5c4d38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4d3c: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x5c4d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5c4d40:
    // 0x5c4d40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4d44: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x5c4d44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x5c4d48: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c4d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c4d4c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4D4Cu;
    SET_GPR_U32(ctx, 31, 0x5C4D54u);
    ctx->pc = 0x5C4D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4D4Cu;
    // 0x5c4d50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4D4Cu, 0x5C4D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4D54u;
label_5c4d54:
    // 0x5c4d54: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x5c4d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5c4d58: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x5c4d58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5c4d5c: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x5c4d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5c4d60: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x5c4d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x5c4d64: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x5c4d64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c4d68: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x5c4d68u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5c4d6c: 0x88470003  lwl         $a3, 0x3($v0)
    ctx->pc = 0x5c4d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x5c4d70: 0x98470000  lwr         $a3, 0x0($v0)
    ctx->pc = 0x5c4d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x5c4d74: 0xaa070003  swl         $a3, 0x3($s0)
    ctx->pc = 0x5c4d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c4d78: 0x2e44000a  sltiu       $a0, $s2, 0xA
    ctx->pc = 0x5c4d78u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5c4d7c: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x5C4D7Cu;
    {
        const bool branch_taken_0x5c4d7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4D7Cu;
        // 0x5c4d80: 0xba070000  swr         $a3, 0x0($s0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4d7c) {
            ctx->pc = 0x5C4DB0u;
            goto label_5c4db0;
        }
    }
    ctx->pc = 0x5C4D84u;
    // 0x5c4d84: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x5c4d84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5c4d88: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5c4d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5c4d8c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x5c4d8cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c4d90: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x5c4d90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x5c4d94: 0x2482ffcd  addiu       $v0, $a0, -0x33
    ctx->pc = 0x5c4d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967245));
    // 0x5c4d98: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5c4d98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5c4d9c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x5C4D9Cu;
    {
        const bool branch_taken_0x5c4d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C4DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4D9Cu;
        // 0x5c4da0: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4d9c) {
            ctx->pc = 0x5C4D40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c4d40;
        }
    }
    ctx->pc = 0x5C4DA4u;
    // 0x5c4da4: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x5c4da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x5c4da8: 0x5082ffe5  beql        $a0, $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x5C4DA8u;
    {
        const bool branch_taken_0x5c4da8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c4da8) {
            ctx->pc = 0x5C4DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C4DA8u;
            // 0x5c4dac: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C4D40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c4d40;
        }
    }
    ctx->pc = 0x5C4DB0u;
label_5c4db0:
    // 0x5c4db0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5c4db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5c4db4:
    // 0x5c4db4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c4db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4db8: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x5c4db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c4dbc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C4DBCu;
    SET_GPR_U32(ctx, 31, 0x5C4DC4u);
    ctx->pc = 0x5C4DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4DBCu;
    // 0x5c4dc0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C4DBCu, 0x5C4DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4DC4u;
label_5c4dc4:
    // 0x5c4dc4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5c4dc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c4dc8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5c4dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4dcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c4dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4dd0: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x5c4dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5c4dd4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C4DD4u;
    SET_GPR_U32(ctx, 31, 0x5C4DDCu);
    ctx->pc = 0x5C4DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4DD4u;
    // 0x5c4dd8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C4DD4u, 0x5C4DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4DDCu;
label_5c4ddc:
    // 0x5c4ddc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5c4ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c4de0: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x5c4de0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x5c4de4: 0x50182b  sltu        $v1, $v0, $s0
    ctx->pc = 0x5c4de4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x5c4de8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x5c4de8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x5c4dec: 0x203100a  movz        $v0, $s0, $v1
    ctx->pc = 0x5c4decu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x5c4df0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4df4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5c4df4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5c4df8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x5c4df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x5c4dfc: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x5c4dfcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5c4e00: 0x42440  sll         $a0, $a0, 17
    ctx->pc = 0x5c4e00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    // 0x5c4e04: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5C4E04u;
    SET_GPR_U32(ctx, 31, 0x5C4E0Cu);
    ctx->pc = 0x5C4E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4E04u;
    // 0x5c4e08: 0x862024  and         $a0, $a0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5C4E04u, 0x5C4E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4E0Cu;
label_5c4e0c:
    // 0x5c4e0c: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x5c4e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x5c4e10: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5c4e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5c4e14: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5c4e14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5c4e18: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C4E18u;
    {
        const bool branch_taken_0x5c4e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C4E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4E18u;
        // 0x5c4e1c: 0x112880  sll         $a1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4e18) {
            ctx->pc = 0x5C4E3Cu;
            goto label_5c4e3c;
        }
    }
    ctx->pc = 0x5C4E20u;
    // 0x5c4e20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5c4e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4e24: 0x2652821  addu        $a1, $s3, $a1
    ctx->pc = 0x5c4e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x5c4e28: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5c4e28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4e2c: 0xc17128e  jal         func_5C4A38
    ctx->pc = 0x5C4E2Cu;
    SET_GPR_U32(ctx, 31, 0x5C4E34u);
    ctx->pc = 0x5C4E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4E2Cu;
    // 0x5c4e30: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C4A38u, 0x5C4E2Cu, 0x5C4E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4E34u;
label_5c4e34:
    // 0x5c4e34: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C4E34u;
    {
        const bool branch_taken_0x5c4e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4E34u;
        // 0x5c4e38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4e34) {
            ctx->pc = 0x5C4E54u;
            goto label_5c4e54;
        }
    }
    ctx->pc = 0x5C4E3Cu;
label_5c4e3c:
    // 0x5c4e3c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5c4e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4e40: 0x2652821  addu        $a1, $s3, $a1
    ctx->pc = 0x5c4e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x5c4e44: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5c4e44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4e48: 0xc17128e  jal         func_5C4A38
    ctx->pc = 0x5C4E48u;
    SET_GPR_U32(ctx, 31, 0x5C4E50u);
    ctx->pc = 0x5C4E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4E48u;
    // 0x5c4e4c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C4A38u, 0x5C4E48u, 0x5C4E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4E50u;
label_5c4e50:
    // 0x5c4e50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c4e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c4e54:
    // 0x5c4e54: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5c4e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4e58: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x5c4e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5c4e5c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C4E5Cu;
    SET_GPR_U32(ctx, 31, 0x5C4E64u);
    ctx->pc = 0x5C4E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4E5Cu;
    // 0x5c4e60: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C4E5Cu, 0x5C4E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4E64u;
label_5c4e64:
    // 0x5c4e64: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c4e64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c4e68: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x5c4e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x5c4e6c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x5c4e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5c4e70: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x5c4e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5c4e74: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x5c4e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x5c4e78: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x5c4e78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5c4e7c: 0x2e43000a  sltiu       $v1, $s2, 0xA
    ctx->pc = 0x5c4e7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5c4e80: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x5C4E80u;
    {
        const bool branch_taken_0x5c4e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4E80u;
        // 0x5c4e84: 0xa0440001  sb          $a0, 0x1($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4e80) {
            ctx->pc = 0x5C4EF4u;
            goto label_5c4ef4;
        }
    }
    ctx->pc = 0x5C4E88u;
    // 0x5c4e88: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x5c4e88u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5c4e8c: 0x0  nop
    ctx->pc = 0x5c4e8cu;
    // NOP
label_5c4e90:
    // 0x5c4e90: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c4e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c4e94: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x5c4e94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x5c4e98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4e9c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4E9Cu;
    SET_GPR_U32(ctx, 31, 0x5C4EA4u);
    ctx->pc = 0x5C4EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4E9Cu;
    // 0x5c4ea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4E9Cu, 0x5C4EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4EA4u;
label_5c4ea4:
    // 0x5c4ea4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x5c4ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5c4ea8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5c4ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5c4eac: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x5c4eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x5c4eb0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c4eb0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c4eb4: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x5c4eb4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c4eb8: 0x2e24000a  sltiu       $a0, $s1, 0xA
    ctx->pc = 0x5c4eb8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5c4ebc: 0x88660003  lwl         $a2, 0x3($v1)
    ctx->pc = 0x5c4ebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x5c4ec0: 0x98660000  lwr         $a2, 0x0($v1)
    ctx->pc = 0x5c4ec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x5c4ec4: 0xaa060003  swl         $a2, 0x3($s0)
    ctx->pc = 0x5c4ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c4ec8: 0xba060000  swr         $a2, 0x0($s0)
    ctx->pc = 0x5c4ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5c4ecc: 0x30a2007f  andi        $v0, $a1, 0x7F
    ctx->pc = 0x5c4eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x5c4ed0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C4ED0u;
    {
        const bool branch_taken_0x5c4ed0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4ED0u;
        // 0x5c4ed4: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4ed0) {
            ctx->pc = 0x5C4EF4u;
            goto label_5c4ef4;
        }
    }
    ctx->pc = 0x5C4ED8u;
    // 0x5c4ed8: 0x30a20080  andi        $v0, $a1, 0x80
    ctx->pc = 0x5c4ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x5c4edc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C4EDCu;
    {
        const bool branch_taken_0x5c4edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C4EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4EDCu;
        // 0x5c4ee0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4edc) {
            ctx->pc = 0x5C4EF4u;
            goto label_5c4ef4;
        }
    }
    ctx->pc = 0x5C4EE4u;
    // 0x5c4ee4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5c4ee4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c4ee8: 0x2e43000a  sltiu       $v1, $s2, 0xA
    ctx->pc = 0x5c4ee8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5c4eec: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x5C4EECu;
    {
        const bool branch_taken_0x5c4eec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C4EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4EECu;
        // 0x5c4ef0: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4eec) {
            ctx->pc = 0x5C4E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c4e90;
        }
    }
    ctx->pc = 0x5C4EF4u;
label_5c4ef4:
    // 0x5c4ef4: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x5c4ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x5c4ef8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5C4EF8u;
    {
        const bool branch_taken_0x5c4ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4EF8u;
        // 0x5c4efc: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4ef8) {
            ctx->pc = 0x5C4F24u;
            goto label_5c4f24;
        }
    }
    ctx->pc = 0x5C4F00u;
    // 0x5c4f00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c4f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4f04: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x5c4f04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c4f08: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c4f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c4f0c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C4F0Cu;
    SET_GPR_U32(ctx, 31, 0x5C4F14u);
    ctx->pc = 0x5C4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C4F0Cu;
    // 0x5c4f10: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C4F0Cu, 0x5C4F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C4F14u;
label_5c4f14:
    // 0x5c4f14: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x5c4f14u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c4f18: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x5c4f18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x5c4f1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C4F1Cu;
    {
        const bool branch_taken_0x5c4f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C4F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4F1Cu;
        // 0x5c4f20: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c4f1c) {
            ctx->pc = 0x5C4F28u;
            goto label_5c4f28;
        }
    }
    ctx->pc = 0x5C4F24u;
label_5c4f24:
    // 0x5c4f24: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5c4f24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c4f28:
    // 0x5c4f28: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x5c4f28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c4f2c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5c4f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c4f30: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5c4f30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c4f34: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5c4f34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c4f38: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5c4f38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c4f3c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5c4f3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c4f40: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5c4f40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c4f44: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5c4f44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c4f48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5c4f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c4f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C4F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C4F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C4F4Cu;
        // 0x5c4f50: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C4F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C4F54u;
    // 0x5c4f54: 0x0  nop
    ctx->pc = 0x5c4f54u;
    // NOP
}

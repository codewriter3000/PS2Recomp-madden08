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

// Function: sub_005D7C80
// Address: 0x5d7c80 - 0x5d7eb0
void sub_005D7C80_0x5d7c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D7C80_0x5d7c80");
#endif

    switch (ctx->pc) {
        case 0x5d7cccu: goto label_5d7ccc;
        case 0x5d7cf4u: goto label_5d7cf4;
        case 0x5d7d30u: goto label_5d7d30;
        case 0x5d7d84u: goto label_5d7d84;
        case 0x5d7e08u: goto label_5d7e08;
        case 0x5d7e48u: goto label_5d7e48;
        case 0x5d7e64u: goto label_5d7e64;
        case 0x5d7e74u: goto label_5d7e74;
        case 0x5d7e90u: goto label_5d7e90;
        default: break;
    }

    ctx->pc = 0x5d7c80u;

    // 0x5d7c80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5d7c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5d7c84: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d7c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d7c88: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d7c88u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d7c8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5d7c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5d7c90: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d7c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5d7c94: 0x24100290  addiu       $s0, $zero, 0x290
    ctx->pc = 0x5d7c94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d7c98: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5d7c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5d7c9c: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x5d7c9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d7ca0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5d7ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5d7ca4: 0x2451e5e0  addiu       $s1, $v0, -0x1A20
    ctx->pc = 0x5d7ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d7ca8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5d7ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5d7cac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d7cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d7cb0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5d7cb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7cb4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x5d7cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5d7cb8: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d7cb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d7cbc: 0x50400075  beql        $v0, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x5D7CBCu;
    {
        const bool branch_taken_0x5d7cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7cbc) {
            ctx->pc = 0x5D7CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D7CBCu;
            // 0x5d7cc0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7E94u;
            goto label_5d7e94;
        }
    }
    ctx->pc = 0x5D7CC4u;
    // 0x5d7cc4: 0xc1a3da6  jal         func_68F698
    ctx->pc = 0x5D7CC4u;
    SET_GPR_U32(ctx, 31, 0x5D7CCCu);
    ctx->pc = 0x5D7CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7CC4u;
    // 0x5d7cc8: 0x3c120093  lui         $s2, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)147 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68F698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F698u, 0x5D7CC4u, 0x5D7CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7CCCu;
label_5d7ccc:
    // 0x5d7ccc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d7cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d7cd0: 0x8c422858  lw          $v0, 0x2858($v0)
    ctx->pc = 0x5d7cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912858u));
    // 0x5d7cd4: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x5d7cd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d7cd8: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x5d7cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5d7cdc: 0x94430284  lhu         $v1, 0x284($v0)
    ctx->pc = 0x5d7cdcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 644)));
    // 0x5d7ce0: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x5d7ce0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5d7ce4: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x5D7CE4u;
    {
        const bool branch_taken_0x5d7ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7CE4u;
        // 0x5d7ce8: 0x8f8250e8  lw          $v0, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7ce4) {
            ctx->pc = 0x5D7DD8u;
            goto label_5d7dd8;
        }
    }
    ctx->pc = 0x5D7CECu;
    // 0x5d7cec: 0xc1760f6  jal         func_5D83D8
    ctx->pc = 0x5D7CECu;
    SET_GPR_U32(ctx, 31, 0x5D7CF4u);
    ctx->pc = 0x5D83D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D83D8u, 0x5D7CECu, 0x5D7CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7CF4u;
label_5d7cf4:
    // 0x5d7cf4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d7cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d7cf8: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d7cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d7cfc: 0x26250290  addiu       $a1, $s1, 0x290
    ctx->pc = 0x5d7cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    // 0x5d7d00: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x5d7d00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d7d04: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x5d7d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x5d7d08: 0xac820280  sw          $v0, 0x280($a0)
    ctx->pc = 0x5d7d08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 640), GPR_U32(ctx, 2));
    // 0x5d7d0c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x5d7d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5d7d10: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x5d7d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7d14: 0x94620284  lhu         $v0, 0x284($v1)
    ctx->pc = 0x5d7d14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 644)));
    // 0x5d7d18: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x5d7d18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d7d1c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5d7d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5d7d20: 0xc21825  or          $v1, $a2, $v0
    ctx->pc = 0x5d7d20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x5d7d24: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x5d7d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x5d7d28: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5D7D28u;
    {
        const bool branch_taken_0x5d7d28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7D28u;
        // 0x5d7d2c: 0x24c30280  addiu       $v1, $a2, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7d28) {
            ctx->pc = 0x5D7D84u;
            goto label_5d7d84;
        }
    }
    ctx->pc = 0x5D7D30u;
label_5d7d30:
    // 0x5d7d30: 0x68c40007  ldl         $a0, 0x7($a2)
    ctx->pc = 0x5d7d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5d7d34: 0x6cc40000  ldr         $a0, 0x0($a2)
    ctx->pc = 0x5d7d34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5d7d38: 0x68c5000f  ldl         $a1, 0xF($a2)
    ctx->pc = 0x5d7d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5d7d3c: 0x6cc50008  ldr         $a1, 0x8($a2)
    ctx->pc = 0x5d7d3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5d7d40: 0x68c70017  ldl         $a3, 0x17($a2)
    ctx->pc = 0x5d7d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5d7d44: 0x6cc70010  ldr         $a3, 0x10($a2)
    ctx->pc = 0x5d7d44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5d7d48: 0x68c8001f  ldl         $t0, 0x1F($a2)
    ctx->pc = 0x5d7d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5d7d4c: 0x6cc80018  ldr         $t0, 0x18($a2)
    ctx->pc = 0x5d7d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5d7d50: 0xb0440007  sdl         $a0, 0x7($v0)
    ctx->pc = 0x5d7d50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d7d54: 0xb4440000  sdr         $a0, 0x0($v0)
    ctx->pc = 0x5d7d54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d7d58: 0xb045000f  sdl         $a1, 0xF($v0)
    ctx->pc = 0x5d7d58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d7d5c: 0xb4450008  sdr         $a1, 0x8($v0)
    ctx->pc = 0x5d7d5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d7d60: 0xb0470017  sdl         $a3, 0x17($v0)
    ctx->pc = 0x5d7d60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d7d64: 0xb4470010  sdr         $a3, 0x10($v0)
    ctx->pc = 0x5d7d64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d7d68: 0xb048001f  sdl         $t0, 0x1F($v0)
    ctx->pc = 0x5d7d68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d7d6c: 0xb4480018  sdr         $t0, 0x18($v0)
    ctx->pc = 0x5d7d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d7d70: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x5d7d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x5d7d74: 0x14c3ffee  bne         $a2, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5D7D74u;
    {
        const bool branch_taken_0x5d7d74 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D7D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7D74u;
        // 0x5d7d78: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7d74) {
            ctx->pc = 0x5D7D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d7d30;
        }
    }
    ctx->pc = 0x5D7D7Cu;
    // 0x5d7d7c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5D7D7Cu;
    {
        const bool branch_taken_0x5d7d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7d7c) {
            ctx->pc = 0x5D7DB0u;
            goto label_5d7db0;
        }
    }
    ctx->pc = 0x5D7D84u;
label_5d7d84:
    // 0x5d7d84: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x5d7d84u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5d7d88: 0xdcc50008  ld          $a1, 0x8($a2)
    ctx->pc = 0x5d7d88u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x5d7d8c: 0xdcc70010  ld          $a3, 0x10($a2)
    ctx->pc = 0x5d7d8cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x5d7d90: 0xdcc80018  ld          $t0, 0x18($a2)
    ctx->pc = 0x5d7d90u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x5d7d94: 0xfc440000  sd          $a0, 0x0($v0)
    ctx->pc = 0x5d7d94u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4));
    // 0x5d7d98: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x5d7d98u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
    // 0x5d7d9c: 0xfc470010  sd          $a3, 0x10($v0)
    ctx->pc = 0x5d7d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 7));
    // 0x5d7da0: 0xfc480018  sd          $t0, 0x18($v0)
    ctx->pc = 0x5d7da0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 8));
    // 0x5d7da4: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x5d7da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x5d7da8: 0x14c3fff6  bne         $a2, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x5D7DA8u;
    {
        const bool branch_taken_0x5d7da8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D7DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7DA8u;
        // 0x5d7dac: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7da8) {
            ctx->pc = 0x5D7D84u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d7d84;
        }
    }
    ctx->pc = 0x5D7DB0u;
label_5d7db0:
    // 0x5d7db0: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x5d7db0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5d7db4: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x5d7db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5d7db8: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x5d7db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5d7dbc: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x5d7dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5d7dc0: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x5d7dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d7dc4: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x5d7dc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d7dc8: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x5d7dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d7dcc: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x5d7dccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5d7dd0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d7dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d7dd4: 0x8c422858  lw          $v0, 0x2858($v0)
    ctx->pc = 0x5d7dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912858u));
label_5d7dd8:
    // 0x5d7dd8: 0x24110290  addiu       $s1, $zero, 0x290
    ctx->pc = 0x5d7dd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d7ddc: 0x2670e5e0  addiu       $s0, $s3, -0x1A20
    ctx->pc = 0x5d7ddcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294960608));
    // 0x5d7de0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5d7de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5d7de4: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x5d7de4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d7de8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5d7de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5d7dec: 0xa4430284  sh          $v1, 0x284($v0)
    ctx->pc = 0x5d7decu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 644), (uint16_t)GPR_U32(ctx, 3));
    // 0x5d7df0: 0xa040028c  sb          $zero, 0x28C($v0)
    ctx->pc = 0x5d7df0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 652), (uint8_t)GPR_U32(ctx, 0));
    // 0x5d7df4: 0xa4400286  sh          $zero, 0x286($v0)
    ctx->pc = 0x5d7df4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 646), (uint16_t)GPR_U32(ctx, 0));
    // 0x5d7df8: 0xa4400288  sh          $zero, 0x288($v0)
    ctx->pc = 0x5d7df8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 648), (uint16_t)GPR_U32(ctx, 0));
    // 0x5d7dfc: 0xa040028a  sb          $zero, 0x28A($v0)
    ctx->pc = 0x5d7dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 650), (uint8_t)GPR_U32(ctx, 0));
    // 0x5d7e00: 0xc175f0a  jal         func_5D7C28
    ctx->pc = 0x5D7E00u;
    SET_GPR_U32(ctx, 31, 0x5D7E08u);
    ctx->pc = 0x5D7E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7E00u;
    // 0x5d7e04: 0xa040028b  sb          $zero, 0x28B($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 651), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C28u, 0x5D7E00u, 0x5D7E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7E08u;
label_5d7e08:
    // 0x5d7e08: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5d7e08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5d7e0c: 0x8ca52858  lw          $a1, 0x2858($a1)
    ctx->pc = 0x5d7e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912858u));
    // 0x5d7e10: 0x26060280  addiu       $a2, $s0, 0x280
    ctx->pc = 0x5d7e10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 640));
    // 0x5d7e14: 0x2647ed90  addiu       $a3, $s2, -0x1270
    ctx->pc = 0x5d7e14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962576));
    // 0x5d7e18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d7e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7e1c: 0xb11818  mult        $v1, $a1, $s1
    ctx->pc = 0x5d7e1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d7e20: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x5d7e20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5d7e24: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x5d7e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x5d7e28: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x5d7e28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x5d7e2c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x5d7e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x5d7e30: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5d7e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5d7e34: 0xa060028e  sb          $zero, 0x28E($v1)
    ctx->pc = 0x5d7e34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 654), (uint8_t)GPR_U32(ctx, 0));
    // 0x5d7e38: 0xa060028d  sb          $zero, 0x28D($v1)
    ctx->pc = 0x5d7e38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 653), (uint8_t)GPR_U32(ctx, 0));
    // 0x5d7e3c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x5d7e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5d7e40: 0xc1bd89a  jal         func_6F6268
    ctx->pc = 0x5D7E40u;
    SET_GPR_U32(ctx, 31, 0x5D7E48u);
    ctx->pc = 0x5D7E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7E40u;
    // 0x5d7e44: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6268u, 0x5D7E40u, 0x5D7E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7E48u;
label_5d7e48:
    // 0x5d7e48: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5d7e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5d7e4c: 0x8ca52858  lw          $a1, 0x2858($a1)
    ctx->pc = 0x5d7e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912858u));
    // 0x5d7e50: 0x3c044d53  lui         $a0, 0x4D53
    ctx->pc = 0x5d7e50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19795 << 16));
    // 0x5d7e54: 0x34844447  ori         $a0, $a0, 0x4447
    ctx->pc = 0x5d7e54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17479);
    // 0x5d7e58: 0xb11018  mult        $v0, $a1, $s1
    ctx->pc = 0x5d7e58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d7e5c: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x5D7E5Cu;
    SET_GPR_U32(ctx, 31, 0x5D7E64u);
    ctx->pc = 0x5D7E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7E5Cu;
    // 0x5d7e60: 0x502821  addu        $a1, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x5D7E5Cu, 0x5D7E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7E64u;
label_5d7e64:
    // 0x5d7e64: 0x8f8399c8  lw          $v1, -0x6638($gp)
    ctx->pc = 0x5d7e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941128)));
    // 0x5d7e68: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5d7e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5d7e6c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5D7E6Cu;
    SET_GPR_U32(ctx, 31, 0x5D7E74u);
    ctx->pc = 0x5D7E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7E6Cu;
    // 0x5d7e70: 0xaf8399c8  sw          $v1, -0x6638($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941128), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D7E6Cu, 0x5D7E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7E74u;
label_5d7e74:
    // 0x5d7e74: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5d7e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d7e78: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D7E78u;
    {
        const bool branch_taken_0x5d7e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D7E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7E78u;
        // 0x5d7e7c: 0x8f8299cc  lw          $v0, -0x6634($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7e78) {
            ctx->pc = 0x5D7E88u;
            goto label_5d7e88;
        }
    }
    ctx->pc = 0x5D7E80u;
    // 0x5d7e80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5d7e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5d7e84: 0xaf8299cc  sw          $v0, -0x6634($gp)
    ctx->pc = 0x5d7e84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941132), GPR_U32(ctx, 2));
label_5d7e88:
    // 0x5d7e88: 0xc1a4ac2  jal         func_692B08
    ctx->pc = 0x5D7E88u;
    SET_GPR_U32(ctx, 31, 0x5D7E90u);
    ctx->pc = 0x692B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692B08u, 0x5D7E88u, 0x5D7E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7E90u;
label_5d7e90:
    // 0x5d7e90: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5d7e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5d7e94:
    // 0x5d7e94: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5d7e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d7e98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5d7e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d7e9c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5d7e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d7ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d7ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d7ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7EA4u;
        // 0x5d7ea8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7EACu;
    // 0x5d7eac: 0x0  nop
    ctx->pc = 0x5d7eacu;
    // NOP
}

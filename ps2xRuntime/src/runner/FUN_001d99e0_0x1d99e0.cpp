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

// Function: FUN_001d99e0
// Address: 0x1d99e0 - 0x1da560
void FUN_001d99e0_0x1d99e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d99e0_0x1d99e0");
#endif

    switch (ctx->pc) {
        case 0x1d9a14u: goto label_1d9a14;
        case 0x1d9a20u: goto label_1d9a20;
        case 0x1d9a40u: goto label_1d9a40;
        case 0x1d9aa0u: goto label_1d9aa0;
        case 0x1d9b10u: goto label_1d9b10;
        case 0x1d9bc0u: goto label_1d9bc0;
        case 0x1d9c10u: goto label_1d9c10;
        case 0x1d9c50u: goto label_1d9c50;
        case 0x1d9c5cu: goto label_1d9c5c;
        case 0x1d9c88u: goto label_1d9c88;
        case 0x1d9c98u: goto label_1d9c98;
        case 0x1d9ce8u: goto label_1d9ce8;
        case 0x1d9d0cu: goto label_1d9d0c;
        case 0x1d9d38u: goto label_1d9d38;
        case 0x1d9d5cu: goto label_1d9d5c;
        case 0x1d9db0u: goto label_1d9db0;
        case 0x1d9e18u: goto label_1d9e18;
        case 0x1d9e50u: goto label_1d9e50;
        case 0x1d9ed8u: goto label_1d9ed8;
        case 0x1d9f18u: goto label_1d9f18;
        case 0x1d9f28u: goto label_1d9f28;
        case 0x1d9f48u: goto label_1d9f48;
        case 0x1d9f60u: goto label_1d9f60;
        case 0x1d9f98u: goto label_1d9f98;
        case 0x1d9fd8u: goto label_1d9fd8;
        case 0x1da07cu: goto label_1da07c;
        case 0x1da094u: goto label_1da094;
        case 0x1da0d8u: goto label_1da0d8;
        case 0x1da0e8u: goto label_1da0e8;
        case 0x1da0fcu: goto label_1da0fc;
        case 0x1da164u: goto label_1da164;
        case 0x1da17cu: goto label_1da17c;
        case 0x1da1a8u: goto label_1da1a8;
        case 0x1da238u: goto label_1da238;
        case 0x1da2d4u: goto label_1da2d4;
        case 0x1da318u: goto label_1da318;
        case 0x1da358u: goto label_1da358;
        case 0x1da3a0u: goto label_1da3a0;
        case 0x1da400u: goto label_1da400;
        case 0x1da458u: goto label_1da458;
        case 0x1da4f4u: goto label_1da4f4;
        case 0x1da508u: goto label_1da508;
        default: break;
    }

    ctx->pc = 0x1d99e0u;

    // 0x1d99e0: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x1d99e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x1d99e4: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x1d99e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
    // 0x1d99e8: 0x7fb40200  sq          $s4, 0x200($sp)
    ctx->pc = 0x1d99e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 20));
    // 0x1d99ec: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x1d99ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
    // 0x1d99f0: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x1d99f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
    // 0x1d99f4: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x1d99f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
    // 0x1d99f8: 0x7fb501f0  sq          $s5, 0x1F0($sp)
    ctx->pc = 0x1d99f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 21));
    // 0x1d99fc: 0x7fb601e0  sq          $s6, 0x1E0($sp)
    ctx->pc = 0x1d99fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 22));
    // 0x1d9a00: 0x7fb701d0  sq          $s7, 0x1D0($sp)
    ctx->pc = 0x1d9a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 23));
    // 0x1d9a04: 0x7fbe01c0  sq          $fp, 0x1C0($sp)
    ctx->pc = 0x1d9a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 30));
    // 0x1d9a08: 0xffbf01b0  sd          $ra, 0x1B0($sp)
    ctx->pc = 0x1d9a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 31));
    // 0x1d9a0c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1D9A0Cu;
    SET_GPR_U32(ctx, 31, 0x1D9A14u);
    ctx->pc = 0x1D9A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A0Cu;
    // 0x1d9a10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1D9A0Cu, 0x1D9A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A14u;
label_1d9a14:
    // 0x1d9a14: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x1d9a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1d9a18: 0xc078476  jal         func_1E11D8
    ctx->pc = 0x1D9A18u;
    SET_GPR_U32(ctx, 31, 0x1D9A20u);
    ctx->pc = 0x1D9A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9A18u;
    // 0x1d9a1c: 0xafa20194  sw          $v0, 0x194($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E11D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E11D8u, 0x1D9A18u, 0x1D9A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9A20u;
label_1d9a20:
    // 0x1d9a20: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d9a20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9a24: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d9a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d9a28: 0x32020007  andi        $v0, $s0, 0x7
    ctx->pc = 0x1d9a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x1d9a2c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D9A2Cu;
    {
        const bool branch_taken_0x1d9a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9A2Cu;
        // 0x1d9a30: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9a2c) {
            ctx->pc = 0x1D9A94u;
            goto label_1d9a94;
        }
    }
    ctx->pc = 0x1D9A34u;
    // 0x1d9a34: 0x26020040  addiu       $v0, $s0, 0x40
    ctx->pc = 0x1d9a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1d9a38: 0x26070020  addiu       $a3, $s0, 0x20
    ctx->pc = 0x1d9a38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1d9a3c: 0x26050038  addiu       $a1, $s0, 0x38
    ctx->pc = 0x1d9a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_1d9a40:
    // 0x1d9a40: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x1d9a40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1d9a44: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x1d9a44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1d9a48: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x1d9a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1d9a4c: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x1d9a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1d9a50: 0x68690017  ldl         $t1, 0x17($v1)
    ctx->pc = 0x1d9a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1d9a54: 0x6c690010  ldr         $t1, 0x10($v1)
    ctx->pc = 0x1d9a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1d9a58: 0x686a001f  ldl         $t2, 0x1F($v1)
    ctx->pc = 0x1d9a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1d9a5c: 0x6c6a0018  ldr         $t2, 0x18($v1)
    ctx->pc = 0x1d9a5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1d9a60: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x1d9a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d9a64: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x1d9a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d9a68: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x1d9a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d9a6c: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x1d9a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d9a70: 0xb0890017  sdl         $t1, 0x17($a0)
    ctx->pc = 0x1d9a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d9a74: 0xb4890010  sdr         $t1, 0x10($a0)
    ctx->pc = 0x1d9a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d9a78: 0xb08a001f  sdl         $t2, 0x1F($a0)
    ctx->pc = 0x1d9a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d9a7c: 0xb48a0018  sdr         $t2, 0x18($a0)
    ctx->pc = 0x1d9a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d9a80: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1d9a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1d9a84: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D9A84u;
    {
        const bool branch_taken_0x1d9a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D9A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9A84u;
        // 0x1d9a88: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9a84) {
            ctx->pc = 0x1D9A40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9a40;
        }
    }
    ctx->pc = 0x1D9A8Cu;
    // 0x1d9a8c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D9A8Cu;
    {
        const bool branch_taken_0x1d9a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9a8c) {
            ctx->pc = 0x1D9ACCu;
            goto label_1d9acc;
        }
    }
    ctx->pc = 0x1D9A94u;
label_1d9a94:
    // 0x1d9a94: 0x26020040  addiu       $v0, $s0, 0x40
    ctx->pc = 0x1d9a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1d9a98: 0x26070020  addiu       $a3, $s0, 0x20
    ctx->pc = 0x1d9a98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1d9a9c: 0x26050038  addiu       $a1, $s0, 0x38
    ctx->pc = 0x1d9a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_1d9aa0:
    // 0x1d9aa0: 0xdc660000  ld          $a2, 0x0($v1)
    ctx->pc = 0x1d9aa0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d9aa4: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x1d9aa4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1d9aa8: 0xdc690010  ld          $t1, 0x10($v1)
    ctx->pc = 0x1d9aa8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1d9aac: 0xdc6a0018  ld          $t2, 0x18($v1)
    ctx->pc = 0x1d9aacu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1d9ab0: 0xfc860000  sd          $a2, 0x0($a0)
    ctx->pc = 0x1d9ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 6));
    // 0x1d9ab4: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x1d9ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x1d9ab8: 0xfc890010  sd          $t1, 0x10($a0)
    ctx->pc = 0x1d9ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 9));
    // 0x1d9abc: 0xfc8a0018  sd          $t2, 0x18($a0)
    ctx->pc = 0x1d9abcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 10));
    // 0x1d9ac0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1d9ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1d9ac4: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D9AC4u;
    {
        const bool branch_taken_0x1d9ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D9AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9AC4u;
        // 0x1d9ac8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9ac4) {
            ctx->pc = 0x1D9AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9aa0;
        }
    }
    ctx->pc = 0x1D9ACCu;
label_1d9acc:
    // 0x1d9acc: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x1d9accu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1d9ad0: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x1d9ad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1d9ad4: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x1d9ad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d9ad8: 0x240f001f  addiu       $t7, $zero, 0x1F
    ctx->pc = 0x1d9ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1d9adc: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x1d9adcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d9ae0: 0x27ac0090  addiu       $t4, $sp, 0x90
    ctx->pc = 0x1d9ae0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d9ae4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x1d9ae4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9ae8: 0xa3a000b6  sb          $zero, 0xB6($sp)
    ctx->pc = 0x1d9ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 182), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9aec: 0xa3a000b7  sb          $zero, 0xB7($sp)
    ctx->pc = 0x1d9aecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 183), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d9af0: 0x2606002c  addiu       $a2, $s0, 0x2C
    ctx->pc = 0x1d9af0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x1d9af4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1d9af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9af8: 0x27ab009c  addiu       $t3, $sp, 0x9C
    ctx->pc = 0x1d9af8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1d9afc: 0x240e01ff  addiu       $t6, $zero, 0x1FF
    ctx->pc = 0x1d9afcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1d9b00: 0x27aa00a8  addiu       $t2, $sp, 0xA8
    ctx->pc = 0x1d9b00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1d9b04: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1d9b04u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1d9b08: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x1d9b08u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x1d9b0c: 0x0  nop
    ctx->pc = 0x1d9b0cu;
    // NOP
label_1d9b10:
    // 0x1d9b10: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1d9b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d9b14: 0x104f000c  beq         $v0, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1D9B14u;
    {
        const bool branch_taken_0x1d9b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D9B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B14u;
        // 0x1d9b18: 0x93a300b6  lbu         $v1, 0xB6($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 182)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b14) {
            ctx->pc = 0x1D9B48u;
            goto label_1d9b48;
        }
    }
    ctx->pc = 0x1D9B1Cu;
    // 0x1d9b1c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1d9b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d9b20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d9b20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d9b24: 0x1831821  addu        $v1, $t4, $v1
    ctx->pc = 0x1d9b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x1d9b28: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1d9b28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1d9b2c: 0x93a200b6  lbu         $v0, 0xB6($sp)
    ctx->pc = 0x1d9b2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 182)));
    // 0x1d9b30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d9b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d9b34: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x1d9b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1d9b38: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1d9b38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1d9b3c: 0x93a300b6  lbu         $v1, 0xB6($sp)
    ctx->pc = 0x1d9b3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 182)));
    // 0x1d9b40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d9b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d9b44: 0xa3a300b6  sb          $v1, 0xB6($sp)
    ctx->pc = 0x1d9b44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 182), (uint8_t)GPR_U32(ctx, 3));
label_1d9b48:
    // 0x1d9b48: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1d9b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1d9b4c: 0x106e0007  beq         $v1, $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D9B4Cu;
    {
        const bool branch_taken_0x1d9b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 14));
        ctx->pc = 0x1D9B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B4Cu;
        // 0x1d9b50: 0x93a200b7  lbu         $v0, 0xB7($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 183)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b4c) {
            ctx->pc = 0x1D9B6Cu;
            goto label_1d9b6c;
        }
    }
    ctx->pc = 0x1D9B54u;
    // 0x1d9b54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d9b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d9b58: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x1d9b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x1d9b5c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1d9b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1d9b60: 0x93a300b7  lbu         $v1, 0xB7($sp)
    ctx->pc = 0x1d9b60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 183)));
    // 0x1d9b64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d9b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d9b68: 0xa3a300b7  sb          $v1, 0xB7($sp)
    ctx->pc = 0x1d9b68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 183), (uint8_t)GPR_U32(ctx, 3));
label_1d9b6c:
    // 0x1d9b6c: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x1d9b6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9b70: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1d9b70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1d9b74: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x1d9b74u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d9b78: 0x12d4821  addu        $t1, $t1, $t5
    ctx->pc = 0x1d9b78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 13)));
    // 0x1d9b7c: 0x28e20003  slti        $v0, $a3, 0x3
    ctx->pc = 0x1d9b7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d9b80: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1d9b80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1d9b84: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1D9B84u;
    {
        const bool branch_taken_0x1d9b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B84u;
        // 0x1d9b88: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b84) {
            ctx->pc = 0x1D9B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9b10;
        }
    }
    ctx->pc = 0x1D9B8Cu;
    // 0x1d9b8c: 0x93a700b6  lbu         $a3, 0xB6($sp)
    ctx->pc = 0x1d9b8cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 182)));
    // 0x1d9b90: 0x28e20003  slti        $v0, $a3, 0x3
    ctx->pc = 0x1d9b90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d9b94: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D9B94u;
    {
        const bool branch_taken_0x1d9b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9B94u;
        // 0x1d9b98: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9b94) {
            ctx->pc = 0x1D9BE0u;
            goto label_1d9be0;
        }
    }
    ctx->pc = 0x1D9B9Cu;
    // 0x1d9b9c: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x1d9b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1d9ba0: 0x27a3009c  addiu       $v1, $sp, 0x9C
    ctx->pc = 0x1d9ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1d9ba4: 0x72400  sll         $a0, $a3, 16
    ctx->pc = 0x1d9ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1d9ba8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1d9ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1d9bac: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1d9bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d9bb0: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x1d9bb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1d9bb4: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x1d9bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1d9bb8: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1d9bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1d9bbc: 0x0  nop
    ctx->pc = 0x1d9bbcu;
    // NOP
label_1d9bc0:
    // 0x1d9bc0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d9bc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9bc4: 0xac68fff4  sw          $t0, -0xC($v1)
    ctx->pc = 0x1d9bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967284), GPR_U32(ctx, 8));
    // 0x1d9bc8: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x1d9bc8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d9bcc: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x1d9bccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x1d9bd0: 0x28e20003  slti        $v0, $a3, 0x3
    ctx->pc = 0x1d9bd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d9bd4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1d9bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1d9bd8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D9BD8u;
    {
        const bool branch_taken_0x1d9bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9BD8u;
        // 0x1d9bdc: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9bd8) {
            ctx->pc = 0x1D9BC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9bc0;
        }
    }
    ctx->pc = 0x1D9BE0u;
label_1d9be0:
    // 0x1d9be0: 0x93a700b7  lbu         $a3, 0xB7($sp)
    ctx->pc = 0x1d9be0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 183)));
    // 0x1d9be4: 0x28e20003  slti        $v0, $a3, 0x3
    ctx->pc = 0x1d9be4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d9be8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D9BE8u;
    {
        const bool branch_taken_0x1d9be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9BE8u;
        // 0x1d9bec: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9be8) {
            ctx->pc = 0x1D9C2Cu;
            goto label_1d9c2c;
        }
    }
    ctx->pc = 0x1D9BF0u;
    // 0x1d9bf0: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x1d9bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1d9bf4: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x1d9bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1d9bf8: 0x72400  sll         $a0, $a3, 16
    ctx->pc = 0x1d9bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1d9bfc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1d9bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1d9c00: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1d9c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d9c04: 0x240601ff  addiu       $a2, $zero, 0x1FF
    ctx->pc = 0x1d9c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1d9c08: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1d9c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1d9c0c: 0x0  nop
    ctx->pc = 0x1d9c0cu;
    // NOP
label_1d9c10:
    // 0x1d9c10: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d9c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9c14: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x1d9c14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x1d9c18: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x1d9c18u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d9c1c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1d9c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1d9c20: 0x28e20003  slti        $v0, $a3, 0x3
    ctx->pc = 0x1d9c20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d9c24: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D9C24u;
    {
        const bool branch_taken_0x1d9c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C24u;
        // 0x1d9c28: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c24) {
            ctx->pc = 0x1D9C10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9c10;
        }
    }
    ctx->pc = 0x1D9C2Cu;
label_1d9c2c:
    // 0x1d9c2c: 0x16800240  bnez        $s4, . + 4 + (0x240 << 2)
    ctx->pc = 0x1D9C2Cu;
    {
        const bool branch_taken_0x1d9c2c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C2Cu;
        // 0x1d9c30: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c2c) {
            ctx->pc = 0x1DA530u;
            goto label_1da530;
        }
    }
    ctx->pc = 0x1D9C34u;
    // 0x1d9c34: 0x8faa0194  lw          $t2, 0x194($sp)
    ctx->pc = 0x1d9c34u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x1d9c38: 0x28a102b  sltu        $v0, $s4, $t2
    ctx->pc = 0x1d9c38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1d9c3c: 0x1040023b  beqz        $v0, . + 4 + (0x23B << 2)
    ctx->pc = 0x1D9C3Cu;
    {
        const bool branch_taken_0x1d9c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C3Cu;
        // 0x1d9c40: 0xafa0019c  sw          $zero, 0x19C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c3c) {
            ctx->pc = 0x1DA52Cu;
            goto label_1da52c;
        }
    }
    ctx->pc = 0x1D9C44u;
    // 0x1d9c44: 0x27a20171  addiu       $v0, $sp, 0x171
    ctx->pc = 0x1d9c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 369));
    // 0x1d9c48: 0xafa201a4  sw          $v0, 0x1A4($sp)
    ctx->pc = 0x1d9c48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 2));
    // 0x1d9c4c: 0x0  nop
    ctx->pc = 0x1d9c4cu;
    // NOP
label_1d9c50:
    // 0x1d9c50: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1d9c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d9c54: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x1d9c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d9c58: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1d9c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_1d9c5c:
    // 0x1d9c5c: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1d9c5cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d9c60: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x1d9c60u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1d9c64: 0x7c650000  sq          $a1, 0x0($v1)
    ctx->pc = 0x1d9c64u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 5));
    // 0x1d9c68: 0x7c660010  sq          $a2, 0x10($v1)
    ctx->pc = 0x1d9c68u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), GPR_VEC(ctx, 6));
    // 0x1d9c6c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1d9c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1d9c70: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D9C70u;
    {
        const bool branch_taken_0x1d9c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1D9C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C70u;
        // 0x1d9c74: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c70) {
            ctx->pc = 0x1D9C5Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9c5c;
        }
    }
    ctx->pc = 0x1D9C78u;
    // 0x1d9c78: 0x8fa4019c  lw          $a0, 0x19C($sp)
    ctx->pc = 0x1d9c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
    // 0x1d9c7c: 0xdc490000  ld          $t1, 0x0($v0)
    ctx->pc = 0x1d9c7cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d9c80: 0xc194700  jal         func_651C00
    ctx->pc = 0x1D9C80u;
    SET_GPR_U32(ctx, 31, 0x1D9C88u);
    ctx->pc = 0x1D9C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9C80u;
    // 0x1d9c84: 0xfc690000  sd          $t1, 0x0($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1D9C80u, 0x1D9C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C88u;
label_1d9c88:
    // 0x1d9c88: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x1d9c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
    // 0x1d9c8c: 0x8fa501a4  lw          $a1, 0x1A4($sp)
    ctx->pc = 0x1d9c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x1d9c90: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x1D9C90u;
    SET_GPR_U32(ctx, 31, 0x1D9C98u);
    ctx->pc = 0x1D9C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9C90u;
    // 0x1d9c94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x1D9C90u, 0x1D9C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C98u;
label_1d9c98:
    // 0x1d9c98: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d9c98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9c9c: 0x16800223  bnez        $s4, . + 4 + (0x223 << 2)
    ctx->pc = 0x1D9C9Cu;
    {
        const bool branch_taken_0x1d9c9c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C9Cu;
        // 0x1d9ca0: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c9c) {
            ctx->pc = 0x1DA52Cu;
            goto label_1da52c;
        }
    }
    ctx->pc = 0x1D9CA4u;
    // 0x1d9ca4: 0x8fa70190  lw          $a3, 0x190($sp)
    ctx->pc = 0x1d9ca4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1d9ca8: 0x10470218  beq         $v0, $a3, . + 4 + (0x218 << 2)
    ctx->pc = 0x1D9CA8u;
    {
        const bool branch_taken_0x1d9ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x1D9CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9CA8u;
        // 0x1d9cac: 0x93a20171  lbu         $v0, 0x171($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 369)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9ca8) {
            ctx->pc = 0x1DA50Cu;
            goto label_1da50c;
        }
    }
    ctx->pc = 0x1D9CB0u;
    // 0x1d9cb0: 0x14400216  bnez        $v0, . + 4 + (0x216 << 2)
    ctx->pc = 0x1D9CB0u;
    {
        const bool branch_taken_0x1d9cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9CB0u;
        // 0x1d9cb4: 0x93a20064  lbu         $v0, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9cb0) {
            ctx->pc = 0x1DA50Cu;
            goto label_1da50c;
        }
    }
    ctx->pc = 0x1D9CB8u;
    // 0x1d9cb8: 0x27a80110  addiu       $t0, $sp, 0x110
    ctx->pc = 0x1d9cb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1d9cbc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d9cbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9cc0: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1d9cc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9cc4: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1D9CC4u;
    {
        const bool branch_taken_0x1d9cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9CC4u;
        // 0x1d9cc8: 0xafa801a0  sw          $t0, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9cc4) {
            ctx->pc = 0x1D9D88u;
            goto label_1d9d88;
        }
    }
    ctx->pc = 0x1D9CCCu;
    // 0x1d9ccc: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1d9cccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9cd0: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x1d9cd0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x1d9cd4: 0x27b00028  addiu       $s0, $sp, 0x28
    ctx->pc = 0x1d9cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1d9cd8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d9cd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9cdc: 0x24177fff  addiu       $s7, $zero, 0x7FFF
    ctx->pc = 0x1d9cdcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d9ce0: 0x27b50130  addiu       $s5, $sp, 0x130
    ctx->pc = 0x1d9ce0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1d9ce4: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x1d9ce4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
label_1d9ce8:
    // 0x1d9ce8: 0x3c0a0012  lui         $t2, 0x12
    ctx->pc = 0x1d9ce8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)18 << 16));
    // 0x1d9cec: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x1d9cecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d9cf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d9cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9cf4: 0x25457f80  addiu       $a1, $t2, 0x7F80
    ctx->pc = 0x1d9cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 32640));
    // 0x1d9cf8: 0x27a60174  addiu       $a2, $sp, 0x174
    ctx->pc = 0x1d9cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    // 0x1d9cfc: 0x27a70178  addiu       $a3, $sp, 0x178
    ctx->pc = 0x1d9cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x1d9d00: 0x27a8017c  addiu       $t0, $sp, 0x17C
    ctx->pc = 0x1d9d00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x1d9d04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D9D04u;
    SET_GPR_U32(ctx, 31, 0x1D9D0Cu);
    ctx->pc = 0x1D9D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9D04u;
    // 0x1d9d08: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D9D04u, 0x1D9D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9D0Cu;
label_1d9d0c:
    // 0x1d9d0c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d9d0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9d10: 0x1680006c  bnez        $s4, . + 4 + (0x6C << 2)
    ctx->pc = 0x1D9D10u;
    {
        const bool branch_taken_0x1d9d10 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9D10u;
        // 0x1d9d14: 0x8fa30174  lw          $v1, 0x174($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9d10) {
            ctx->pc = 0x1D9EC4u;
            goto label_1d9ec4;
        }
    }
    ctx->pc = 0x1D9D18u;
    // 0x1d9d18: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1d9d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1d9d1c: 0x54620011  bnel        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D9D1Cu;
    {
        const bool branch_taken_0x1d9d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d9d1c) {
            ctx->pc = 0x1D9D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9D1Cu;
            // 0x1d9d20: 0xae1700f8  sw          $s7, 0xF8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9D64u;
            goto label_1d9d64;
        }
    }
    ctx->pc = 0x1D9D24u;
    // 0x1d9d24: 0x8fa2017c  lw          $v0, 0x17C($sp)
    ctx->pc = 0x1d9d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x1d9d28: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1D9D28u;
    {
        const bool branch_taken_0x1d9d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9d28) {
            ctx->pc = 0x1D9D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9D28u;
            // 0x1d9d2c: 0xae1700f8  sw          $s7, 0xF8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9D64u;
            goto label_1d9d64;
        }
    }
    ctx->pc = 0x1D9D30u;
    // 0x1d9d30: 0xc199292  jal         func_664A48
    ctx->pc = 0x1D9D30u;
    SET_GPR_U32(ctx, 31, 0x1D9D38u);
    ctx->pc = 0x1D9D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9D30u;
    // 0x1d9d34: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x1D9D30u, 0x1D9D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9D38u;
label_1d9d38:
    // 0x1d9d38: 0x545e0003  bnel        $v0, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D9D38u;
    {
        const bool branch_taken_0x1d9d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x1d9d38) {
            ctx->pc = 0x1D9D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9D38u;
            // 0x1d9d3c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9D48u;
            goto label_1d9d48;
        }
    }
    ctx->pc = 0x1D9D40u;
    // 0x1d9d40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D9D40u;
    {
        const bool branch_taken_0x1d9d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9D40u;
        // 0x1d9d44: 0xae1700f8  sw          $s7, 0xF8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9d40) {
            ctx->pc = 0x1D9D64u;
            goto label_1d9d64;
        }
    }
    ctx->pc = 0x1D9D48u;
label_1d9d48:
    // 0x1d9d48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d9d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9d4c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1d9d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9d50: 0xae0200f8  sw          $v0, 0xF8($s0)
    ctx->pc = 0x1d9d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 2));
    // 0x1d9d54: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1D9D54u;
    SET_GPR_U32(ctx, 31, 0x1D9D5Cu);
    ctx->pc = 0x1D9D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9D54u;
    // 0x1d9d58: 0x8fa50178  lw          $a1, 0x178($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1D9D54u, 0x1D9D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9D5Cu;
label_1d9d5c:
    // 0x1d9d5c: 0x2b11821  addu        $v1, $s5, $s1
    ctx->pc = 0x1d9d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1d9d60: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1d9d60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1d9d64:
    // 0x1d9d64: 0x16800057  bnez        $s4, . + 4 + (0x57 << 2)
    ctx->pc = 0x1D9D64u;
    {
        const bool branch_taken_0x1d9d64 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9D64u;
        // 0x1d9d68: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9d64) {
            ctx->pc = 0x1D9EC4u;
            goto label_1d9ec4;
        }
    }
    ctx->pc = 0x1D9D6Cu;
    // 0x1d9d6c: 0x93a30064  lbu         $v1, 0x64($sp)
    ctx->pc = 0x1d9d6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1d9d70: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x1d9d70u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d9d74: 0x2769821  addu        $s3, $s3, $s6
    ctx->pc = 0x1d9d74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x1d9d78: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x1d9d78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d9d7c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1d9d7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1d9d80: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1D9D80u;
    {
        const bool branch_taken_0x1d9d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9D80u;
        // 0x1d9d84: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9d80) {
            ctx->pc = 0x1D9CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9ce8;
        }
    }
    ctx->pc = 0x1D9D88u;
label_1d9d88:
    // 0x1d9d88: 0x1680004f  bnez        $s4, . + 4 + (0x4F << 2)
    ctx->pc = 0x1D9D88u;
    {
        const bool branch_taken_0x1d9d88 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9D88u;
        // 0x1d9d8c: 0x8fa401a0  lw          $a0, 0x1A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9d88) {
            ctx->pc = 0x1D9EC8u;
            goto label_1d9ec8;
        }
    }
    ctx->pc = 0x1D9D90u;
    // 0x1d9d90: 0x283102a  slt         $v0, $s4, $v1
    ctx->pc = 0x1d9d90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d9d94: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D9D94u;
    {
        const bool branch_taken_0x1d9d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9D94u;
        // 0x1d9d98: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9d94) {
            ctx->pc = 0x1D9DE8u;
            goto label_1d9de8;
        }
    }
    ctx->pc = 0x1D9D9Cu;
    // 0x1d9d9c: 0x240b7fff  addiu       $t3, $zero, 0x7FFF
    ctx->pc = 0x1d9d9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d9da0: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x1d9da0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1d9da4: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x1d9da4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x1d9da8: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1d9da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1d9dac: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x1d9dacu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
label_1d9db0:
    // 0x1d9db0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1d9db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d9db4: 0x108b0005  beq         $a0, $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D9DB4u;
    {
        const bool branch_taken_0x1d9db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 11));
        ctx->pc = 0x1D9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9DB4u;
        // 0x1d9db8: 0x81080  sll         $v0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9db4) {
            ctx->pc = 0x1D9DCCu;
            goto label_1d9dcc;
        }
    }
    ctx->pc = 0x1D9DBCu;
    // 0x1d9dbc: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x1d9dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1d9dc0: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1d9dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1d9dc4: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x1d9dc4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d9dc8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1d9dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_1d9dcc:
    // 0x1d9dcc: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1d9dccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9dd0: 0x93a20064  lbu         $v0, 0x64($sp)
    ctx->pc = 0x1d9dd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1d9dd4: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x1d9dd4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1d9dd8: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x1d9dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x1d9ddc: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x1d9ddcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d9de0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1D9DE0u;
    {
        const bool branch_taken_0x1d9de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9DE0u;
        // 0x1d9de4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9de0) {
            ctx->pc = 0x1D9DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9db0;
        }
    }
    ctx->pc = 0x1D9DE8u;
label_1d9de8:
    // 0x1d9de8: 0x16800036  bnez        $s4, . + 4 + (0x36 << 2)
    ctx->pc = 0x1D9DE8u;
    {
        const bool branch_taken_0x1d9de8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9DE8u;
        // 0x1d9dec: 0xa3a80064  sb          $t0, 0x64($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 100), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9de8) {
            ctx->pc = 0x1D9EC4u;
            goto label_1d9ec4;
        }
    }
    ctx->pc = 0x1D9DF0u;
    // 0x1d9df0: 0x93a40066  lbu         $a0, 0x66($sp)
    ctx->pc = 0x1d9df0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 102)));
    // 0x1d9df4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d9df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9df8: 0x284102a  slt         $v0, $s4, $a0
    ctx->pc = 0x1d9df8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d9dfc: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1D9DFCu;
    {
        const bool branch_taken_0x1d9dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9DFCu;
        // 0x1d9e00: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9dfc) {
            ctx->pc = 0x1D9EC4u;
            goto label_1d9ec4;
        }
    }
    ctx->pc = 0x1D9E04u;
    // 0x1d9e04: 0x8fa80184  lw          $t0, 0x184($sp)
    ctx->pc = 0x1d9e04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x1d9e08: 0x27ae004c  addiu       $t6, $sp, 0x4C
    ctx->pc = 0x1d9e08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1d9e0c: 0x27ab0040  addiu       $t3, $sp, 0x40
    ctx->pc = 0x1d9e0cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d9e10: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1d9e10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1d9e14: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1d9e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_1d9e18:
    // 0x1d9e18: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x1d9e18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1d9e1c: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x1d9e1cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9e20: 0x33403  sra         $a2, $v1, 16
    ctx->pc = 0x1d9e20u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1d9e24: 0xc4102a  slt         $v0, $a2, $a0
    ctx->pc = 0x1d9e24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d9e28: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D9E28u;
    {
        const bool branch_taken_0x1d9e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E28u;
        // 0x1d9e2c: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9e28) {
            ctx->pc = 0x1D9EA8u;
            goto label_1d9ea8;
        }
    }
    ctx->pc = 0x1D9E30u;
    // 0x1d9e30: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x1d9e30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1d9e34: 0x61c00  sll         $v1, $a2, 16
    ctx->pc = 0x1d9e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1d9e38: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x1d9e38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9e3c: 0x1625021  addu        $t2, $t3, $v0
    ctx->pc = 0x1d9e3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1d9e40: 0x1c22821  addu        $a1, $t6, $v0
    ctx->pc = 0x1d9e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x1d9e44: 0x6f4021  addu        $t0, $v1, $t7
    ctx->pc = 0x1d9e44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x1d9e48: 0x1642021  addu        $a0, $t3, $a0
    ctx->pc = 0x1d9e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x1d9e4c: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x1d9e4cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
label_1d9e50:
    // 0x1d9e50: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x1d9e50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1d9e54: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1d9e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d9e58: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1d9e58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1d9e5c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D9E5Cu;
    {
        const bool branch_taken_0x1d9e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E5Cu;
        // 0x1d9e60: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9e5c) {
            ctx->pc = 0x1D9E88u;
            goto label_1d9e88;
        }
    }
    ctx->pc = 0x1D9E64u;
    // 0x1d9e64: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1d9e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d9e68: 0x8d530000  lw          $s3, 0x0($t2)
    ctx->pc = 0x1d9e68u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1d9e6c: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x1d9e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
    // 0x1d9e70: 0xac930000  sw          $s3, 0x0($a0)
    ctx->pc = 0x1d9e70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 19));
    // 0x1d9e74: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1d9e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1d9e78: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x1d9e78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d9e7c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1d9e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1d9e80: 0xac87000c  sw          $a3, 0xC($a0)
    ctx->pc = 0x1d9e80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
    // 0x1d9e84: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x1d9e84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1d9e88:
    // 0x1d9e88: 0x93a30066  lbu         $v1, 0x66($sp)
    ctx->pc = 0x1d9e88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 102)));
    // 0x1d9e8c: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x1d9e8cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d9e90: 0x10d4021  addu        $t0, $t0, $t5
    ctx->pc = 0x1d9e90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x1d9e94: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x1d9e94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d9e98: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x1d9e98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9e9c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D9E9Cu;
    {
        const bool branch_taken_0x1d9e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E9Cu;
        // 0x1d9ea0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9e9c) {
            ctx->pc = 0x1D9E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9e50;
        }
    }
    ctx->pc = 0x1D9EA4u;
    // 0x1d9ea4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1d9ea4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1d9ea8:
    // 0x1d9ea8: 0xc1c00  sll         $v1, $t4, 16
    ctx->pc = 0x1d9ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1d9eac: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x1d9eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9eb0: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x1d9eb0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1d9eb4: 0xe4102a  slt         $v0, $a3, $a0
    ctx->pc = 0x1d9eb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d9eb8: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1D9EB8u;
    {
        const bool branch_taken_0x1d9eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9EB8u;
        // 0x1d9ebc: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9eb8) {
            ctx->pc = 0x1D9E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9e18;
        }
    }
    ctx->pc = 0x1D9EC0u;
    // 0x1d9ec0: 0xafa80184  sw          $t0, 0x184($sp)
    ctx->pc = 0x1d9ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 8));
label_1d9ec4:
    // 0x1d9ec4: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x1d9ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_1d9ec8:
    // 0x1d9ec8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d9ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d9ecc: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x1d9eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d9ed0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D9ED0u;
    SET_GPR_U32(ctx, 31, 0x1D9ED8u);
    ctx->pc = 0x1D9ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9ED0u;
    // 0x1d9ed4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D9ED0u, 0x1D9ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9ED8u;
label_1d9ed8:
    // 0x1d9ed8: 0x1680006e  bnez        $s4, . + 4 + (0x6E << 2)
    ctx->pc = 0x1D9ED8u;
    {
        const bool branch_taken_0x1d9ed8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9ED8u;
        // 0x1d9edc: 0xafa00198  sw          $zero, 0x198($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9ed8) {
            ctx->pc = 0x1DA094u;
            goto label_1da094;
        }
    }
    ctx->pc = 0x1D9EE0u;
    // 0x1d9ee0: 0x93a20066  lbu         $v0, 0x66($sp)
    ctx->pc = 0x1d9ee0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 102)));
    // 0x1d9ee4: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x1D9EE4u;
    {
        const bool branch_taken_0x1d9ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9EE4u;
        // 0x1d9ee8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9ee4) {
            ctx->pc = 0x1DA094u;
            goto label_1da094;
        }
    }
    ctx->pc = 0x1D9EECu;
    // 0x1d9eec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d9eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d9ef0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d9ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d9ef4: 0x8fa70190  lw          $a3, 0x190($sp)
    ctx->pc = 0x1d9ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1d9ef8: 0x24a57fe0  addiu       $a1, $a1, 0x7FE0
    ctx->pc = 0x1d9ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32736));
    // 0x1d9efc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1d9efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1d9f00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d9f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9f04: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1d9f04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1d9f08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d9f08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9f0c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1d9f0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d9f10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D9F10u;
    SET_GPR_U32(ctx, 31, 0x1D9F18u);
    ctx->pc = 0x1D9F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F10u;
    // 0x1d9f14: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D9F10u, 0x1D9F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F18u;
label_1d9f18:
    // 0x1d9f18: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d9f18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9f1c: 0x16800046  bnez        $s4, . + 4 + (0x46 << 2)
    ctx->pc = 0x1D9F1Cu;
    {
        const bool branch_taken_0x1d9f1c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F1Cu;
        // 0x1d9f20: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9f1c) {
            ctx->pc = 0x1DA038u;
            goto label_1da038;
        }
    }
    ctx->pc = 0x1D9F24u;
    // 0x1d9f24: 0x27be0040  addiu       $fp, $sp, 0x40
    ctx->pc = 0x1d9f24u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1d9f28:
    // 0x1d9f28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d9f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9f2c: 0x24458038  addiu       $a1, $v0, -0x7FC8
    ctx->pc = 0x1d9f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934584));
    // 0x1d9f30: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d9f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9f34: 0x27a70180  addiu       $a3, $sp, 0x180
    ctx->pc = 0x1d9f34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1d9f38: 0x27a80178  addiu       $t0, $sp, 0x178
    ctx->pc = 0x1d9f38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
    // 0x1d9f3c: 0x27a90184  addiu       $t1, $sp, 0x184
    ctx->pc = 0x1d9f3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    // 0x1d9f40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D9F40u;
    SET_GPR_U32(ctx, 31, 0x1D9F48u);
    ctx->pc = 0x1D9F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F40u;
    // 0x1d9f44: 0x27aa017c  addiu       $t2, $sp, 0x17C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D9F40u, 0x1D9F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F48u;
label_1d9f48:
    // 0x1d9f48: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d9f48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9f4c: 0x1680003a  bnez        $s4, . + 4 + (0x3A << 2)
    ctx->pc = 0x1D9F4Cu;
    {
        const bool branch_taken_0x1d9f4c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F4Cu;
        // 0x1d9f50: 0x8fa50178  lw          $a1, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9f4c) {
            ctx->pc = 0x1DA038u;
            goto label_1da038;
        }
    }
    ctx->pc = 0x1D9F54u;
    // 0x1d9f54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d9f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9f58: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1D9F58u;
    SET_GPR_U32(ctx, 31, 0x1D9F60u);
    ctx->pc = 0x1D9F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9F58u;
    // 0x1d9f5c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1D9F58u, 0x1D9F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9F60u;
label_1d9f60:
    // 0x1d9f60: 0x93a30066  lbu         $v1, 0x66($sp)
    ctx->pc = 0x1d9f60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 102)));
    // 0x1d9f64: 0x2467ffff  addiu       $a3, $v1, -0x1
    ctx->pc = 0x1d9f64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d9f68: 0x4e0002c  bltz        $a3, . + 4 + (0x2C << 2)
    ctx->pc = 0x1D9F68u;
    {
        const bool branch_taken_0x1d9f68 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x1D9F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F68u;
        // 0x1d9f6c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9f68) {
            ctx->pc = 0x1DA01Cu;
            goto label_1da01c;
        }
    }
    ctx->pc = 0x1D9F70u;
    // 0x1d9f70: 0x8fa501a0  lw          $a1, 0x1A0($sp)
    ctx->pc = 0x1d9f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1d9f74: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x1d9f74u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1d9f78: 0x71c00  sll         $v1, $a3, 16
    ctx->pc = 0x1d9f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x1d9f7c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d9f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d9f80: 0x859021  addu        $s2, $a0, $a1
    ctx->pc = 0x1d9f80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1d9f84: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x1d9f84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d9f88: 0x24167fff  addiu       $s6, $zero, 0x7FFF
    ctx->pc = 0x1d9f88u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d9f8c: 0x2417001f  addiu       $s7, $zero, 0x1F
    ctx->pc = 0x1d9f8cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1d9f90: 0x3c48021  addu        $s0, $fp, $a0
    ctx->pc = 0x1d9f90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x1d9f94: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x1d9f94u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
label_1d9f98:
    // 0x1d9f98: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1d9f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d9f9c: 0x1456001b  bne         $v0, $s6, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D9F9Cu;
    {
        const bool branch_taken_0x1d9f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x1D9FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9F9Cu;
        // 0x1d9fa0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9f9c) {
            ctx->pc = 0x1DA00Cu;
            goto label_1da00c;
        }
    }
    ctx->pc = 0x1D9FA4u;
    // 0x1d9fa4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1d9fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d9fa8: 0x16620018  bne         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D9FA8u;
    {
        const bool branch_taken_0x1d9fa8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D9FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9FA8u;
        // 0x1d9fac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9fa8) {
            ctx->pc = 0x1DA00Cu;
            goto label_1da00c;
        }
    }
    ctx->pc = 0x1D9FB0u;
    // 0x1d9fb0: 0x8fa30184  lw          $v1, 0x184($sp)
    ctx->pc = 0x1d9fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x1d9fb4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1d9fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1d9fb8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1d9fb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d9fbc: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D9FBCu;
    {
        const bool branch_taken_0x1d9fbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9FBCu;
        // 0x1d9fc0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9fbc) {
            ctx->pc = 0x1DA00Cu;
            goto label_1da00c;
        }
    }
    ctx->pc = 0x1D9FC4u;
    // 0x1d9fc4: 0x8fa2017c  lw          $v0, 0x17C($sp)
    ctx->pc = 0x1d9fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x1d9fc8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D9FC8u;
    {
        const bool branch_taken_0x1d9fc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9FC8u;
        // 0x1d9fcc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9fc8) {
            ctx->pc = 0x1DA00Cu;
            goto label_1da00c;
        }
    }
    ctx->pc = 0x1D9FD0u;
    // 0x1d9fd0: 0xc199292  jal         func_664A48
    ctx->pc = 0x1D9FD0u;
    SET_GPR_U32(ctx, 31, 0x1D9FD8u);
    ctx->pc = 0x1D9FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9FD0u;
    // 0x1d9fd4: 0x8fa40180  lw          $a0, 0x180($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x1D9FD0u, 0x1D9FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9FD8u;
label_1d9fd8:
    // 0x1d9fd8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D9FD8u;
    {
        const bool branch_taken_0x1d9fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9FD8u;
        // 0x1d9fdc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9fd8) {
            ctx->pc = 0x1DA00Cu;
            goto label_1da00c;
        }
    }
    ctx->pc = 0x1D9FE0u;
    // 0x1d9fe0: 0x8fa60198  lw          $a2, 0x198($sp)
    ctx->pc = 0x1d9fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x1d9fe4: 0x8fa701a0  lw          $a3, 0x1A0($sp)
    ctx->pc = 0x1d9fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1d9fe8: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1d9fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1d9fec: 0x8fa40180  lw          $a0, 0x180($sp)
    ctx->pc = 0x1d9fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1d9ff0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1d9ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1d9ff4: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x1d9ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d9ff8: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1d9ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1d9ffc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1d9ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1da000: 0xafa30198  sw          $v1, 0x198($sp)
    ctx->pc = 0x1da000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 3));
    // 0x1da004: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DA004u;
    {
        const bool branch_taken_0x1da004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA004u;
        // 0x1da008: 0xae170000  sw          $s7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da004) {
            ctx->pc = 0x1DA01Cu;
            goto label_1da01c;
        }
    }
    ctx->pc = 0x1DA00Cu;
label_1da00c:
    // 0x1da00c: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x1da00cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x1da010: 0x2358821  addu        $s1, $s1, $s5
    ctx->pc = 0x1da010u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x1da014: 0x441ffe0  bgez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1DA014u;
    {
        const bool branch_taken_0x1da014 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x1DA018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA014u;
        // 0x1da018: 0x2652fffc  addiu       $s2, $s2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da014) {
            ctx->pc = 0x1D9F98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9f98;
        }
    }
    ctx->pc = 0x1DA01Cu;
label_1da01c:
    // 0x1da01c: 0x93a20066  lbu         $v0, 0x66($sp)
    ctx->pc = 0x1da01cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 102)));
    // 0x1da020: 0x8fa80198  lw          $t0, 0x198($sp)
    ctx->pc = 0x1da020u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x1da024: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x1da024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1da028: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA028u;
    {
        const bool branch_taken_0x1da028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da028) {
            ctx->pc = 0x1DA038u;
            goto label_1da038;
        }
    }
    ctx->pc = 0x1DA030u;
    // 0x1da030: 0x1280ffbd  beqz        $s4, . + 4 + (-0x43 << 2)
    ctx->pc = 0x1DA030u;
    {
        const bool branch_taken_0x1da030 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA030u;
        // 0x1da034: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da030) {
            ctx->pc = 0x1D9F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9f28;
        }
    }
    ctx->pc = 0x1DA038u;
label_1da038:
    // 0x1da038: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA038u;
    {
        const bool branch_taken_0x1da038 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA038u;
        // 0x1da03c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da038) {
            ctx->pc = 0x1DA05Cu;
            goto label_1da05c;
        }
    }
    ctx->pc = 0x1DA040u;
    // 0x1da040: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1da040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1da044: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DA044u;
    {
        const bool branch_taken_0x1da044 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA044u;
        // 0x1da048: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da044) {
            ctx->pc = 0x1DA05Cu;
            goto label_1da05c;
        }
    }
    ctx->pc = 0x1DA04Cu;
    // 0x1da04c: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA04Cu;
    {
        const bool branch_taken_0x1da04c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA04Cu;
        // 0x1da050: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da04c) {
            ctx->pc = 0x1DA05Cu;
            goto label_1da05c;
        }
    }
    ctx->pc = 0x1DA054u;
    // 0x1da054: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA054u;
    {
        const bool branch_taken_0x1da054 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DA058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA054u;
        // 0x1da058: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da054) {
            ctx->pc = 0x1DA064u;
            goto label_1da064;
        }
    }
    ctx->pc = 0x1DA05Cu;
label_1da05c:
    // 0x1da05c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1da05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da060: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1da064:
    // 0x1da064: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA064u;
    {
        const bool branch_taken_0x1da064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DA068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA064u;
        // 0x1da068: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da064) {
            ctx->pc = 0x1DA084u;
            goto label_1da084;
        }
    }
    ctx->pc = 0x1DA06Cu;
    // 0x1da06c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DA06Cu;
    {
        const bool branch_taken_0x1da06c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA06Cu;
        // 0x1da070: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da06c) {
            ctx->pc = 0x1DA094u;
            goto label_1da094;
        }
    }
    ctx->pc = 0x1DA074u;
    // 0x1da074: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DA074u;
    SET_GPR_U32(ctx, 31, 0x1DA07Cu);
    ctx->pc = 0x1DA078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA074u;
    // 0x1da078: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DA074u, 0x1DA07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA07Cu;
label_1da07c:
    // 0x1da07c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DA07Cu;
    {
        const bool branch_taken_0x1da07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA07Cu;
        // 0x1da080: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da07c) {
            ctx->pc = 0x1DA094u;
            goto label_1da094;
        }
    }
    ctx->pc = 0x1DA084u;
label_1da084:
    // 0x1da084: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA084u;
    {
        const bool branch_taken_0x1da084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da084) {
            ctx->pc = 0x1DA094u;
            goto label_1da094;
        }
    }
    ctx->pc = 0x1DA08Cu;
    // 0x1da08c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DA08Cu;
    SET_GPR_U32(ctx, 31, 0x1DA094u);
    ctx->pc = 0x1DA090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA08Cu;
    // 0x1da090: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DA08Cu, 0x1DA094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA094u;
label_1da094:
    // 0x1da094: 0x16800125  bnez        $s4, . + 4 + (0x125 << 2)
    ctx->pc = 0x1DA094u;
    {
        const bool branch_taken_0x1da094 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA094u;
        // 0x1da098: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da094) {
            ctx->pc = 0x1DA52Cu;
            goto label_1da52c;
        }
    }
    ctx->pc = 0x1DA09Cu;
    // 0x1da09c: 0x93a20067  lbu         $v0, 0x67($sp)
    ctx->pc = 0x1da09cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 103)));
    // 0x1da0a0: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x1DA0A0u;
    {
        const bool branch_taken_0x1da0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0A0u;
        // 0x1da0a4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da0a0) {
            ctx->pc = 0x1DA2B4u;
            goto label_1da2b4;
        }
    }
    ctx->pc = 0x1DA0A8u;
    // 0x1da0a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1da0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1da0ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1da0acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1da0b0: 0x8fa70190  lw          $a3, 0x190($sp)
    ctx->pc = 0x1da0b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1da0b4: 0x24a53ba8  addiu       $a1, $a1, 0x3BA8
    ctx->pc = 0x1da0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15272));
    // 0x1da0b8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1da0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1da0bc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1da0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1da0c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1da0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1da0c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1da0c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da0c8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1da0c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1da0cc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1da0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1da0d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DA0D0u;
    SET_GPR_U32(ctx, 31, 0x1DA0D8u);
    ctx->pc = 0x1DA0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA0D0u;
    // 0x1da0d4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DA0D0u, 0x1DA0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA0D8u;
label_1da0d8:
    // 0x1da0d8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1da0d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da0dc: 0x16800010  bnez        $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DA0DCu;
    {
        const bool branch_taken_0x1da0dc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0DCu;
        // 0x1da0e0: 0x3c110012  lui         $s1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da0dc) {
            ctx->pc = 0x1DA120u;
            goto label_1da120;
        }
    }
    ctx->pc = 0x1DA0E4u;
    // 0x1da0e4: 0x27b00140  addiu       $s0, $sp, 0x140
    ctx->pc = 0x1da0e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_1da0e8:
    // 0x1da0e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da0ec: 0x26253c00  addiu       $a1, $s1, 0x3C00
    ctx->pc = 0x1da0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 15360));
    // 0x1da0f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1da0f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da0f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DA0F4u;
    SET_GPR_U32(ctx, 31, 0x1DA0FCu);
    ctx->pc = 0x1DA0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA0F4u;
    // 0x1da0f8: 0x27a70188  addiu       $a3, $sp, 0x188 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DA0F4u, 0x1DA0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA0FCu;
label_1da0fc:
    // 0x1da0fc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1da0fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da100: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA100u;
    {
        const bool branch_taken_0x1da100 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA100u;
        // 0x1da104: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da100) {
            ctx->pc = 0x1DA120u;
            goto label_1da120;
        }
    }
    ctx->pc = 0x1DA108u;
    // 0x1da108: 0x8fa40188  lw          $a0, 0x188($sp)
    ctx->pc = 0x1da108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x1da10c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1da10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1da110: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1da110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1da114: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1da114u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1da118: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1DA118u;
    {
        const bool branch_taken_0x1da118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA118u;
        // 0x1da11c: 0x3072ffff  andi        $s2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da118) {
            ctx->pc = 0x1DA0E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1da0e8;
        }
    }
    ctx->pc = 0x1DA120u;
label_1da120:
    // 0x1da120: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA120u;
    {
        const bool branch_taken_0x1da120 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA120u;
        // 0x1da124: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da120) {
            ctx->pc = 0x1DA144u;
            goto label_1da144;
        }
    }
    ctx->pc = 0x1DA128u;
    // 0x1da128: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1da128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1da12c: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DA12Cu;
    {
        const bool branch_taken_0x1da12c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA12Cu;
        // 0x1da130: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da12c) {
            ctx->pc = 0x1DA144u;
            goto label_1da144;
        }
    }
    ctx->pc = 0x1DA134u;
    // 0x1da134: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA134u;
    {
        const bool branch_taken_0x1da134 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA134u;
        // 0x1da138: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da134) {
            ctx->pc = 0x1DA144u;
            goto label_1da144;
        }
    }
    ctx->pc = 0x1DA13Cu;
    // 0x1da13c: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA13Cu;
    {
        const bool branch_taken_0x1da13c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DA140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA13Cu;
        // 0x1da140: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da13c) {
            ctx->pc = 0x1DA14Cu;
            goto label_1da14c;
        }
    }
    ctx->pc = 0x1DA144u;
label_1da144:
    // 0x1da144: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1da144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1da14c:
    // 0x1da14c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA14Cu;
    {
        const bool branch_taken_0x1da14c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DA150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA14Cu;
        // 0x1da150: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da14c) {
            ctx->pc = 0x1DA16Cu;
            goto label_1da16c;
        }
    }
    ctx->pc = 0x1DA154u;
    // 0x1da154: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DA154u;
    {
        const bool branch_taken_0x1da154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA154u;
        // 0x1da158: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da154) {
            ctx->pc = 0x1DA17Cu;
            goto label_1da17c;
        }
    }
    ctx->pc = 0x1DA15Cu;
    // 0x1da15c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DA15Cu;
    SET_GPR_U32(ctx, 31, 0x1DA164u);
    ctx->pc = 0x1DA160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA15Cu;
    // 0x1da160: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DA15Cu, 0x1DA164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA164u;
label_1da164:
    // 0x1da164: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DA164u;
    {
        const bool branch_taken_0x1da164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA164u;
        // 0x1da168: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da164) {
            ctx->pc = 0x1DA17Cu;
            goto label_1da17c;
        }
    }
    ctx->pc = 0x1DA16Cu;
label_1da16c:
    // 0x1da16c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA16Cu;
    {
        const bool branch_taken_0x1da16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA16Cu;
        // 0x1da170: 0x93a20067  lbu         $v0, 0x67($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 103)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da16c) {
            ctx->pc = 0x1DA180u;
            goto label_1da180;
        }
    }
    ctx->pc = 0x1DA174u;
    // 0x1da174: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DA174u;
    SET_GPR_U32(ctx, 31, 0x1DA17Cu);
    ctx->pc = 0x1DA178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA174u;
    // 0x1da178: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DA174u, 0x1DA17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA17Cu;
label_1da17c:
    // 0x1da17c: 0x93a20067  lbu         $v0, 0x67($sp)
    ctx->pc = 0x1da17cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 103)));
label_1da180:
    // 0x1da180: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1DA180u;
    {
        const bool branch_taken_0x1da180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA180u;
        // 0x1da184: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da180) {
            ctx->pc = 0x1DA2B4u;
            goto label_1da2b4;
        }
    }
    ctx->pc = 0x1DA188u;
    // 0x1da188: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x1da188u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x1da18c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1da18cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da190: 0x27ab0058  addiu       $t3, $sp, 0x58
    ctx->pc = 0x1da190u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1da194: 0x27a90140  addiu       $t1, $sp, 0x140
    ctx->pc = 0x1da194u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1da198: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x1da198u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x1da19c: 0x240d01ff  addiu       $t5, $zero, 0x1FF
    ctx->pc = 0x1da19cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1da1a0: 0x93a20170  lbu         $v0, 0x170($sp)
    ctx->pc = 0x1da1a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1da1a4: 0x0  nop
    ctx->pc = 0x1da1a4u;
    // NOP
label_1da1a8:
    // 0x1da1a8: 0x144e000f  bne         $v0, $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x1DA1A8u;
    {
        const bool branch_taken_0x1da1a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x1DA1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA1A8u;
        // 0x1da1ac: 0x71880  sll         $v1, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da1a8) {
            ctx->pc = 0x1DA1E8u;
            goto label_1da1e8;
        }
    }
    ctx->pc = 0x1DA1B0u;
    // 0x1da1b0: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1da1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1da1b4: 0x1621821  addu        $v1, $t3, $v0
    ctx->pc = 0x1da1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1da1b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1da1b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da1bc: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1da1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1da1c0: 0x8fa30194  lw          $v1, 0x194($sp)
    ctx->pc = 0x1da1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x1da1c4: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x1da1c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1da1c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA1C8u;
    {
        const bool branch_taken_0x1da1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA1C8u;
        // 0x1da1cc: 0x27a50058  addiu       $a1, $sp, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da1c8) {
            ctx->pc = 0x1DA1D8u;
            goto label_1da1d8;
        }
    }
    ctx->pc = 0x1DA1D0u;
    // 0x1da1d0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1DA1D0u;
    {
        const bool branch_taken_0x1da1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA1D0u;
        // 0x1da1d4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da1d0) {
            ctx->pc = 0x1DA208u;
            goto label_1da208;
        }
    }
    ctx->pc = 0x1DA1D8u;
label_1da1d8:
    // 0x1da1d8: 0x8fa40194  lw          $a0, 0x194($sp)
    ctx->pc = 0x1da1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x1da1dc: 0xc41023  subu        $v0, $a2, $a0
    ctx->pc = 0x1da1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1da1e0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DA1E0u;
    {
        const bool branch_taken_0x1da1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA1E0u;
        // 0x1da1e4: 0x24480001  addiu       $t0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da1e0) {
            ctx->pc = 0x1DA208u;
            goto label_1da208;
        }
    }
    ctx->pc = 0x1DA1E8u;
label_1da1e8:
    // 0x1da1e8: 0x8fa60194  lw          $a2, 0x194($sp)
    ctx->pc = 0x1da1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x1da1ec: 0x1632021  addu        $a0, $t3, $v1
    ctx->pc = 0x1da1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x1da1f0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x1da1f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da1f4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1da1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1da1f8: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x1da1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1da1fc: 0x464018  mult        $t0, $v0, $a2
    ctx->pc = 0x1da1fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x1da200: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x1da200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x1da204: 0x2466ffff  addiu       $a2, $v1, -0x1
    ctx->pc = 0x1da204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_1da208:
    // 0x1da208: 0x24ec0001  addiu       $t4, $a3, 0x1
    ctx->pc = 0x1da208u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1da20c: 0x12400021  beqz        $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x1DA20Cu;
    {
        const bool branch_taken_0x1da20c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA20Cu;
        // 0x1da210: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da20c) {
            ctx->pc = 0x1DA294u;
            goto label_1da294;
        }
    }
    ctx->pc = 0x1DA214u;
    // 0x1da214: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x1da214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1da218: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x1da218u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1da21c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DA21Cu;
    {
        const bool branch_taken_0x1da21c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA21Cu;
        // 0x1da220: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da21c) {
            ctx->pc = 0x1DA238u;
            goto label_1da238;
        }
    }
    ctx->pc = 0x1DA224u;
    // 0x1da224: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x1da224u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1da228: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DA228u;
    {
        const bool branch_taken_0x1da228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA228u;
        // 0x1da22c: 0x92102b  sltu        $v0, $a0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da228) {
            ctx->pc = 0x1DA26Cu;
            goto label_1da26c;
        }
    }
    ctx->pc = 0x1DA230u;
    // 0x1da230: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1da230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1da234: 0x0  nop
    ctx->pc = 0x1da234u;
    // NOP
label_1da238:
    // 0x1da238: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1da238u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1da23c: 0x92182b  sltu        $v1, $a0, $s2
    ctx->pc = 0x1da23cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1da240: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DA240u;
    {
        const bool branch_taken_0x1da240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA240u;
        // 0x1da244: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da240) {
            ctx->pc = 0x1DA294u;
            goto label_1da294;
        }
    }
    ctx->pc = 0x1DA248u;
    // 0x1da248: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1da248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1da24c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1da24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1da250: 0x48182b  sltu        $v1, $v0, $t0
    ctx->pc = 0x1da250u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1da254: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DA254u;
    {
        const bool branch_taken_0x1da254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da254) {
            ctx->pc = 0x1DA258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA254u;
            // 0x1da258: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1da238;
        }
    }
    ctx->pc = 0x1DA25Cu;
    // 0x1da25c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x1da25cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1da260: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1DA260u;
    {
        const bool branch_taken_0x1da260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA260u;
        // 0x1da264: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da260) {
            ctx->pc = 0x1DA238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1da238;
        }
    }
    ctx->pc = 0x1DA268u;
    // 0x1da268: 0x92102b  sltu        $v0, $a0, $s2
    ctx->pc = 0x1da268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1da26c:
    // 0x1da26c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DA26Cu;
    {
        const bool branch_taken_0x1da26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA26Cu;
        // 0x1da270: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da26c) {
            ctx->pc = 0x1DA294u;
            goto label_1da294;
        }
    }
    ctx->pc = 0x1DA274u;
    // 0x1da274: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x1da274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1da278: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1da278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1da27c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x1da27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1da280: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1da280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1da284: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1da284u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1da288: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1da288u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x1da28c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA28Cu;
    {
        const bool branch_taken_0x1da28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA28Cu;
        // 0x1da290: 0xac4a0000  sw          $t2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da28c) {
            ctx->pc = 0x1DA29Cu;
            goto label_1da29c;
        }
    }
    ctx->pc = 0x1DA294u;
label_1da294:
    // 0x1da294: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x1da294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1da298: 0xac4d0000  sw          $t5, 0x0($v0)
    ctx->pc = 0x1da298u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 13));
label_1da29c:
    // 0x1da29c: 0xc1c00  sll         $v1, $t4, 16
    ctx->pc = 0x1da29cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
    // 0x1da2a0: 0x93a20067  lbu         $v0, 0x67($sp)
    ctx->pc = 0x1da2a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 103)));
    // 0x1da2a4: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x1da2a4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1da2a8: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x1da2a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da2ac: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1DA2ACu;
    {
        const bool branch_taken_0x1da2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA2ACu;
        // 0x1da2b0: 0x93a20170  lbu         $v0, 0x170($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da2ac) {
            ctx->pc = 0x1DA1A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1da1a8;
        }
    }
    ctx->pc = 0x1DA2B4u;
label_1da2b4:
    // 0x1da2b4: 0x1680009d  bnez        $s4, . + 4 + (0x9D << 2)
    ctx->pc = 0x1DA2B4u;
    {
        const bool branch_taken_0x1da2b4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA2B4u;
        // 0x1da2b8: 0x8fa70198  lw          $a3, 0x198($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da2b4) {
            ctx->pc = 0x1DA52Cu;
            goto label_1da52c;
        }
    }
    ctx->pc = 0x1DA2BCu;
    // 0x1da2bc: 0x14e00003  bnez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA2BCu;
    {
        const bool branch_taken_0x1da2bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da2bc) {
            ctx->pc = 0x1DA2CCu;
            goto label_1da2cc;
        }
    }
    ctx->pc = 0x1DA2C4u;
    // 0x1da2c4: 0x1260008c  beqz        $s3, . + 4 + (0x8C << 2)
    ctx->pc = 0x1DA2C4u;
    {
        const bool branch_taken_0x1da2c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da2c4) {
            ctx->pc = 0x1DA4F8u;
            goto label_1da4f8;
        }
    }
    ctx->pc = 0x1DA2CCu;
label_1da2cc:
    // 0x1da2cc: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x1DA2CCu;
    SET_GPR_U32(ctx, 31, 0x1DA2D4u);
    ctx->pc = 0x1DA2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA2CCu;
    // 0x1da2d0: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x1DA2CCu, 0x1DA2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2D4u;
label_1da2d4:
    // 0x1da2d4: 0x93a50064  lbu         $a1, 0x64($sp)
    ctx->pc = 0x1da2d4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1da2d8: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x1da2d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1da2dc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1da2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1da2e0: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1da2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1da2e4: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1da2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1da2e8: 0x93a60065  lbu         $a2, 0x65($sp)
    ctx->pc = 0x1da2e8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 101)));
    // 0x1da2ec: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1da2ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da2f0: 0x8fa80190  lw          $t0, 0x190($sp)
    ctx->pc = 0x1da2f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1da2f4: 0xafa300c4  sw          $v1, 0xC4($sp)
    ctx->pc = 0x1da2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 3));
    // 0x1da2f8: 0xafa400cc  sw          $a0, 0xCC($sp)
    ctx->pc = 0x1da2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 4));
    // 0x1da2fc: 0xa3a50104  sb          $a1, 0x104($sp)
    ctx->pc = 0x1da2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 260), (uint8_t)GPR_U32(ctx, 5));
    // 0x1da300: 0xa3a60105  sb          $a2, 0x105($sp)
    ctx->pc = 0x1da300u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 261), (uint8_t)GPR_U32(ctx, 6));
    // 0x1da304: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DA304u;
    {
        const bool branch_taken_0x1da304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA304u;
        // 0x1da308: 0xafa800e8  sw          $t0, 0xE8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da304) {
            ctx->pc = 0x1DA33Cu;
            goto label_1da33c;
        }
    }
    ctx->pc = 0x1DA30Cu;
    // 0x1da30c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1da30cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1da310: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1da310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1da314: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x1da314u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_1da318:
    // 0x1da318: 0x8c83ff58  lw          $v1, -0xA8($a0)
    ctx->pc = 0x1da318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967128)));
    // 0x1da31c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1da31cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da320: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x1da320u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1da324: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1da324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1da328: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1da328u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1da32c: 0x93a20064  lbu         $v0, 0x64($sp)
    ctx->pc = 0x1da32cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1da330: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x1da330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da334: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DA334u;
    {
        const bool branch_taken_0x1da334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA334u;
        // 0x1da338: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da334) {
            ctx->pc = 0x1DA318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1da318;
        }
    }
    ctx->pc = 0x1DA33Cu;
label_1da33c:
    // 0x1da33c: 0x93a20065  lbu         $v0, 0x65($sp)
    ctx->pc = 0x1da33cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 101)));
    // 0x1da340: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DA340u;
    {
        const bool branch_taken_0x1da340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA340u;
        // 0x1da344: 0x93a20066  lbu         $v0, 0x66($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 102)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da340) {
            ctx->pc = 0x1DA380u;
            goto label_1da380;
        }
    }
    ctx->pc = 0x1DA348u;
    // 0x1da348: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1da348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1da34c: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x1da34cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1da350: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x1da350u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x1da354: 0x0  nop
    ctx->pc = 0x1da354u;
    // NOP
label_1da358:
    // 0x1da358: 0x8c83ff58  lw          $v1, -0xA8($a0)
    ctx->pc = 0x1da358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967128)));
    // 0x1da35c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1da35cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da360: 0x23c03  sra         $a3, $v0, 16
    ctx->pc = 0x1da360u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1da364: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1da364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1da368: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1da368u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1da36c: 0x93a20065  lbu         $v0, 0x65($sp)
    ctx->pc = 0x1da36cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 101)));
    // 0x1da370: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x1da370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da374: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DA374u;
    {
        const bool branch_taken_0x1da374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA374u;
        // 0x1da378: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da374) {
            ctx->pc = 0x1DA358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1da358;
        }
    }
    ctx->pc = 0x1DA37Cu;
    // 0x1da37c: 0x93a20066  lbu         $v0, 0x66($sp)
    ctx->pc = 0x1da37cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 102)));
label_1da380:
    // 0x1da380: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DA380u;
    {
        const bool branch_taken_0x1da380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA380u;
        // 0x1da384: 0xa3a00106  sb          $zero, 0x106($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 262), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da380) {
            ctx->pc = 0x1DA3E0u;
            goto label_1da3e0;
        }
    }
    ctx->pc = 0x1DA388u;
    // 0x1da388: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x1da388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1da38c: 0x24097fff  addiu       $t1, $zero, 0x7FFF
    ctx->pc = 0x1da38cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1da390: 0x27a600ec  addiu       $a2, $sp, 0xEC
    ctx->pc = 0x1da390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1da394: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1da394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1da398: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1da398u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1da39c: 0x0  nop
    ctx->pc = 0x1da39cu;
    // NOP
label_1da3a0:
    // 0x1da3a0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1da3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1da3a4: 0x10690007  beq         $v1, $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA3A4u;
    {
        const bool branch_taken_0x1da3a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        ctx->pc = 0x1DA3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA3A4u;
        // 0x1da3a8: 0x93a20106  lbu         $v0, 0x106($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 262)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da3a4) {
            ctx->pc = 0x1DA3C4u;
            goto label_1da3c4;
        }
    }
    ctx->pc = 0x1DA3ACu;
    // 0x1da3ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1da3acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1da3b0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1da3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1da3b4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1da3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1da3b8: 0x93a30106  lbu         $v1, 0x106($sp)
    ctx->pc = 0x1da3b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 262)));
    // 0x1da3bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1da3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1da3c0: 0xa3a30106  sb          $v1, 0x106($sp)
    ctx->pc = 0x1da3c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 262), (uint8_t)GPR_U32(ctx, 3));
label_1da3c4:
    // 0x1da3c4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1da3c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da3c8: 0x93a20066  lbu         $v0, 0x66($sp)
    ctx->pc = 0x1da3c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 102)));
    // 0x1da3cc: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x1da3ccu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1da3d0: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x1da3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1da3d4: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x1da3d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da3d8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1DA3D8u;
    {
        const bool branch_taken_0x1da3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA3D8u;
        // 0x1da3dc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da3d8) {
            ctx->pc = 0x1DA3A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1da3a0;
        }
    }
    ctx->pc = 0x1DA3E0u;
label_1da3e0:
    // 0x1da3e0: 0x93a20067  lbu         $v0, 0x67($sp)
    ctx->pc = 0x1da3e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 103)));
    // 0x1da3e4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DA3E4u;
    {
        const bool branch_taken_0x1da3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA3E4u;
        // 0x1da3e8: 0xa3a00107  sb          $zero, 0x107($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 263), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da3e4) {
            ctx->pc = 0x1DA440u;
            goto label_1da440;
        }
    }
    ctx->pc = 0x1DA3ECu;
    // 0x1da3ec: 0x240901ff  addiu       $t1, $zero, 0x1FF
    ctx->pc = 0x1da3ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1da3f0: 0x27a600f8  addiu       $a2, $sp, 0xF8
    ctx->pc = 0x1da3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1da3f4: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1da3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1da3f8: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x1da3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1da3fc: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1da3fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
label_1da400:
    // 0x1da400: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1da400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1da404: 0x10690007  beq         $v1, $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA404u;
    {
        const bool branch_taken_0x1da404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        ctx->pc = 0x1DA408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA404u;
        // 0x1da408: 0x93a20107  lbu         $v0, 0x107($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 263)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da404) {
            ctx->pc = 0x1DA424u;
            goto label_1da424;
        }
    }
    ctx->pc = 0x1DA40Cu;
    // 0x1da40c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1da40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1da410: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1da410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1da414: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1da414u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1da418: 0x93a30107  lbu         $v1, 0x107($sp)
    ctx->pc = 0x1da418u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 263)));
    // 0x1da41c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1da41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1da420: 0xa3a30107  sb          $v1, 0x107($sp)
    ctx->pc = 0x1da420u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 263), (uint8_t)GPR_U32(ctx, 3));
label_1da424:
    // 0x1da424: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1da424u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da428: 0x93a20067  lbu         $v0, 0x67($sp)
    ctx->pc = 0x1da428u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 103)));
    // 0x1da42c: 0x33c03  sra         $a3, $v1, 16
    ctx->pc = 0x1da42cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1da430: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x1da430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1da434: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x1da434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1da438: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1DA438u;
    {
        const bool branch_taken_0x1da438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA438u;
        // 0x1da43c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da438) {
            ctx->pc = 0x1DA400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1da400;
        }
    }
    ctx->pc = 0x1DA440u;
label_1da440:
    // 0x1da440: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x1da440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1da444: 0x16800039  bnez        $s4, . + 4 + (0x39 << 2)
    ctx->pc = 0x1DA444u;
    {
        const bool branch_taken_0x1da444 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA444u;
        // 0x1da448: 0xafa2018c  sw          $v0, 0x18C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da444) {
            ctx->pc = 0x1DA52Cu;
            goto label_1da52c;
        }
    }
    ctx->pc = 0x1DA44Cu;
    // 0x1da44c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da450: 0xc075806  jal         func_1D6018
    ctx->pc = 0x1DA450u;
    SET_GPR_U32(ctx, 31, 0x1DA458u);
    ctx->pc = 0x1DA454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA450u;
    // 0x1da454: 0x27a5018c  addiu       $a1, $sp, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6018u, 0x1DA450u, 0x1DA458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA458u;
label_1da458:
    // 0x1da458: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1da458u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da45c: 0x16800033  bnez        $s4, . + 4 + (0x33 << 2)
    ctx->pc = 0x1DA45Cu;
    {
        const bool branch_taken_0x1da45c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA45Cu;
        // 0x1da460: 0x8fa3018c  lw          $v1, 0x18C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da45c) {
            ctx->pc = 0x1DA52Cu;
            goto label_1da52c;
        }
    }
    ctx->pc = 0x1DA464u;
    // 0x1da464: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x1da464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1da468: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1da468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1da46c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1DA46Cu;
    {
        const bool branch_taken_0x1da46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA46Cu;
        // 0x1da470: 0x2462fffa  addiu       $v0, $v1, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da46c) {
            ctx->pc = 0x1DA4D0u;
            goto label_1da4d0;
        }
    }
    ctx->pc = 0x1DA474u;
    // 0x1da474: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1da474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1da478: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DA478u;
    {
        const bool branch_taken_0x1da478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA478u;
        // 0x1da47c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da478) {
            ctx->pc = 0x1DA4CCu;
            goto label_1da4cc;
        }
    }
    ctx->pc = 0x1DA480u;
    // 0x1da480: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1da480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1da484: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DA484u;
    {
        const bool branch_taken_0x1da484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA484u;
        // 0x1da488: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da484) {
            ctx->pc = 0x1DA4C8u;
            goto label_1da4c8;
        }
    }
    ctx->pc = 0x1DA48Cu;
    // 0x1da48c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1DA48Cu;
    {
        const bool branch_taken_0x1da48c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA48Cu;
        // 0x1da490: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da48c) {
            ctx->pc = 0x1DA4C8u;
            goto label_1da4c8;
        }
    }
    ctx->pc = 0x1DA494u;
    // 0x1da494: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1DA494u;
    {
        const bool branch_taken_0x1da494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA494u;
        // 0x1da498: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da494) {
            ctx->pc = 0x1DA4C8u;
            goto label_1da4c8;
        }
    }
    ctx->pc = 0x1DA49Cu;
    // 0x1da49c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DA49Cu;
    {
        const bool branch_taken_0x1da49c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA49Cu;
        // 0x1da4a0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da49c) {
            ctx->pc = 0x1DA4C8u;
            goto label_1da4c8;
        }
    }
    ctx->pc = 0x1DA4A4u;
    // 0x1da4a4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA4A4u;
    {
        const bool branch_taken_0x1da4a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DA4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA4A4u;
        // 0x1da4a8: 0x2462ffd0  addiu       $v0, $v1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da4a4) {
            ctx->pc = 0x1DA4C8u;
            goto label_1da4c8;
        }
    }
    ctx->pc = 0x1DA4ACu;
    // 0x1da4ac: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x1da4acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1da4b0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DA4B0u;
    {
        const bool branch_taken_0x1da4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA4B0u;
        // 0x1da4b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da4b0) {
            ctx->pc = 0x1DA4CCu;
            goto label_1da4cc;
        }
    }
    ctx->pc = 0x1DA4B8u;
    // 0x1da4b8: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x1da4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x1da4bc: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x1da4bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1da4c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA4C0u;
    {
        const bool branch_taken_0x1da4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da4c0) {
            ctx->pc = 0x1DA4D0u;
            goto label_1da4d0;
        }
    }
    ctx->pc = 0x1DA4C8u;
label_1da4c8:
    // 0x1da4c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1da4cc:
    // 0x1da4cc: 0xafa2018c  sw          $v0, 0x18C($sp)
    ctx->pc = 0x1da4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
label_1da4d0:
    // 0x1da4d0: 0x16800016  bnez        $s4, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DA4D0u;
    {
        const bool branch_taken_0x1da4d0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA4D0u;
        // 0x1da4d4: 0x8fa2018c  lw          $v0, 0x18C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da4d0) {
            ctx->pc = 0x1DA52Cu;
            goto label_1da52c;
        }
    }
    ctx->pc = 0x1DA4D8u;
    // 0x1da4d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1da4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1da4dc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1da4dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1da4e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DA4E0u;
    {
        const bool branch_taken_0x1da4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA4E0u;
        // 0x1da4e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da4e0) {
            ctx->pc = 0x1DA4F8u;
            goto label_1da4f8;
        }
    }
    ctx->pc = 0x1DA4E8u;
    // 0x1da4e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1da4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da4ec: 0xc075c48  jal         func_1D7120
    ctx->pc = 0x1DA4ECu;
    SET_GPR_U32(ctx, 31, 0x1DA4F4u);
    ctx->pc = 0x1DA4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4ECu;
    // 0x1da4f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7120u, 0x1DA4ECu, 0x1DA4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4F4u;
label_1da4f4:
    // 0x1da4f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1da4f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1da4f8:
    // 0x1da4f8: 0x1680000d  bnez        $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x1DA4F8u;
    {
        const bool branch_taken_0x1da4f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA4F8u;
        // 0x1da4fc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da4f8) {
            ctx->pc = 0x1DA530u;
            goto label_1da530;
        }
    }
    ctx->pc = 0x1DA500u;
    // 0x1da500: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1DA500u;
    SET_GPR_U32(ctx, 31, 0x1DA508u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1DA500u, 0x1DA508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA508u;
label_1da508:
    // 0x1da508: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1da508u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1da50c:
    // 0x1da50c: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA50Cu;
    {
        const bool branch_taken_0x1da50c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA50Cu;
        // 0x1da510: 0x8fa9019c  lw          $t1, 0x19C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da50c) {
            ctx->pc = 0x1DA52Cu;
            goto label_1da52c;
        }
    }
    ctx->pc = 0x1DA514u;
    // 0x1da514: 0x8faa0194  lw          $t2, 0x194($sp)
    ctx->pc = 0x1da514u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x1da518: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x1da518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1da51c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1da51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1da520: 0x4a182b  sltu        $v1, $v0, $t2
    ctx->pc = 0x1da520u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1da524: 0x1460fdca  bnez        $v1, . + 4 + (-0x236 << 2)
    ctx->pc = 0x1DA524u;
    {
        const bool branch_taken_0x1da524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA524u;
        // 0x1da528: 0xafa2019c  sw          $v0, 0x19C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da524) {
            ctx->pc = 0x1D9C50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d9c50;
        }
    }
    ctx->pc = 0x1DA52Cu;
label_1da52c:
    // 0x1da52c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1da52cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1da530:
    // 0x1da530: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x1da530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1da534: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x1da534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1da538: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x1da538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1da53c: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x1da53cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1da540: 0x7bb40200  lq          $s4, 0x200($sp)
    ctx->pc = 0x1da540u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1da544: 0x7bb501f0  lq          $s5, 0x1F0($sp)
    ctx->pc = 0x1da544u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1da548: 0x7bb601e0  lq          $s6, 0x1E0($sp)
    ctx->pc = 0x1da548u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1da54c: 0x7bb701d0  lq          $s7, 0x1D0($sp)
    ctx->pc = 0x1da54cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1da550: 0x7bbe01c0  lq          $fp, 0x1C0($sp)
    ctx->pc = 0x1da550u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1da554: 0xdfbf01b0  ld          $ra, 0x1B0($sp)
    ctx->pc = 0x1da554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1da558: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA558u;
        // 0x1da55c: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA560u;
}

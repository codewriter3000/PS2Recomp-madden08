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

// Function: sub_00643E40
// Address: 0x643e40 - 0x644158
void sub_00643E40_0x643e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00643E40_0x643e40");
#endif

    switch (ctx->pc) {
        case 0x643e84u: goto label_643e84;
        case 0x643ec4u: goto label_643ec4;
        case 0x643f38u: goto label_643f38;
        case 0x643f70u: goto label_643f70;
        case 0x643f80u: goto label_643f80;
        case 0x6440ecu: goto label_6440ec;
        case 0x644110u: goto label_644110;
        case 0x644120u: goto label_644120;
        default: break;
    }

    ctx->pc = 0x643e40u;

    // 0x643e40: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x643e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x643e44: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x643e44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x643e48: 0x7fbe01b0  sq          $fp, 0x1B0($sp)
    ctx->pc = 0x643e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 30));
    // 0x643e4c: 0x24a53458  addiu       $a1, $a1, 0x3458
    ctx->pc = 0x643e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13400));
    // 0x643e50: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x643e50u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643e54: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x643e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
    // 0x643e58: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x643e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
    // 0x643e5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x643e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643e60: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x643e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
    // 0x643e64: 0x7fb30200  sq          $s3, 0x200($sp)
    ctx->pc = 0x643e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 19));
    // 0x643e68: 0x7fb401f0  sq          $s4, 0x1F0($sp)
    ctx->pc = 0x643e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 20));
    // 0x643e6c: 0x7fb501e0  sq          $s5, 0x1E0($sp)
    ctx->pc = 0x643e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 21));
    // 0x643e70: 0x7fb601d0  sq          $s6, 0x1D0($sp)
    ctx->pc = 0x643e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 22));
    // 0x643e74: 0x7fb701c0  sq          $s7, 0x1C0($sp)
    ctx->pc = 0x643e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 23));
    // 0x643e78: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x643e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
    // 0x643e7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643E7Cu;
    SET_GPR_U32(ctx, 31, 0x643E84u);
    ctx->pc = 0x643E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643E7Cu;
    // 0x643e80: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643E7Cu, 0x643E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643E84u;
label_643e84:
    // 0x643e84: 0x93a30100  lbu         $v1, 0x100($sp)
    ctx->pc = 0x643e84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x643e88: 0x106000a6  beqz        $v1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x643E88u;
    {
        const bool branch_taken_0x643e88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x643E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643E88u;
        // 0x643e8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643e88) {
            ctx->pc = 0x644124u;
            goto label_644124;
        }
    }
    ctx->pc = 0x643E90u;
    // 0x643e90: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x643e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x643e94: 0x24445680  addiu       $a0, $v0, 0x5680
    ctx->pc = 0x643e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 22144));
    // 0x643e98: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x643e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x643e9c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x643E9Cu;
    {
        const bool branch_taken_0x643e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x643EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643E9Cu;
        // 0x643ea0: 0x27a30110  addiu       $v1, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643e9c) {
            ctx->pc = 0x643F18u;
            goto label_643f18;
        }
    }
    ctx->pc = 0x643EA4u;
    // 0x643ea4: 0x24820080  addiu       $v0, $a0, 0x80
    ctx->pc = 0x643ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x643ea8: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x643ea8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x643eac: 0x27b10058  addiu       $s1, $sp, 0x58
    ctx->pc = 0x643eacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x643eb0: 0x27b30080  addiu       $s3, $sp, 0x80
    ctx->pc = 0x643eb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x643eb4: 0x27b400a8  addiu       $s4, $sp, 0xA8
    ctx->pc = 0x643eb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x643eb8: 0x27b500d0  addiu       $s5, $sp, 0xD0
    ctx->pc = 0x643eb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x643ebc: 0x27b6000c  addiu       $s6, $sp, 0xC
    ctx->pc = 0x643ebcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x643ec0: 0x27b70018  addiu       $s7, $sp, 0x18
    ctx->pc = 0x643ec0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_643ec4:
    // 0x643ec4: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x643ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x643ec8: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x643ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x643ecc: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x643eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x643ed0: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x643ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x643ed4: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x643ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x643ed8: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x643ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x643edc: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x643edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x643ee0: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x643ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x643ee4: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x643ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x643ee8: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x643ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x643eec: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x643eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x643ef0: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x643ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x643ef4: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x643ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x643ef8: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x643ef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x643efc: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x643efcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x643f00: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x643f00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x643f04: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x643f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x643f08: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x643F08u;
    {
        const bool branch_taken_0x643f08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x643F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643F08u;
        // 0x643f0c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643f08) {
            ctx->pc = 0x643EC4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_643ec4;
        }
    }
    ctx->pc = 0x643F10u;
    // 0x643f10: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x643F10u;
    {
        const bool branch_taken_0x643f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x643F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643F10u;
        // 0x643f14: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643f10) {
            ctx->pc = 0x643F68u;
            goto label_643f68;
        }
    }
    ctx->pc = 0x643F18u;
label_643f18:
    // 0x643f18: 0x24820080  addiu       $v0, $a0, 0x80
    ctx->pc = 0x643f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x643f1c: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x643f1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x643f20: 0x27b10058  addiu       $s1, $sp, 0x58
    ctx->pc = 0x643f20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x643f24: 0x27b30080  addiu       $s3, $sp, 0x80
    ctx->pc = 0x643f24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x643f28: 0x27b400a8  addiu       $s4, $sp, 0xA8
    ctx->pc = 0x643f28u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x643f2c: 0x27b500d0  addiu       $s5, $sp, 0xD0
    ctx->pc = 0x643f2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x643f30: 0x27b6000c  addiu       $s6, $sp, 0xC
    ctx->pc = 0x643f30u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x643f34: 0x27b70018  addiu       $s7, $sp, 0x18
    ctx->pc = 0x643f34u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_643f38:
    // 0x643f38: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x643f38u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x643f3c: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x643f3cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x643f40: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x643f40u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x643f44: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x643f44u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x643f48: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x643f48u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x643f4c: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x643f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x643f50: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x643f50u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x643f54: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x643f54u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x643f58: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x643f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x643f5c: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x643F5Cu;
    {
        const bool branch_taken_0x643f5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x643F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643F5Cu;
        // 0x643f60: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643f5c) {
            ctx->pc = 0x643F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_643f38;
        }
    }
    ctx->pc = 0x643F64u;
    // 0x643f64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x643f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_643f68:
    // 0x643f68: 0xc083bbe  jal         func_20EEF8
    ctx->pc = 0x643F68u;
    SET_GPR_U32(ctx, 31, 0x643F70u);
    ctx->pc = 0x643F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643F68u;
    // 0x643f6c: 0xafa00190  sw          $zero, 0x190($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EEF8u, 0x643F68u, 0x643F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643F70u;
label_643f70:
    // 0x643f70: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x643F70u;
    {
        const bool branch_taken_0x643f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x643F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643F70u;
        // 0x643f74: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643f70) {
            ctx->pc = 0x643F90u;
            goto label_643f90;
        }
    }
    ctx->pc = 0x643F78u;
    // 0x643f78: 0xc083ba0  jal         func_20EE80
    ctx->pc = 0x643F78u;
    SET_GPR_U32(ctx, 31, 0x643F80u);
    ctx->pc = 0x20EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EE80u, 0x643F78u, 0x643F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643F80u;
label_643f80:
    // 0x643f80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643f80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643f84: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x643f84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x643f88: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x643f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
    // 0x643f8c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x643f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_643f90:
    // 0x643f90: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x643f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x643f94: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x643f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x643f98: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x643f98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x643f9c: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x643f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x643fa0: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x643fa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x643fa4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x643fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x643fa8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x643fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x643fac: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x643facu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
    // 0x643fb0: 0x3407b282  ori         $a3, $zero, 0xB282
    ctx->pc = 0x643fb0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x643fb4: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x643fb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x643fb8: 0x34e798a0  ori         $a3, $a3, 0x98A0
    ctx->pc = 0x643fb8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)39072);
    // 0x643fbc: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x643fbcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x643fc0: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x643fc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x643fc4: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x643fc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x643fc8: 0x34e74750  ori         $a3, $a3, 0x4750
    ctx->pc = 0x643fc8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
    // 0x643fcc: 0xae510008  sw          $s1, 0x8($s2)
    ctx->pc = 0x643fccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 17));
    // 0x643fd0: 0x340a98a0  ori         $t2, $zero, 0x98A0
    ctx->pc = 0x643fd0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x643fd4: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x643fd4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x643fd8: 0x354ab282  ori         $t2, $t2, 0xB282
    ctx->pc = 0x643fd8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)45698);
    // 0x643fdc: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x643fdcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x643fe0: 0x354a8892  ori         $t2, $t2, 0x8892
    ctx->pc = 0x643fe0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)34962);
    // 0x643fe4: 0xa53f8  dsll        $t2, $t2, 15
    ctx->pc = 0x643fe4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 15);
    // 0x643fe8: 0x354a4750  ori         $t2, $t2, 0x4750
    ctx->pc = 0x643fe8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)18256);
    // 0x643fec: 0xae530018  sw          $s3, 0x18($s2)
    ctx->pc = 0x643fecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 19));
    // 0x643ff0: 0x340b98a0  ori         $t3, $zero, 0x98A0
    ctx->pc = 0x643ff0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x643ff4: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x643ff4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x643ff8: 0x356bb282  ori         $t3, $t3, 0xB282
    ctx->pc = 0x643ff8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)45698);
    // 0x643ffc: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x643ffcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x644000: 0x356ba4b2  ori         $t3, $t3, 0xA4B2
    ctx->pc = 0x644000u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)42162);
    // 0x644004: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x644004u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x644008: 0x356b4553  ori         $t3, $t3, 0x4553
    ctx->pc = 0x644008u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)17747);
    // 0x64400c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x64400cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x644010: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x644010u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x644014: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x644014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x644018: 0x340c98a0  ori         $t4, $zero, 0x98A0
    ctx->pc = 0x644018u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x64401c: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x64401cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x644020: 0x358cb282  ori         $t4, $t4, 0xB282
    ctx->pc = 0x644020u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)45698);
    // 0x644024: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x644024u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x644028: 0x358ce8c2  ori         $t4, $t4, 0xE8C2
    ctx->pc = 0x644028u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)59586);
    // 0x64402c: 0xc63f8  dsll        $t4, $t4, 15
    ctx->pc = 0x64402cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 15);
    // 0x644030: 0x358c4150  ori         $t4, $t4, 0x4150
    ctx->pc = 0x644030u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)16720);
    // 0x644034: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x644034u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x644038: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x644038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x64403c: 0xae350018  sw          $s5, 0x18($s1)
    ctx->pc = 0x64403cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 21));
    // 0x644040: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x644040u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x644044: 0xae340008  sw          $s4, 0x8($s1)
    ctx->pc = 0x644044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 20));
    // 0x644048: 0x2409000e  addiu       $t1, $zero, 0xE
    ctx->pc = 0x644048u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x64404c: 0xae640020  sw          $a0, 0x20($s3)
    ctx->pc = 0x64404cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 4));
    // 0x644050: 0x3c034c50  lui         $v1, 0x4C50
    ctx->pc = 0x644050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19536 << 16));
    // 0x644054: 0xffa70088  sd          $a3, 0x88($sp)
    ctx->pc = 0x644054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 7));
    // 0x644058: 0x34635941  ori         $v1, $v1, 0x5941
    ctx->pc = 0x644058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22849);
    // 0x64405c: 0xafa60080  sw          $a2, 0x80($sp)
    ctx->pc = 0x64405cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 6));
    // 0x644060: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x644060u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x644064: 0xae660010  sw          $a2, 0x10($s3)
    ctx->pc = 0x644064u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 6));
    // 0x644068: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x644068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x64406c: 0xffaa0098  sd          $t2, 0x98($sp)
    ctx->pc = 0x64406cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 10));
    // 0x644070: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x644070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x644074: 0xae840020  sw          $a0, 0x20($s4)
    ctx->pc = 0x644074u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 4));
    // 0x644078: 0xffab00b0  sd          $t3, 0xB0($sp)
    ctx->pc = 0x644078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 11));
    // 0x64407c: 0xafa600a8  sw          $a2, 0xA8($sp)
    ctx->pc = 0x64407cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 6));
    // 0x644080: 0xae880010  sw          $t0, 0x10($s4)
    ctx->pc = 0x644080u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 8));
    // 0x644084: 0xafbe00c0  sw          $fp, 0xC0($sp)
    ctx->pc = 0x644084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 30));
    // 0x644088: 0xaea40020  sw          $a0, 0x20($s5)
    ctx->pc = 0x644088u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 4));
    // 0x64408c: 0xafa600d0  sw          $a2, 0xD0($sp)
    ctx->pc = 0x64408cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 6));
    // 0x644090: 0xffac00d8  sd          $t4, 0xD8($sp)
    ctx->pc = 0x644090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 12));
    // 0x644094: 0xaea80010  sw          $t0, 0x10($s5)
    ctx->pc = 0x644094u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 8));
    // 0x644098: 0xafa900e8  sw          $t1, 0xE8($sp)
    ctx->pc = 0x644098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 9));
    // 0x64409c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x64409cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x6440a0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6440a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6440a4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6440a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6440a8: 0xaed20008  sw          $s2, 0x8($s6)
    ctx->pc = 0x6440a8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 18));
    // 0x6440ac: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x6440acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x6440b0: 0xaec70004  sw          $a3, 0x4($s6)
    ctx->pc = 0x6440b0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 7));
    // 0x6440b4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x6440b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x6440b8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6440b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6440bc: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x6440BCu;
    {
        const bool branch_taken_0x6440bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6440C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6440BCu;
        // 0x6440c0: 0xaee70004  sw          $a3, 0x4($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6440bc) {
            ctx->pc = 0x6440F0u;
            goto label_6440f0;
        }
    }
    ctx->pc = 0x6440C4u;
    // 0x6440c4: 0x3c074d50  lui         $a3, 0x4D50
    ctx->pc = 0x6440c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19792 << 16));
    // 0x6440c8: 0x27a80110  addiu       $t0, $sp, 0x110
    ctx->pc = 0x6440c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x6440cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6440ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6440d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6440d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6440d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6440d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6440d8: 0x34e74554  ori         $a3, $a3, 0x4554
    ctx->pc = 0x6440d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17748);
    // 0x6440dc: 0x2409007d  addiu       $t1, $zero, 0x7D
    ctx->pc = 0x6440dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x6440e0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6440e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6440e4: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x6440E4u;
    SET_GPR_U32(ctx, 31, 0x6440ECu);
    ctx->pc = 0x6440E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6440E4u;
    // 0x6440e8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x6440E4u, 0x6440ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6440ECu;
label_6440ec:
    // 0x6440ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6440ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6440f0:
    // 0x6440f0: 0x8fa30190  lw          $v1, 0x190($sp)
    ctx->pc = 0x6440f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6440f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6440f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6440f8: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6440F8u;
    {
        const bool branch_taken_0x6440f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6440FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6440F8u;
        // 0x6440fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6440f8) {
            ctx->pc = 0x644124u;
            goto label_644124;
        }
    }
    ctx->pc = 0x644100u;
    // 0x644100: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x644100u;
    {
        const bool branch_taken_0x644100 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x644100) {
            ctx->pc = 0x644118u;
            goto label_644118;
        }
    }
    ctx->pc = 0x644108u;
    // 0x644108: 0xc083bb0  jal         func_20EEC0
    ctx->pc = 0x644108u;
    SET_GPR_U32(ctx, 31, 0x644110u);
    ctx->pc = 0x64410Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644108u;
    // 0x64410c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EEC0u, 0x644108u, 0x644110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644110u;
label_644110:
    // 0x644110: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x644110u;
    {
        const bool branch_taken_0x644110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x644114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644110u;
        // 0x644114: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644110) {
            ctx->pc = 0x644120u;
            goto label_644120;
        }
    }
    ctx->pc = 0x644118u;
label_644118:
    // 0x644118: 0xc083bb0  jal         func_20EEC0
    ctx->pc = 0x644118u;
    SET_GPR_U32(ctx, 31, 0x644120u);
    ctx->pc = 0x64411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644118u;
    // 0x64411c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EEC0u, 0x644118u, 0x644120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644120u;
label_644120:
    // 0x644120: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x644120u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_644124:
    // 0x644124: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x644124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x644128: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x644128u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x64412c: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x64412cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x644130: 0x7bb30200  lq          $s3, 0x200($sp)
    ctx->pc = 0x644130u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x644134: 0x7bb401f0  lq          $s4, 0x1F0($sp)
    ctx->pc = 0x644134u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x644138: 0x7bb501e0  lq          $s5, 0x1E0($sp)
    ctx->pc = 0x644138u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x64413c: 0x7bb601d0  lq          $s6, 0x1D0($sp)
    ctx->pc = 0x64413cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x644140: 0x7bb701c0  lq          $s7, 0x1C0($sp)
    ctx->pc = 0x644140u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x644144: 0x7bbe01b0  lq          $fp, 0x1B0($sp)
    ctx->pc = 0x644144u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x644148: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x644148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x64414c: 0x3e00008  jr          $ra
    ctx->pc = 0x64414Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x644150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64414Cu;
        // 0x644150: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64414Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x644154u;
    // 0x644154: 0x0  nop
    ctx->pc = 0x644154u;
    // NOP
}

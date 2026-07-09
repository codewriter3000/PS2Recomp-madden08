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

// Function: FUN_005a57b0
// Address: 0x5a57b0 - 0x5a5a00
void FUN_005a57b0_0x5a57b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a57b0_0x5a57b0");
#endif

    switch (ctx->pc) {
        case 0x5a57fcu: goto label_5a57fc;
        case 0x5a581cu: goto label_5a581c;
        case 0x5a5858u: goto label_5a5858;
        case 0x5a5888u: goto label_5a5888;
        case 0x5a58e4u: goto label_5a58e4;
        case 0x5a5970u: goto label_5a5970;
        case 0x5a59dcu: goto label_5a59dc;
        default: break;
    }

    ctx->pc = 0x5a57b0u;

    // 0x5a57b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5a57b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5a57b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a57b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a57b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5a57b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5a57bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5a57bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5a57c0: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x5a57c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x5a57c4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5a57c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5a57c8: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5a57c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a57cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5a57ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5a57d0: 0x2612dc48  addiu       $s2, $s0, -0x23B8
    ctx->pc = 0x5a57d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958152));
    // 0x5a57d4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5a57d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5a57d8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x5a57d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a57dc: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x5a57dcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a57e0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5a57e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5a57e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a57e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a57e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a57e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a57ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a57ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a57f0: 0x24060b00  addiu       $a2, $zero, 0xB00
    ctx->pc = 0x5a57f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2816));
    // 0x5a57f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A57F4u;
    SET_GPR_U32(ctx, 31, 0x5A57FCu);
    ctx->pc = 0x5A57F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A57F4u;
    // 0x5a57f8: 0xa38297c8  sb          $v0, -0x6838($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940616), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A57F4u, 0x5A57FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A57FCu;
label_5a57fc:
    // 0x5a57fc: 0x24031d68  addiu       $v1, $zero, 0x1D68
    ctx->pc = 0x5a57fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7528));
    // 0x5a5800: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5a5800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5a5804: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x5a5804u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a5808: 0x2484e748  addiu       $a0, $a0, -0x18B8
    ctx->pc = 0x5a5808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960968));
    // 0x5a580c: 0x24061d68  addiu       $a2, $zero, 0x1D68
    ctx->pc = 0x5a580cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7528));
    // 0x5a5810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a5810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5814: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A5814u;
    SET_GPR_U32(ctx, 31, 0x5A581Cu);
    ctx->pc = 0x5A5818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5814u;
    // 0x5a5818: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A5814u, 0x5A581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A581Cu;
label_5a581c:
    // 0x5a581c: 0x200c82d  daddu       $t9, $s0, $zero
    ctx->pc = 0x5a581cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5820: 0x1220005f  beqz        $s1, . + 4 + (0x5F << 2)
    ctx->pc = 0x5A5820u;
    {
        const bool branch_taken_0x5a5820 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5820u;
        // 0x5a5824: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5820) {
            ctx->pc = 0x5A59A0u;
            goto label_5a59a0;
        }
    }
    ctx->pc = 0x5A5828u;
    // 0x5a5828: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x5a5828u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a582c: 0x3c014282  lui         $at, 0x4282
    ctx->pc = 0x5a582cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17026 << 16));
    // 0x5a5830: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a5830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a5834: 0x3c0142a0  lui         $at, 0x42A0
    ctx->pc = 0x5a5834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17056 << 16));
    // 0x5a5838: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a5838u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a583c: 0x25580004  addiu       $t8, $t2, 0x4
    ctx->pc = 0x5a583cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x5a5840: 0x254f0008  addiu       $t7, $t2, 0x8
    ctx->pc = 0x5a5840u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x5a5844: 0x26500010  addiu       $s0, $s2, 0x10
    ctx->pc = 0x5a5844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x5a5848: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x5a5848u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5a584c: 0x240d0014  addiu       $t5, $zero, 0x14
    ctx->pc = 0x5a584cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a5850: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x5a5850u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a5854: 0x320582d  daddu       $t3, $t9, $zero
    ctx->pc = 0x5a5854u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
label_5a5858:
    // 0x5a5858: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x5a5858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x5a585c: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x5a585cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x5a5860: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x5a5860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x5a5864: 0x702821  addu        $a1, $v1, $s0
    ctx->pc = 0x5a5864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5a5868: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5a5868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a586c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x5a586cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5870: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x5a5870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x5a5874: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5a5874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5a5878: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5A5878u;
    {
        const bool branch_taken_0x5a5878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5878u;
        // 0x5a587c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5878) {
            ctx->pc = 0x5A58DCu;
            goto label_5a58dc;
        }
    }
    ctx->pc = 0x5A5880u;
    // 0x5a5880: 0x24c90001  addiu       $t1, $a2, 0x1
    ctx->pc = 0x5a5880u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5a5884: 0x248200e0  addiu       $v0, $a0, 0xE0
    ctx->pc = 0x5a5884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 224));
label_5a5888:
    // 0x5a5888: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x5a5888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5a588c: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x5a588cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5a5890: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x5a5890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5a5894: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x5a5894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5a5898: 0x68920017  ldl         $s2, 0x17($a0)
    ctx->pc = 0x5a5898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem << shift)); }
    // 0x5a589c: 0x6c920010  ldr         $s2, 0x10($a0)
    ctx->pc = 0x5a589cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 18, (GPR_U64(ctx, 18) & keepMask) | (mem >> shift)); }
    // 0x5a58a0: 0x6895001f  ldl         $s5, 0x1F($a0)
    ctx->pc = 0x5a58a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 21, (GPR_U64(ctx, 21) & keepMask) | (mem << shift)); }
    // 0x5a58a4: 0x6c950018  ldr         $s5, 0x18($a0)
    ctx->pc = 0x5a58a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 21, (GPR_U64(ctx, 21) & keepMask) | (mem >> shift)); }
    // 0x5a58a8: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x5a58a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a58ac: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x5a58acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a58b0: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x5a58b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a58b4: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x5a58b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a58b8: 0xb0b20017  sdl         $s2, 0x17($a1)
    ctx->pc = 0x5a58b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 18); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a58bc: 0xb4b20010  sdr         $s2, 0x10($a1)
    ctx->pc = 0x5a58bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 18); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a58c0: 0xb0b5001f  sdl         $s5, 0x1F($a1)
    ctx->pc = 0x5a58c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 21); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a58c4: 0xb4b50018  sdr         $s5, 0x18($a1)
    ctx->pc = 0x5a58c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 21); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a58c8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x5a58c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x5a58cc: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5A58CCu;
    {
        const bool branch_taken_0x5a58cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A58D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A58CCu;
        // 0x5a58d0: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a58cc) {
            ctx->pc = 0x5A5888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a5888;
        }
    }
    ctx->pc = 0x5A58D4u;
    // 0x5a58d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5A58D4u;
    {
        const bool branch_taken_0x5a58d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a58d4) {
            ctx->pc = 0x5A5910u;
            goto label_5a5910;
        }
    }
    ctx->pc = 0x5A58DCu;
label_5a58dc:
    // 0x5a58dc: 0x24c90001  addiu       $t1, $a2, 0x1
    ctx->pc = 0x5a58dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5a58e0: 0x248200e0  addiu       $v0, $a0, 0xE0
    ctx->pc = 0x5a58e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 224));
label_5a58e4:
    // 0x5a58e4: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x5a58e4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5a58e8: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x5a58e8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5a58ec: 0xdc920010  ld          $s2, 0x10($a0)
    ctx->pc = 0x5a58ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x5a58f0: 0xdc950018  ld          $s5, 0x18($a0)
    ctx->pc = 0x5a58f0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x5a58f4: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x5a58f4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 3));
    // 0x5a58f8: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x5a58f8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
    // 0x5a58fc: 0xfcb20010  sd          $s2, 0x10($a1)
    ctx->pc = 0x5a58fcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 18));
    // 0x5a5900: 0xfcb50018  sd          $s5, 0x18($a1)
    ctx->pc = 0x5a5900u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 21));
    // 0x5a5904: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x5a5904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x5a5908: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5A5908u;
    {
        const bool branch_taken_0x5a5908 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5908u;
        // 0x5a590c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5908) {
            ctx->pc = 0x5A58E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a58e4;
        }
    }
    ctx->pc = 0x5A5910u;
label_5a5910:
    // 0x5a5910: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x5a5910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a5914: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x5a5914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a5918: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x5a5918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5a591c: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x5a591cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5a5920: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x5a5920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a5924: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x5a5924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a5928: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x5a5928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a592c: 0xea1821  addu        $v1, $a3, $t2
    ctx->pc = 0x5a592cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x5a5930: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x5a5930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a5934: 0x10d1018  mult        $v0, $t0, $t5
    ctx->pc = 0x5a5934u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a5938: 0xa06e000d  sb          $t6, 0xD($v1)
    ctx->pc = 0x5a5938u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 14));
    // 0x5a593c: 0xef1821  addu        $v1, $a3, $t7
    ctx->pc = 0x5a593cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    // 0x5a5940: 0x472021  addu        $a0, $v0, $a3
    ctx->pc = 0x5a5940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x5a5944: 0xf81021  addu        $v0, $a3, $t8
    ctx->pc = 0x5a5944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 24)));
    // 0x5a5948: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x5a5948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x5a594c: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x5a594cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x5a5950: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x5a5950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x5a5954: 0x80820020  lb          $v0, 0x20($a0)
    ctx->pc = 0x5a5954u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x5a5958: 0x104c000c  beq         $v0, $t4, . + 4 + (0xC << 2)
    ctx->pc = 0x5A5958u;
    {
        const bool branch_taken_0x5a5958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
        ctx->pc = 0x5A595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5958u;
        // 0x5a595c: 0x2566dc48  addiu       $a2, $t3, -0x23B8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), 4294958152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5958) {
            ctx->pc = 0x5A598Cu;
            goto label_5a598c;
        }
    }
    ctx->pc = 0x5A5960u;
    // 0x5a5960: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x5a5960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a5964: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x5a5964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a5968: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x5a5968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x5a596c: 0x0  nop
    ctx->pc = 0x5a596cu;
    // NOP
label_5a5970:
    // 0x5a5970: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x5a5970u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a5974: 0x1051018  mult        $v0, $t0, $a1
    ctx->pc = 0x5a5974u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a5978: 0x471821  addu        $v1, $v0, $a3
    ctx->pc = 0x5a5978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x5a597c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x5a597cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x5a5980: 0x80620020  lb          $v0, 0x20($v1)
    ctx->pc = 0x5a5980u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x5a5984: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5A5984u;
    {
        const bool branch_taken_0x5a5984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5A5988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5984u;
        // 0x5a5988: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5984) {
            ctx->pc = 0x5A5970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a5970;
        }
    }
    ctx->pc = 0x5A598Cu;
label_5a598c:
    // 0x5a598c: 0xea1821  addu        $v1, $a3, $t2
    ctx->pc = 0x5a598cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x5a5990: 0x312600ff  andi        $a2, $t1, 0xFF
    ctx->pc = 0x5a5990u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x5a5994: 0xd1102b  sltu        $v0, $a2, $s1
    ctx->pc = 0x5a5994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5a5998: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
    ctx->pc = 0x5A5998u;
    {
        const bool branch_taken_0x5a5998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5998u;
        // 0x5a599c: 0xa068000c  sb          $t0, 0xC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5998) {
            ctx->pc = 0x5A5858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a5858;
        }
    }
    ctx->pc = 0x5A59A0u;
label_5a59a0:
    // 0x5a59a0: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5a59a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a59a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A59A4u;
    {
        const bool branch_taken_0x5a59a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A59A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A59A4u;
        // 0x5a59a8: 0x2722dc48  addiu       $v0, $t9, -0x23B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 25), 4294958152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a59a4) {
            ctx->pc = 0x5A59BCu;
            goto label_5a59bc;
        }
    }
    ctx->pc = 0x5A59ACu;
    // 0x5a59ac: 0x111a00  sll         $v1, $s1, 8
    ctx->pc = 0x5a59acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
    // 0x5a59b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a59b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a59b4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x5a59b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a59b8: 0xa0640020  sb          $a0, 0x20($v1)
    ctx->pc = 0x5a59b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 4));
label_5a59bc:
    // 0x5a59bc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x5a59bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x5a59c0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x5a59c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a59c4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x5a59c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a59c8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5a59c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5a59cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a59ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a59d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a59d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a59d4: 0xc1693b0  jal         func_5A4EC0
    ctx->pc = 0x5A59D4u;
    SET_GPR_U32(ctx, 31, 0x5A59DCu);
    ctx->pc = 0x5A59D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A59D4u;
    // 0x5a59d8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A4EC0u, 0x5A59D4u, 0x5A59DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A59DCu;
label_5a59dc:
    // 0x5a59dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5a59dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a59e0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5a59e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a59e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5a59e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a59e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5a59e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a59ec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5a59ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a59f0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5a59f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a59f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a59f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a59f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5A59F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A59FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A59F8u;
        // 0x5a59fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A59F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5A00u;
}

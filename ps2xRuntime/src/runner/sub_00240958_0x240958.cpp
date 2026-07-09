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

// Function: sub_00240958
// Address: 0x240958 - 0x240b28
void sub_00240958_0x240958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240958_0x240958");
#endif

    switch (ctx->pc) {
        case 0x2409d0u: goto label_2409d0;
        case 0x240a28u: goto label_240a28;
        case 0x240a8cu: goto label_240a8c;
        case 0x240a98u: goto label_240a98;
        case 0x240aa8u: goto label_240aa8;
        case 0x240ac0u: goto label_240ac0;
        case 0x240adcu: goto label_240adc;
        case 0x240b00u: goto label_240b00;
        default: break;
    }

    ctx->pc = 0x240958u;

    // 0x240958: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x240958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x24095c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24095cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x240960: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x240960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x240964: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x240964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x240968: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x240968u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x24096c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x24096cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x240970: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x240970u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x240974: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x240974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x240978: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x240978u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24097c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x24097cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x240980: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x240980u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240984: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x240984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x240988: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x240988u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x24098c: 0x2449c790  addiu       $t1, $v0, -0x3870
    ctx->pc = 0x24098cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952848));
    // 0x240990: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x240990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x240994: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x240994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x240998: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x240998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x24099c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x24099cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2409a0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x2409a0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14C79Cu));
    // 0x2409a4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2409a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2409a8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2409a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2409ac: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x2409acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2409b0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x2409b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2409b4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x2409b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x2409b8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x2409b8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14C79Du));
    // 0x2409bc: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x2409bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2409c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2409c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2409c4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2409c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2409c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2409C8u;
    SET_GPR_U32(ctx, 31, 0x2409D0u);
    ctx->pc = 0x2409CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2409C8u;
    // 0x2409cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2409C8u, 0x2409D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2409D0u;
label_2409d0:
    // 0x2409d0: 0x9382e0bc  lbu         $v0, -0x1F44($gp)
    ctx->pc = 0x2409d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959292)));
    // 0x2409d4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2409D4u;
    {
        const bool branch_taken_0x2409d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2409D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2409D4u;
        // 0x2409d8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2409d4) {
            ctx->pc = 0x240A38u;
            goto label_240a38;
        }
    }
    ctx->pc = 0x2409DCu;
    // 0x2409dc: 0x9782e0aa  lhu         $v0, -0x1F56($gp)
    ctx->pc = 0x2409dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959274)));
    // 0x2409e0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x2409e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2409e4: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2409E4u;
    {
        const bool branch_taken_0x2409e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2409E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2409E4u;
        // 0x2409e8: 0x2e020011  sltiu       $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2409e4) {
            ctx->pc = 0x240AE4u;
            goto label_240ae4;
        }
    }
    ctx->pc = 0x2409ECu;
    // 0x2409ec: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x2409ECu;
    {
        const bool branch_taken_0x2409ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2409F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2409ECu;
        // 0x2409f0: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2409ec) {
            ctx->pc = 0x240AE4u;
            goto label_240ae4;
        }
    }
    ctx->pc = 0x2409F4u;
    // 0x2409f4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2409f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2409f8: 0x2442e268  addiu       $v0, $v0, -0x1D98
    ctx->pc = 0x2409f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959720));
    // 0x2409fc: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2409fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x240a00: 0x24844a70  addiu       $a0, $a0, 0x4A70
    ctx->pc = 0x240a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19056));
    // 0x240a04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x240a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x240a08: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x240a08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a0c: 0xa4910004  sh          $s1, 0x4($a0)
    ctx->pc = 0x240a0cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x884A74u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884A74u, _value); } while (0);
    // 0x240a10: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x240a10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x240a14: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x240a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x240a18: 0x24a5d718  addiu       $a1, $a1, -0x28E8
    ctx->pc = 0x240a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956824));
    // 0x240a1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x240a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240A20u;
    SET_GPR_U32(ctx, 31, 0x240A28u);
    ctx->pc = 0x240A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240A20u;
    // 0x240a24: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240A20u, 0x240A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240A28u;
label_240a28:
    // 0x240a28: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x240a28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x240a2c: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x240a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240a30: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x240A30u;
    {
        const bool branch_taken_0x240a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A30u;
        // 0x240a34: 0x24a5b690  addiu       $a1, $a1, -0x4970 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240a30) {
            ctx->pc = 0x240AD4u;
            goto label_240ad4;
        }
    }
    ctx->pc = 0x240A38u;
label_240a38:
    // 0x240a38: 0x9782e0aa  lhu         $v0, -0x1F56($gp)
    ctx->pc = 0x240a38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959274)));
    // 0x240a3c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x240a3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x240a40: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x240A40u;
    {
        const bool branch_taken_0x240a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A40u;
        // 0x240a44: 0x2e020016  sltiu       $v0, $s0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x240a40) {
            ctx->pc = 0x240AE4u;
            goto label_240ae4;
        }
    }
    ctx->pc = 0x240A48u;
    // 0x240a48: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x240A48u;
    {
        const bool branch_taken_0x240a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A48u;
        // 0x240a4c: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240a48) {
            ctx->pc = 0x240AE4u;
            goto label_240ae4;
        }
    }
    ctx->pc = 0x240A50u;
    // 0x240a50: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x240a50u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x240a54: 0x2442e208  addiu       $v0, $v0, -0x1DF8
    ctx->pc = 0x240a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959624));
    // 0x240a58: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x240a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x240a5c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x240a5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x240a60: 0x24634a70  addiu       $v1, $v1, 0x4A70
    ctx->pc = 0x240a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19056));
    // 0x240a64: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x240a64u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x240a68: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x240a68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x240a6c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x240a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a70: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x240a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x240a74: 0xa4710004  sh          $s1, 0x4($v1)
    ctx->pc = 0x240a74u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x884A74u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884A74u, _value); } while (0);
    // 0x240a78: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x240a78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x240a7c: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x240a7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x240a80: 0x24a5d730  addiu       $a1, $a1, -0x28D0
    ctx->pc = 0x240a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956848));
    // 0x240a84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240A84u;
    SET_GPR_U32(ctx, 31, 0x240A8Cu);
    ctx->pc = 0x240A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240A84u;
    // 0x240a88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240A84u, 0x240A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240A8Cu;
label_240a8c:
    // 0x240a8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x240a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a90: 0xc0902f2  jal         func_240BC8
    ctx->pc = 0x240A90u;
    SET_GPR_U32(ctx, 31, 0x240A98u);
    ctx->pc = 0x240A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240A90u;
    // 0x240a94: 0x8fb10010  lw          $s1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240BC8u, 0x240A90u, 0x240A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240A98u;
label_240a98:
    // 0x240a98: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x240a98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240a9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x240a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240aa0: 0xc150678  jal         func_5419E0
    ctx->pc = 0x240AA0u;
    SET_GPR_U32(ctx, 31, 0x240AA8u);
    ctx->pc = 0x240AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240AA0u;
    // 0x240aa4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419E0u, 0x240AA0u, 0x240AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240AA8u;
label_240aa8:
    // 0x240aa8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x240aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x240aac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x240aacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240ab0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x240ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x240ab4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x240ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x240ab8: 0xc15069c  jal         func_541A70
    ctx->pc = 0x240AB8u;
    SET_GPR_U32(ctx, 31, 0x240AC0u);
    ctx->pc = 0x240ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240AB8u;
    // 0x240abc: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541A70u, 0x240AB8u, 0x240AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240AC0u;
label_240ac0:
    // 0x240ac0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x240ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x240ac4: 0x519023  subu        $s2, $v0, $s1
    ctx->pc = 0x240ac4u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x240ac8: 0x24a5b690  addiu       $a1, $a1, -0x4970
    ctx->pc = 0x240ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948496));
    // 0x240acc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x240accu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240ad0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x240ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_240ad4:
    // 0x240ad4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x240AD4u;
    SET_GPR_U32(ctx, 31, 0x240ADCu);
    ctx->pc = 0x240AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240AD4u;
    // 0x240ad8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x240AD4u, 0x240ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240ADCu;
label_240adc:
    // 0x240adc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x240ADCu;
    {
        const bool branch_taken_0x240adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240ADCu;
        // 0x240ae0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240adc) {
            ctx->pc = 0x240AF4u;
            goto label_240af4;
        }
    }
    ctx->pc = 0x240AE4u;
label_240ae4:
    // 0x240ae4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x240ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x240ae8: 0x9443b698  lhu         $v1, -0x4968($v0)
    ctx->pc = 0x240ae8u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90B698u));
    // 0x240aec: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x240aecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x240af0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x240af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_240af4:
    // 0x240af4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x240af4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240af8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x240AF8u;
    SET_GPR_U32(ctx, 31, 0x240B00u);
    ctx->pc = 0x240AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240AF8u;
    // 0x240afc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x240AF8u, 0x240B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240B00u;
label_240b00:
    // 0x240b00: 0x12102b  sltu        $v0, $zero, $s2
    ctx->pc = 0x240b00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x240b04: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x240b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x240b08: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x240b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x240b0c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x240b0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x240b10: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x240b10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x240b14: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x240b14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x240b18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x240b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x240B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B1Cu;
        // 0x240b20: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240B24u;
    // 0x240b24: 0x0  nop
    ctx->pc = 0x240b24u;
    // NOP
}

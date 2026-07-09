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

// Function: sub_002314F0
// Address: 0x2314f0 - 0x231668
void sub_002314F0_0x2314f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002314F0_0x2314f0");
#endif

    switch (ctx->pc) {
        case 0x231560u: goto label_231560;
        case 0x2315bcu: goto label_2315bc;
        case 0x2315d8u: goto label_2315d8;
        case 0x231608u: goto label_231608;
        case 0x23161cu: goto label_23161c;
        case 0x231634u: goto label_231634;
        case 0x231644u: goto label_231644;
        default: break;
    }

    ctx->pc = 0x2314f0u;

    // 0x2314f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2314f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2314f4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x2314f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x2314f8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2314f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2314fc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2314fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x231500: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x231500u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x231504: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x231504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x231508: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x231508u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x23150c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x23150cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x231510: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x231510u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231514: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x231514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x231518: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x231518u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23151c: 0x24497480  addiu       $t1, $v0, 0x7480
    ctx->pc = 0x23151cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 29824));
    // 0x231520: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x231520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x231524: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x231524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x231528: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x231528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x23152c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x23152cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x231530: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x231530u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14748Cu));
    // 0x231534: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x231534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x231538: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x231538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23153c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x23153cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x231540: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x231540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x231544: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x231544u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x231548: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x231548u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14748Du));
    // 0x23154c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x23154cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x231550: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x231550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x231554: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x231554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231558: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x231558u;
    SET_GPR_U32(ctx, 31, 0x231560u);
    ctx->pc = 0x23155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231558u;
    // 0x23155c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x231558u, 0x231560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231560u;
label_231560:
    // 0x231560: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x231560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x231564: 0x9783dcb6  lhu         $v1, -0x234A($gp)
    ctx->pc = 0x231564u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958262)));
    // 0x231568: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x231568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x23156c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x23156cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x231570: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x231570u;
    {
        const bool branch_taken_0x231570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x231574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231570u;
        // 0x231574: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231570) {
            ctx->pc = 0x231624u;
            goto label_231624;
        }
    }
    ctx->pc = 0x231578u;
    // 0x231578: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x231578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x23157c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23157cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231580: 0x244647c8  addiu       $a2, $v0, 0x47C8
    ctx->pc = 0x231580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 18376));
    // 0x231584: 0x12030019  beq         $s0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x231584u;
    {
        const bool branch_taken_0x231584 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x231588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231584u;
        // 0x231588: 0xa4d10004  sh          $s1, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231584) {
            ctx->pc = 0x2315ECu;
            goto label_2315ec;
        }
    }
    ctx->pc = 0x23158Cu;
    // 0x23158c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23158cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x231590: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x231590u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x231594: 0x244295b0  addiu       $v0, $v0, -0x6A50
    ctx->pc = 0x231594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940080));
    // 0x231598: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x231598u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23159c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x23159cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2315a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2315a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2315a4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x2315a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2315a8: 0x24a59038  addiu       $a1, $a1, -0x6FC8
    ctx->pc = 0x2315a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938680));
    // 0x2315ac: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2315acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2315b0: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x2315b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2315b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2315B4u;
    SET_GPR_U32(ctx, 31, 0x2315BCu);
    ctx->pc = 0x2315B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2315B4u;
    // 0x2315b8: 0x27aa0028  addiu       $t2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2315B4u, 0x2315BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2315BCu;
label_2315bc:
    // 0x2315bc: 0x3c02534f  lui         $v0, 0x534F
    ctx->pc = 0x2315bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
    // 0x2315c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2315c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2315c4: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x2315c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x2315c8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2315C8u;
    {
        const bool branch_taken_0x2315c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2315CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2315C8u;
        // 0x2315cc: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2315c8) {
            ctx->pc = 0x2315E0u;
            goto label_2315e0;
        }
    }
    ctx->pc = 0x2315D0u;
    // 0x2315d0: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x2315D0u;
    SET_GPR_U32(ctx, 31, 0x2315D8u);
    ctx->pc = 0x2315D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2315D0u;
    // 0x2315d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x2315D0u, 0x2315D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2315D8u;
label_2315d8:
    // 0x2315d8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2315D8u;
    {
        const bool branch_taken_0x2315d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2315DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2315D8u;
        // 0x2315dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2315d8) {
            ctx->pc = 0x231638u;
            goto label_231638;
        }
    }
    ctx->pc = 0x2315E0u;
label_2315e0:
    // 0x2315e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2315e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2315e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2315E4u;
    {
        const bool branch_taken_0x2315e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2315E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2315E4u;
        // 0x2315e8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2315e4) {
            ctx->pc = 0x231610u;
            goto label_231610;
        }
    }
    ctx->pc = 0x2315ECu;
label_2315ec:
    // 0x2315ec: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2315ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2315f0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2315f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2315f4: 0x8c4795b4  lw          $a3, -0x6A4C($v0)
    ctx->pc = 0x2315f4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x1495B4u));
    // 0x2315f8: 0x24a574d0  addiu       $a1, $a1, 0x74D0
    ctx->pc = 0x2315f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29904));
    // 0x2315fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2315fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231600: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x231600u;
    SET_GPR_U32(ctx, 31, 0x231608u);
    ctx->pc = 0x231604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231600u;
    // 0x231604: 0x27a8002c  addiu       $t0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x231600u, 0x231608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231608u;
label_231608:
    // 0x231608: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x231608u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x23160c: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x23160cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_231610:
    // 0x231610: 0x24a5b2b0  addiu       $a1, $a1, -0x4D50
    ctx->pc = 0x231610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947504));
    // 0x231614: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x231614u;
    SET_GPR_U32(ctx, 31, 0x23161Cu);
    ctx->pc = 0x231618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231614u;
    // 0x231618: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x231614u, 0x23161Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23161Cu;
label_23161c:
    // 0x23161c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23161Cu;
    {
        const bool branch_taken_0x23161c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23161Cu;
        // 0x231620: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23161c) {
            ctx->pc = 0x231638u;
            goto label_231638;
        }
    }
    ctx->pc = 0x231624u;
label_231624:
    // 0x231624: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x231624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x231628: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x231628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23162c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23162Cu;
    SET_GPR_U32(ctx, 31, 0x231634u);
    ctx->pc = 0x231630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23162Cu;
    // 0x231630: 0x24a5b278  addiu       $a1, $a1, -0x4D88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23162Cu, 0x231634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231634u;
label_231634:
    // 0x231634: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x231634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_231638:
    // 0x231638: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x231638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23163c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x23163Cu;
    SET_GPR_U32(ctx, 31, 0x231644u);
    ctx->pc = 0x231640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23163Cu;
    // 0x231640: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x23163Cu, 0x231644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231644u;
label_231644:
    // 0x231644: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x231644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x231648: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x231648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23164c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x23164cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x231650: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x231650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x231654: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x231654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x231658: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x231658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23165c: 0x3e00008  jr          $ra
    ctx->pc = 0x23165Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23165Cu;
        // 0x231660: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23165Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231664u;
    // 0x231664: 0x0  nop
    ctx->pc = 0x231664u;
    // NOP
}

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

// Function: FUN_00243858
// Address: 0x243858 - 0x243a88
void FUN_00243858_0x243858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00243858_0x243858");
#endif

    switch (ctx->pc) {
        case 0x2438f0u: goto label_2438f0;
        case 0x243930u: goto label_243930;
        case 0x243948u: goto label_243948;
        case 0x24396cu: goto label_24396c;
        case 0x24397cu: goto label_24397c;
        case 0x2439acu: goto label_2439ac;
        case 0x2439bcu: goto label_2439bc;
        case 0x2439ccu: goto label_2439cc;
        case 0x2439dcu: goto label_2439dc;
        case 0x2439e8u: goto label_2439e8;
        case 0x2439f8u: goto label_2439f8;
        case 0x243a18u: goto label_243a18;
        case 0x243a28u: goto label_243a28;
        case 0x243a38u: goto label_243a38;
        case 0x243a48u: goto label_243a48;
        case 0x243a58u: goto label_243a58;
        default: break;
    }

    ctx->pc = 0x243858u;

    // 0x243858: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x243858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x24385c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24385cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x243860: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x243860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x243864: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x243864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x243868: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x243868u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24386c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x24386cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x243870: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x243870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243874: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x243874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x243878: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x243878u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24387c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x24387cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x243880: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x243880u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243884: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x243884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x243888: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x243888u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24388c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x24388cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x243890: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x243890u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243894: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x243894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x243898: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x243898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x24389c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x24389cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x2438a0: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x2438a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2438a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2438a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2438a8: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x2438a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2438ac: 0x8fbe00e0  lw          $fp, 0xE0($sp)
    ctx->pc = 0x2438acu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2438b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2438b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2438b4: 0x2449e520  addiu       $t1, $v0, -0x1AE0
    ctx->pc = 0x2438b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960416));
    // 0x2438b8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x2438b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2438bc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x2438bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2438c0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2438c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x2438c4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x2438c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2438c8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x2438c8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14E52Cu));
    // 0x2438cc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2438ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2438d0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2438d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2438d4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x2438d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2438d8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x2438d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2438dc: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x2438dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x2438e0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x2438e0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14E52Du));
    // 0x2438e4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x2438e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2438e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2438E8u;
    SET_GPR_U32(ctx, 31, 0x2438F0u);
    ctx->pc = 0x2438ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2438E8u;
    // 0x2438ec: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2438E8u, 0x2438F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2438F0u;
label_2438f0:
    // 0x2438f0: 0x9782e1e6  lhu         $v0, -0x1E1A($gp)
    ctx->pc = 0x2438f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959590)));
    // 0x2438f4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x2438f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2438f8: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x2438F8u;
    {
        const bool branch_taken_0x2438f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2438FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2438F8u;
        // 0x2438fc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2438f8) {
            ctx->pc = 0x243A00u;
            goto label_243a00;
        }
    }
    ctx->pc = 0x243900u;
    // 0x243900: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243904: 0x24424be0  addiu       $v0, $v0, 0x4BE0
    ctx->pc = 0x243904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19424));
    // 0x243908: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x243908u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24390c: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x24390cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x243910: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x243910u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x243914: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x243914u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x243918: 0x27ab0030  addiu       $t3, $sp, 0x30
    ctx->pc = 0x243918u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x24391c: 0x24a5ea70  addiu       $a1, $a1, -0x1590
    ctx->pc = 0x24391cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961776));
    // 0x243920: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x243920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243924: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x243924u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x243928: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243928u;
    SET_GPR_U32(ctx, 31, 0x243930u);
    ctx->pc = 0x24392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243928u;
    // 0x24392c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243928u, 0x243930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243930u;
label_243930:
    // 0x243930: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x243930u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243934: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243938: 0x24a5eaf8  addiu       $a1, $a1, -0x1508
    ctx->pc = 0x243938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961912));
    // 0x24393c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24393cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243940: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243940u;
    SET_GPR_U32(ctx, 31, 0x243948u);
    ctx->pc = 0x243944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243940u;
    // 0x243944: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243940u, 0x243948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243948u;
label_243948:
    // 0x243948: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x243948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x24394c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x24394cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x243950: 0x2610b928  addiu       $s0, $s0, -0x46D8
    ctx->pc = 0x243950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949160));
    // 0x243954: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x243954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243958: 0x246300a0  addiu       $v1, $v1, 0xA0
    ctx->pc = 0x243958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x24395c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24395cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243960: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x243960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x243964: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x243964u;
    SET_GPR_U32(ctx, 31, 0x24396Cu);
    ctx->pc = 0x243968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243964u;
    // 0x243968: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x243964u, 0x24396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24396Cu;
label_24396c:
    // 0x24396c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24396cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243970: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x243970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243974: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x243974u;
    SET_GPR_U32(ctx, 31, 0x24397Cu);
    ctx->pc = 0x243978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243974u;
    // 0x243978: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x243974u, 0x24397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24397Cu;
label_24397c:
    // 0x24397c: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x24397cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x243980: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x243980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x243984: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x243984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x243988: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x243988u;
    {
        const bool branch_taken_0x243988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x243988) {
            ctx->pc = 0x24398Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243988u;
            // 0x24398c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x243990u;
            goto label_243990;
        }
    }
    ctx->pc = 0x243990u;
label_243990:
    // 0x243990: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x243990u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x243994: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243998: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x243998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24399c: 0x3012  mflo        $a2
    ctx->pc = 0x24399cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x2439a0: 0x3810  mfhi        $a3
    ctx->pc = 0x2439a0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x2439a4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2439A4u;
    SET_GPR_U32(ctx, 31, 0x2439ACu);
    ctx->pc = 0x2439A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2439A4u;
    // 0x2439a8: 0x24a5eb30  addiu       $a1, $a1, -0x14D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2439A4u, 0x2439ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2439ACu;
label_2439ac:
    // 0x2439ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2439acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2439b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2439b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2439b4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2439B4u;
    SET_GPR_U32(ctx, 31, 0x2439BCu);
    ctx->pc = 0x2439B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2439B4u;
    // 0x2439b8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2439B4u, 0x2439BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2439BCu;
label_2439bc:
    // 0x2439bc: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x2439bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2439c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2439c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2439c4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2439C4u;
    SET_GPR_U32(ctx, 31, 0x2439CCu);
    ctx->pc = 0x2439C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2439C4u;
    // 0x2439c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2439C4u, 0x2439CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2439CCu;
label_2439cc:
    // 0x2439cc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2439ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2439d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2439d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2439d4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2439D4u;
    SET_GPR_U32(ctx, 31, 0x2439DCu);
    ctx->pc = 0x2439D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2439D4u;
    // 0x2439d8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2439D4u, 0x2439DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2439DCu;
label_2439dc:
    // 0x2439dc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2439dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2439e0: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x2439E0u;
    SET_GPR_U32(ctx, 31, 0x2439E8u);
    ctx->pc = 0x2439E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2439E0u;
    // 0x2439e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x2439E0u, 0x2439E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2439E8u;
label_2439e8:
    // 0x2439e8: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x2439e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2439ec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2439ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2439f0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2439F0u;
    SET_GPR_U32(ctx, 31, 0x2439F8u);
    ctx->pc = 0x2439F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2439F0u;
    // 0x2439f4: 0x8fa600f0  lw          $a2, 0xF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2439F0u, 0x2439F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2439F8u;
label_2439f8:
    // 0x2439f8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2439F8u;
    {
        const bool branch_taken_0x2439f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2439FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2439F8u;
        // 0x2439fc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2439f8) {
            ctx->pc = 0x243A5Cu;
            goto label_243a5c;
        }
    }
    ctx->pc = 0x243A00u;
label_243a00:
    // 0x243a00: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x243a00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x243a04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x243a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243a08: 0x2610b910  addiu       $s0, $s0, -0x46F0
    ctx->pc = 0x243a08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949136));
    // 0x243a0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x243a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243a10: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x243A10u;
    SET_GPR_U32(ctx, 31, 0x243A18u);
    ctx->pc = 0x243A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243A10u;
    // 0x243a14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x243A10u, 0x243A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A18u;
label_243a18:
    // 0x243a18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x243a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243a1c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x243a1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243a20: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x243A20u;
    SET_GPR_U32(ctx, 31, 0x243A28u);
    ctx->pc = 0x243A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243A20u;
    // 0x243a24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x243A20u, 0x243A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A28u;
label_243a28:
    // 0x243a28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x243a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243a2c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x243a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243a30: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x243A30u;
    SET_GPR_U32(ctx, 31, 0x243A38u);
    ctx->pc = 0x243A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243A30u;
    // 0x243a34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x243A30u, 0x243A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A38u;
label_243a38:
    // 0x243a38: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x243a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243a3c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x243a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243a40: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x243A40u;
    SET_GPR_U32(ctx, 31, 0x243A48u);
    ctx->pc = 0x243A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243A40u;
    // 0x243a44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x243A40u, 0x243A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A48u;
label_243a48:
    // 0x243a48: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x243a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x243a4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x243a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243a50: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x243A50u;
    SET_GPR_U32(ctx, 31, 0x243A58u);
    ctx->pc = 0x243A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243A50u;
    // 0x243a54: 0x8fa600f0  lw          $a2, 0xF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x243A50u, 0x243A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243A58u;
label_243a58:
    // 0x243a58: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x243a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_243a5c:
    // 0x243a5c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x243a5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x243a60: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x243a60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x243a64: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x243a64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x243a68: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x243a68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x243a6c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x243a6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x243a70: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x243a70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x243a74: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x243a74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x243a78: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x243a78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x243a7c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x243a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x243a80: 0x3e00008  jr          $ra
    ctx->pc = 0x243A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243A80u;
        // 0x243a84: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243A88u;
}

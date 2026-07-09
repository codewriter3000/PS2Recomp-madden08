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

// Function: sub_00282720
// Address: 0x282720 - 0x2828c8
void sub_00282720_0x282720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282720_0x282720");
#endif

    switch (ctx->pc) {
        case 0x282798u: goto label_282798;
        case 0x2827f0u: goto label_2827f0;
        case 0x282804u: goto label_282804;
        case 0x28281cu: goto label_28281c;
        case 0x28283cu: goto label_28283c;
        case 0x28285cu: goto label_28285c;
        case 0x282878u: goto label_282878;
        case 0x282890u: goto label_282890;
        case 0x2828a0u: goto label_2828a0;
        default: break;
    }

    ctx->pc = 0x282720u;

    // 0x282720: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x282720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x282724: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x282724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x282728: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x282728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x28272c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x28272cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x282730: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x282730u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x282734: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x282734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x282738: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x282738u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28273c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x28273cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x282740: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x282740u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282744: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x282744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x282748: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x282748u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28274c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x28274cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x282750: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x282750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x282754: 0x24493a90  addiu       $t1, $v0, 0x3A90
    ctx->pc = 0x282754u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 14992));
    // 0x282758: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x282758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x28275c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x28275cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x282760: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x282760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x282764: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x282764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x282768: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x282768u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x163A9Cu));
    // 0x28276c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x28276cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x282770: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x282770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x282774: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x282774u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x282778: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x282778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28277c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x28277cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x282780: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x282780u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x163A9Du));
    // 0x282784: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x282784u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x282788: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x282788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28278c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x28278cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x282790: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x282790u;
    SET_GPR_U32(ctx, 31, 0x282798u);
    ctx->pc = 0x282794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282790u;
    // 0x282794: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x282790u, 0x282798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282798u;
label_282798:
    // 0x282798: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x282798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x28279c: 0x9783f546  lhu         $v1, -0xABA($gp)
    ctx->pc = 0x28279cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964550)));
    // 0x2827a0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x2827a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x2827a4: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x2827A4u;
    {
        const bool branch_taken_0x2827a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2827A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2827A4u;
        // 0x2827a8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2827a4) {
            ctx->pc = 0x282880u;
            goto label_282880;
        }
    }
    ctx->pc = 0x2827ACu;
    // 0x2827ac: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2827acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2827b0: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x2827b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2827b4: 0x24423e28  addiu       $v0, $v0, 0x3E28
    ctx->pc = 0x2827b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15912));
    // 0x2827b8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2827b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2827bc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2827bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2827c0: 0x24635708  addiu       $v1, $v1, 0x5708
    ctx->pc = 0x2827c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22280));
    // 0x2827c4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x2827c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2827c8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2827c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2827cc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2827ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2827d0: 0xa4710004  sh          $s1, 0x4($v1)
    ctx->pc = 0x2827d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x88570Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88570Cu, _value); } while (0);
    // 0x2827d4: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2827d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2827d8: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x2827d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2827dc: 0x27aa0028  addiu       $t2, $sp, 0x28
    ctx->pc = 0x2827dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x2827e0: 0x27ab002c  addiu       $t3, $sp, 0x2C
    ctx->pc = 0x2827e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x2827e4: 0x24a53a20  addiu       $a1, $a1, 0x3A20
    ctx->pc = 0x2827e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14880));
    // 0x2827e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2827E8u;
    SET_GPR_U32(ctx, 31, 0x2827F0u);
    ctx->pc = 0x2827ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2827E8u;
    // 0x2827ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2827E8u, 0x2827F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2827F0u;
label_2827f0:
    // 0x2827f0: 0x8fb10020  lw          $s1, 0x20($sp)
    ctx->pc = 0x2827f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2827f4: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x2827f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2827f8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2827f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2827fc: 0xc150678  jal         func_5419E0
    ctx->pc = 0x2827FCu;
    SET_GPR_U32(ctx, 31, 0x282804u);
    ctx->pc = 0x282800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2827FCu;
    // 0x282800: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419E0u, 0x2827FCu, 0x282804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282804u;
label_282804:
    // 0x282804: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x282804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x282808: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x282808u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28280c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x28280cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x282810: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x282810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x282814: 0xc15069c  jal         func_541A70
    ctx->pc = 0x282814u;
    SET_GPR_U32(ctx, 31, 0x28281Cu);
    ctx->pc = 0x282818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282814u;
    // 0x282818: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541A70u, 0x282814u, 0x28281Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28281Cu;
label_28281c:
    // 0x28281c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28281cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282820: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x282820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x282824: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x282824u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282828: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x282828u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x28282c: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x28282Cu;
    {
        const bool branch_taken_0x28282c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x282830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28282Cu;
        // 0x282830: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28282c) {
            ctx->pc = 0x282844u;
            goto label_282844;
        }
    }
    ctx->pc = 0x282834u;
    // 0x282834: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x282834u;
    SET_GPR_U32(ctx, 31, 0x28283Cu);
    ctx->pc = 0x282838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282834u;
    // 0x282838: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x282834u, 0x28283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28283Cu;
label_28283c:
    // 0x28283c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x28283Cu;
    {
        const bool branch_taken_0x28283c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28283Cu;
        // 0x282840: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28283c) {
            ctx->pc = 0x282894u;
            goto label_282894;
        }
    }
    ctx->pc = 0x282844u;
label_282844:
    // 0x282844: 0x2642fffd  addiu       $v0, $s2, -0x3
    ctx->pc = 0x282844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967293));
    // 0x282848: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x282848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x28284c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28284Cu;
    {
        const bool branch_taken_0x28284c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28284Cu;
        // 0x282850: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28284c) {
            ctx->pc = 0x282864u;
            goto label_282864;
        }
    }
    ctx->pc = 0x282854u;
    // 0x282854: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x282854u;
    SET_GPR_U32(ctx, 31, 0x28285Cu);
    ctx->pc = 0x282858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282854u;
    // 0x282858: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x282854u, 0x28285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28285Cu;
label_28285c:
    // 0x28285c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x28285Cu;
    {
        const bool branch_taken_0x28285c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28285Cu;
        // 0x282860: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28285c) {
            ctx->pc = 0x282894u;
            goto label_282894;
        }
    }
    ctx->pc = 0x282864u;
label_282864:
    // 0x282864: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x282864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x282868: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x282868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28286c: 0x24a5ccd0  addiu       $a1, $a1, -0x3330
    ctx->pc = 0x28286cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954192));
    // 0x282870: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x282870u;
    SET_GPR_U32(ctx, 31, 0x282878u);
    ctx->pc = 0x282874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282870u;
    // 0x282874: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x282870u, 0x282878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282878u;
label_282878:
    // 0x282878: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x282878u;
    {
        const bool branch_taken_0x282878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282878u;
        // 0x28287c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282878) {
            ctx->pc = 0x282894u;
            goto label_282894;
        }
    }
    ctx->pc = 0x282880u;
label_282880:
    // 0x282880: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x282880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x282884: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x282884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282888: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x282888u;
    SET_GPR_U32(ctx, 31, 0x282890u);
    ctx->pc = 0x28288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282888u;
    // 0x28288c: 0x24a5ccc8  addiu       $a1, $a1, -0x3338 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x282888u, 0x282890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282890u;
label_282890:
    // 0x282890: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x282890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_282894:
    // 0x282894: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x282894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282898: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x282898u;
    SET_GPR_U32(ctx, 31, 0x2828A0u);
    ctx->pc = 0x28289Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282898u;
    // 0x28289c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x282898u, 0x2828A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2828A0u;
label_2828a0:
    // 0x2828a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2828a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2828a4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2828a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2828a8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2828a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2828ac: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2828acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2828b0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2828b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2828b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2828b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2828b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2828b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2828bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2828BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2828C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2828BCu;
        // 0x2828c0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2828BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2828C4u;
    // 0x2828c4: 0x0  nop
    ctx->pc = 0x2828c4u;
    // NOP
}

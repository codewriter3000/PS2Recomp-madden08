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

// Function: FUN_0033c670
// Address: 0x33c670 - 0x33c774
void FUN_0033c670_0x33c670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033c670_0x33c670");
#endif

    switch (ctx->pc) {
        case 0x33c670u: goto label_33c670;
        case 0x33c674u: goto label_33c674;
        case 0x33c678u: goto label_33c678;
        case 0x33c67cu: goto label_33c67c;
        case 0x33c680u: goto label_33c680;
        case 0x33c684u: goto label_33c684;
        case 0x33c688u: goto label_33c688;
        case 0x33c68cu: goto label_33c68c;
        case 0x33c690u: goto label_33c690;
        case 0x33c694u: goto label_33c694;
        case 0x33c698u: goto label_33c698;
        case 0x33c69cu: goto label_33c69c;
        case 0x33c6a0u: goto label_33c6a0;
        case 0x33c6a4u: goto label_33c6a4;
        case 0x33c6a8u: goto label_33c6a8;
        case 0x33c6acu: goto label_33c6ac;
        case 0x33c6b0u: goto label_33c6b0;
        case 0x33c6b4u: goto label_33c6b4;
        case 0x33c6b8u: goto label_33c6b8;
        case 0x33c6bcu: goto label_33c6bc;
        case 0x33c6c0u: goto label_33c6c0;
        case 0x33c6c4u: goto label_33c6c4;
        case 0x33c6c8u: goto label_33c6c8;
        case 0x33c6ccu: goto label_33c6cc;
        case 0x33c6d0u: goto label_33c6d0;
        case 0x33c6d4u: goto label_33c6d4;
        case 0x33c6d8u: goto label_33c6d8;
        case 0x33c6dcu: goto label_33c6dc;
        case 0x33c6e0u: goto label_33c6e0;
        case 0x33c6e4u: goto label_33c6e4;
        case 0x33c6e8u: goto label_33c6e8;
        case 0x33c6ecu: goto label_33c6ec;
        case 0x33c6f0u: goto label_33c6f0;
        case 0x33c6f4u: goto label_33c6f4;
        case 0x33c6f8u: goto label_33c6f8;
        case 0x33c6fcu: goto label_33c6fc;
        case 0x33c700u: goto label_33c700;
        case 0x33c704u: goto label_33c704;
        case 0x33c708u: goto label_33c708;
        case 0x33c70cu: goto label_33c70c;
        case 0x33c710u: goto label_33c710;
        case 0x33c714u: goto label_33c714;
        case 0x33c718u: goto label_33c718;
        case 0x33c71cu: goto label_33c71c;
        case 0x33c720u: goto label_33c720;
        case 0x33c724u: goto label_33c724;
        case 0x33c728u: goto label_33c728;
        case 0x33c72cu: goto label_33c72c;
        case 0x33c730u: goto label_33c730;
        case 0x33c734u: goto label_33c734;
        case 0x33c738u: goto label_33c738;
        case 0x33c73cu: goto label_33c73c;
        case 0x33c740u: goto label_33c740;
        case 0x33c744u: goto label_33c744;
        case 0x33c748u: goto label_33c748;
        case 0x33c74cu: goto label_33c74c;
        case 0x33c750u: goto label_33c750;
        case 0x33c754u: goto label_33c754;
        case 0x33c758u: goto label_33c758;
        case 0x33c75cu: goto label_33c75c;
        case 0x33c760u: goto label_33c760;
        case 0x33c764u: goto label_33c764;
        case 0x33c768u: goto label_33c768;
        case 0x33c76cu: goto label_33c76c;
        case 0x33c770u: goto label_33c770;
        default: break;
    }

    ctx->pc = 0x33c670u;

label_33c670:
    // 0x33c670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33c670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33c674:
    // 0x33c674: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33c674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_33c678:
    // 0x33c678: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33c678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c67c:
    // 0x33c67c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33c67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33c680:
    // 0x33c680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33c680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33c684:
    // 0x33c684: 0xc0d0e92  jal         func_343A48
label_33c688:
    if (ctx->pc == 0x33C688u) {
        ctx->pc = 0x33C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C684u;
        // 0x33c688: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C68Cu;
        goto label_33c68c;
    }
    ctx->pc = 0x33C684u;
    SET_GPR_U32(ctx, 31, 0x33C68Cu);
    ctx->pc = 0x33C688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C684u;
    // 0x33c688: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343A48u, 0x33C684u, 0x33C68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C68Cu;
label_33c68c:
    // 0x33c68c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c68cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c690:
    // 0x33c690: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c694:
    // 0x33c694: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33c694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33c698:
    // 0x33c698: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33c698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33c69c:
    // 0x33c69c: 0x60f809  jalr        $v1
label_33c6a0:
    if (ctx->pc == 0x33C6A0u) {
        ctx->pc = 0x33C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C69Cu;
        // 0x33c6a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C6A4u;
        goto label_33c6a4;
    }
    ctx->pc = 0x33C69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C6A4u);
        ctx->pc = 0x33C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C69Cu;
        // 0x33c6a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C69Cu, 0x33C6A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C6A4u;
label_33c6a4:
    // 0x33c6a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33c6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33c6a8:
    // 0x33c6a8: 0xc0ce8d8  jal         func_33A360
label_33c6ac:
    if (ctx->pc == 0x33C6ACu) {
        ctx->pc = 0x33C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C6A8u;
        // 0x33c6ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C6B0u;
        goto label_33c6b0;
    }
    ctx->pc = 0x33C6A8u;
    SET_GPR_U32(ctx, 31, 0x33C6B0u);
    ctx->pc = 0x33C6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C6A8u;
    // 0x33c6ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A360u, 0x33C6A8u, 0x33C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C6B0u;
label_33c6b0:
    // 0x33c6b0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33c6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33c6b4:
    // 0x33c6b4: 0x2602006c  addiu       $v0, $s0, 0x6C
    ctx->pc = 0x33c6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
label_33c6b8:
    // 0x33c6b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33c6b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33c6bc:
    // 0x33c6bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33c6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c6c0:
    // 0x33c6c0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x33c6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33c6c4:
    // 0x33c6c4: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x33c6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
label_33c6c8:
    // 0x33c6c8: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x33c6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
label_33c6cc:
    // 0x33c6cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33c6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c6d0:
    // 0x33c6d0: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33c6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33c6d4:
    // 0x33c6d4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33c6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33c6d8:
    // 0x33c6d8: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33c6d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33c6dc:
    // 0x33c6dc: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33c6dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33c6e0:
    // 0x33c6e0: 0x6a230007  ldl         $v1, 0x7($s1)
    ctx->pc = 0x33c6e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_33c6e4:
    // 0x33c6e4: 0x6e230000  ldr         $v1, 0x0($s1)
    ctx->pc = 0x33c6e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_33c6e8:
    // 0x33c6e8: 0x6a24000f  ldl         $a0, 0xF($s1)
    ctx->pc = 0x33c6e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_33c6ec:
    // 0x33c6ec: 0x6e240008  ldr         $a0, 0x8($s1)
    ctx->pc = 0x33c6ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_33c6f0:
    // 0x33c6f0: 0x6a260017  ldl         $a2, 0x17($s1)
    ctx->pc = 0x33c6f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_33c6f4:
    // 0x33c6f4: 0x6e260010  ldr         $a2, 0x10($s1)
    ctx->pc = 0x33c6f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_33c6f8:
    // 0x33c6f8: 0x6a27001f  ldl         $a3, 0x1F($s1)
    ctx->pc = 0x33c6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_33c6fc:
    // 0x33c6fc: 0x6e270018  ldr         $a3, 0x18($s1)
    ctx->pc = 0x33c6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_33c700:
    // 0x33c700: 0xb2030097  sdl         $v1, 0x97($s0)
    ctx->pc = 0x33c700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c704:
    // 0x33c704: 0xb6030090  sdr         $v1, 0x90($s0)
    ctx->pc = 0x33c704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c708:
    // 0x33c708: 0xb204009f  sdl         $a0, 0x9F($s0)
    ctx->pc = 0x33c708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 159); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c70c:
    // 0x33c70c: 0xb6040098  sdr         $a0, 0x98($s0)
    ctx->pc = 0x33c70cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 152); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c710:
    // 0x33c710: 0xb20600a7  sdl         $a2, 0xA7($s0)
    ctx->pc = 0x33c710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c714:
    // 0x33c714: 0xb60600a0  sdr         $a2, 0xA0($s0)
    ctx->pc = 0x33c714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c718:
    // 0x33c718: 0xb20700af  sdl         $a3, 0xAF($s0)
    ctx->pc = 0x33c718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 175); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c71c:
    // 0x33c71c: 0xb60700a8  sdr         $a3, 0xA8($s0)
    ctx->pc = 0x33c71cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 168); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c720:
    // 0x33c720: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x33c720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_33c724:
    // 0x33c724: 0xac430044  sw          $v1, 0x44($v0)
    ctx->pc = 0x33c724u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 3));
label_33c728:
    // 0x33c728: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x33c728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_33c72c:
    // 0x33c72c: 0xac440048  sw          $a0, 0x48($v0)
    ctx->pc = 0x33c72cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 4));
label_33c730:
    // 0x33c730: 0x8e06006c  lw          $a2, 0x6C($s0)
    ctx->pc = 0x33c730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_33c734:
    // 0x33c734: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33c734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33c738:
    // 0x33c738: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33c738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33c73c:
    // 0x33c73c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33c73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33c740:
    // 0x33c740: 0x60f809  jalr        $v1
label_33c744:
    if (ctx->pc == 0x33C744u) {
        ctx->pc = 0x33C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C740u;
        // 0x33c744: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C748u;
        goto label_33c748;
    }
    ctx->pc = 0x33C740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C748u);
        ctx->pc = 0x33C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C740u;
        // 0x33c744: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C740u, 0x33C748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C748u;
label_33c748:
    // 0x33c748: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c74c:
    // 0x33c74c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c750:
    // 0x33c750: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33c750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33c754:
    // 0x33c754: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33c754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33c758:
    // 0x33c758: 0x60f809  jalr        $v1
label_33c75c:
    if (ctx->pc == 0x33C75Cu) {
        ctx->pc = 0x33C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C758u;
        // 0x33c75c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C760u;
        goto label_33c760;
    }
    ctx->pc = 0x33C758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C760u);
        ctx->pc = 0x33C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C758u;
        // 0x33c75c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C758u, 0x33C760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C760u;
label_33c760:
    // 0x33c760: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x33c760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c764:
    // 0x33c764: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c768:
    // 0x33c768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33c768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33c76c:
    // 0x33c76c: 0x3e00008  jr          $ra
label_33c770:
    if (ctx->pc == 0x33C770u) {
        ctx->pc = 0x33C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C76Cu;
        // 0x33c770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C774u;
        goto label_fallthrough_0x33c76c;
    }
    ctx->pc = 0x33C76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C76Cu;
        // 0x33c770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33c76c:
    ctx->pc = 0x33C774u;
}

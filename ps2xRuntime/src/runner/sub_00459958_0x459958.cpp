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

// Function: sub_00459958
// Address: 0x459958 - 0x459a68
void sub_00459958_0x459958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00459958_0x459958");
#endif

    switch (ctx->pc) {
        case 0x459958u: goto label_459958;
        case 0x45995cu: goto label_45995c;
        case 0x459960u: goto label_459960;
        case 0x459964u: goto label_459964;
        case 0x459968u: goto label_459968;
        case 0x45996cu: goto label_45996c;
        case 0x459970u: goto label_459970;
        case 0x459974u: goto label_459974;
        case 0x459978u: goto label_459978;
        case 0x45997cu: goto label_45997c;
        case 0x459980u: goto label_459980;
        case 0x459984u: goto label_459984;
        case 0x459988u: goto label_459988;
        case 0x45998cu: goto label_45998c;
        case 0x459990u: goto label_459990;
        case 0x459994u: goto label_459994;
        case 0x459998u: goto label_459998;
        case 0x45999cu: goto label_45999c;
        case 0x4599a0u: goto label_4599a0;
        case 0x4599a4u: goto label_4599a4;
        case 0x4599a8u: goto label_4599a8;
        case 0x4599acu: goto label_4599ac;
        case 0x4599b0u: goto label_4599b0;
        case 0x4599b4u: goto label_4599b4;
        case 0x4599b8u: goto label_4599b8;
        case 0x4599bcu: goto label_4599bc;
        case 0x4599c0u: goto label_4599c0;
        case 0x4599c4u: goto label_4599c4;
        case 0x4599c8u: goto label_4599c8;
        case 0x4599ccu: goto label_4599cc;
        case 0x4599d0u: goto label_4599d0;
        case 0x4599d4u: goto label_4599d4;
        case 0x4599d8u: goto label_4599d8;
        case 0x4599dcu: goto label_4599dc;
        case 0x4599e0u: goto label_4599e0;
        case 0x4599e4u: goto label_4599e4;
        case 0x4599e8u: goto label_4599e8;
        case 0x4599ecu: goto label_4599ec;
        case 0x4599f0u: goto label_4599f0;
        case 0x4599f4u: goto label_4599f4;
        case 0x4599f8u: goto label_4599f8;
        case 0x4599fcu: goto label_4599fc;
        case 0x459a00u: goto label_459a00;
        case 0x459a04u: goto label_459a04;
        case 0x459a08u: goto label_459a08;
        case 0x459a0cu: goto label_459a0c;
        case 0x459a10u: goto label_459a10;
        case 0x459a14u: goto label_459a14;
        case 0x459a18u: goto label_459a18;
        case 0x459a1cu: goto label_459a1c;
        case 0x459a20u: goto label_459a20;
        case 0x459a24u: goto label_459a24;
        case 0x459a28u: goto label_459a28;
        case 0x459a2cu: goto label_459a2c;
        case 0x459a30u: goto label_459a30;
        case 0x459a34u: goto label_459a34;
        case 0x459a38u: goto label_459a38;
        case 0x459a3cu: goto label_459a3c;
        case 0x459a40u: goto label_459a40;
        case 0x459a44u: goto label_459a44;
        case 0x459a48u: goto label_459a48;
        case 0x459a4cu: goto label_459a4c;
        case 0x459a50u: goto label_459a50;
        case 0x459a54u: goto label_459a54;
        case 0x459a58u: goto label_459a58;
        case 0x459a5cu: goto label_459a5c;
        case 0x459a60u: goto label_459a60;
        case 0x459a64u: goto label_459a64;
        default: break;
    }

    ctx->pc = 0x459958u;

label_459958:
    // 0x459958: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x459958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45995c:
    // 0x45995c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45995cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_459960:
    // 0x459960: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x459960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_459964:
    // 0x459964: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x459964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_459968:
    // 0x459968: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x459968u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_45996c:
    // 0x45996c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45996cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_459970:
    // 0x459970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_459974:
    // 0x459974: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x459974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_459978:
    // 0x459978: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x459978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45997c:
    // 0x45997c: 0xc1eb53a  jal         func_7AD4E8
label_459980:
    if (ctx->pc == 0x459980u) {
        ctx->pc = 0x459980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45997Cu;
        // 0x459980: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459984u;
        goto label_459984;
    }
    ctx->pc = 0x45997Cu;
    SET_GPR_U32(ctx, 31, 0x459984u);
    ctx->pc = 0x459980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45997Cu;
    // 0x459980: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x45997Cu, 0x459984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459984u;
label_459984:
    // 0x459984: 0x26320050  addiu       $s2, $s1, 0x50
    ctx->pc = 0x459984u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
label_459988:
    // 0x459988: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x459988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45998c:
    // 0x45998c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45998cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_459990:
    // 0x459990: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x459990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_459994:
    // 0x459994: 0x40f809  jalr        $v0
label_459998:
    if (ctx->pc == 0x459998u) {
        ctx->pc = 0x459998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459994u;
        // 0x459998: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45999Cu;
        goto label_45999c;
    }
    ctx->pc = 0x459994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45999Cu);
        ctx->pc = 0x459998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459994u;
        // 0x459998: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459994u, 0x45999Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45999Cu;
label_45999c:
    // 0x45999c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45999cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4599a0:
    // 0x4599a0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x4599a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4599a4:
    // 0x4599a4: 0xc117104  jal         func_45C410
label_4599a8:
    if (ctx->pc == 0x4599A8u) {
        ctx->pc = 0x4599A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4599A4u;
        // 0x4599a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4599ACu;
        goto label_4599ac;
    }
    ctx->pc = 0x4599A4u;
    SET_GPR_U32(ctx, 31, 0x4599ACu);
    ctx->pc = 0x4599A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4599A4u;
    // 0x4599a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x4599A4u, 0x4599ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4599ACu;
label_4599ac:
    // 0x4599ac: 0xc0da6f2  jal         func_369BC8
label_4599b0:
    if (ctx->pc == 0x4599B0u) {
        ctx->pc = 0x4599B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4599ACu;
        // 0x4599b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4599B4u;
        goto label_4599b4;
    }
    ctx->pc = 0x4599ACu;
    SET_GPR_U32(ctx, 31, 0x4599B4u);
    ctx->pc = 0x4599B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4599ACu;
    // 0x4599b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369BC8u, 0x4599ACu, 0x4599B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4599B4u;
label_4599b4:
    // 0x4599b4: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x4599b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_4599b8:
    // 0x4599b8: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x4599b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_4599bc:
    // 0x4599bc: 0x6845000f  ldl         $a1, 0xF($v0)
    ctx->pc = 0x4599bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_4599c0:
    // 0x4599c0: 0x6c450008  ldr         $a1, 0x8($v0)
    ctx->pc = 0x4599c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_4599c4:
    // 0x4599c4: 0x68460017  ldl         $a2, 0x17($v0)
    ctx->pc = 0x4599c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_4599c8:
    // 0x4599c8: 0x6c460010  ldr         $a2, 0x10($v0)
    ctx->pc = 0x4599c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_4599cc:
    // 0x4599cc: 0x6847001f  ldl         $a3, 0x1F($v0)
    ctx->pc = 0x4599ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_4599d0:
    // 0x4599d0: 0x6c470018  ldr         $a3, 0x18($v0)
    ctx->pc = 0x4599d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_4599d4:
    // 0x4599d4: 0xb2230017  sdl         $v1, 0x17($s1)
    ctx->pc = 0x4599d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4599d8:
    // 0x4599d8: 0xb6230010  sdr         $v1, 0x10($s1)
    ctx->pc = 0x4599d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4599dc:
    // 0x4599dc: 0xb225001f  sdl         $a1, 0x1F($s1)
    ctx->pc = 0x4599dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4599e0:
    // 0x4599e0: 0xb6250018  sdr         $a1, 0x18($s1)
    ctx->pc = 0x4599e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4599e4:
    // 0x4599e4: 0xb2260027  sdl         $a2, 0x27($s1)
    ctx->pc = 0x4599e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4599e8:
    // 0x4599e8: 0xb6260020  sdr         $a2, 0x20($s1)
    ctx->pc = 0x4599e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4599ec:
    // 0x4599ec: 0xb227002f  sdl         $a3, 0x2F($s1)
    ctx->pc = 0x4599ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4599f0:
    // 0x4599f0: 0xb6270028  sdr         $a3, 0x28($s1)
    ctx->pc = 0x4599f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4599f4:
    // 0x4599f4: 0x68430027  ldl         $v1, 0x27($v0)
    ctx->pc = 0x4599f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_4599f8:
    // 0x4599f8: 0x6c430020  ldr         $v1, 0x20($v0)
    ctx->pc = 0x4599f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_4599fc:
    // 0x4599fc: 0x6845002f  ldl         $a1, 0x2F($v0)
    ctx->pc = 0x4599fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_459a00:
    // 0x459a00: 0x6c450028  ldr         $a1, 0x28($v0)
    ctx->pc = 0x459a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_459a04:
    // 0x459a04: 0x68460037  ldl         $a2, 0x37($v0)
    ctx->pc = 0x459a04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_459a08:
    // 0x459a08: 0x6c460030  ldr         $a2, 0x30($v0)
    ctx->pc = 0x459a08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_459a0c:
    // 0x459a0c: 0x6847003f  ldl         $a3, 0x3F($v0)
    ctx->pc = 0x459a0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_459a10:
    // 0x459a10: 0x6c470038  ldr         $a3, 0x38($v0)
    ctx->pc = 0x459a10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_459a14:
    // 0x459a14: 0xb2230037  sdl         $v1, 0x37($s1)
    ctx->pc = 0x459a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_459a18:
    // 0x459a18: 0xb6230030  sdr         $v1, 0x30($s1)
    ctx->pc = 0x459a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_459a1c:
    // 0x459a1c: 0xb225003f  sdl         $a1, 0x3F($s1)
    ctx->pc = 0x459a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_459a20:
    // 0x459a20: 0xb6250038  sdr         $a1, 0x38($s1)
    ctx->pc = 0x459a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_459a24:
    // 0x459a24: 0xb2260047  sdl         $a2, 0x47($s1)
    ctx->pc = 0x459a24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_459a28:
    // 0x459a28: 0xb6260040  sdr         $a2, 0x40($s1)
    ctx->pc = 0x459a28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_459a2c:
    // 0x459a2c: 0xb227004f  sdl         $a3, 0x4F($s1)
    ctx->pc = 0x459a2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_459a30:
    // 0x459a30: 0xb6270048  sdr         $a3, 0x48($s1)
    ctx->pc = 0x459a30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_459a34:
    // 0x459a34: 0xc0da6fc  jal         func_369BF0
label_459a38:
    if (ctx->pc == 0x459A38u) {
        ctx->pc = 0x459A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459A34u;
        // 0x459a38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459A3Cu;
        goto label_459a3c;
    }
    ctx->pc = 0x459A34u;
    SET_GPR_U32(ctx, 31, 0x459A3Cu);
    ctx->pc = 0x459A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459A34u;
    // 0x459a38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369BF0u, 0x459A34u, 0x459A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459A3Cu;
label_459a3c:
    // 0x459a3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x459a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_459a40:
    // 0x459a40: 0xc0da706  jal         func_369C18
label_459a44:
    if (ctx->pc == 0x459A44u) {
        ctx->pc = 0x459A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459A40u;
        // 0x459a44: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459A48u;
        goto label_459a48;
    }
    ctx->pc = 0x459A40u;
    SET_GPR_U32(ctx, 31, 0x459A48u);
    ctx->pc = 0x459A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459A40u;
    // 0x459a44: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369C18u, 0x459A40u, 0x459A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459A48u;
label_459a48:
    // 0x459a48: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x459a48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_459a4c:
    // 0x459a4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x459a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_459a50:
    // 0x459a50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x459a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_459a54:
    // 0x459a54: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x459a54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_459a58:
    // 0x459a58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_459a5c:
    // 0x459a5c: 0x3e00008  jr          $ra
label_459a60:
    if (ctx->pc == 0x459A60u) {
        ctx->pc = 0x459A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459A5Cu;
        // 0x459a60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x459A64u;
        goto label_459a64;
    }
    ctx->pc = 0x459A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459A5Cu;
        // 0x459a60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x459A64u;
label_459a64:
    // 0x459a64: 0x0  nop
    ctx->pc = 0x459a64u;
    // NOP
}
